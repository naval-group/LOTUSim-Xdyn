#include "xdyn/exceptions/Diagnostic.hpp"

#include <iostream>
#include <mutex>
#include <utility>

namespace {
void write_to_stderr(const xdyn::Diagnostic& diagnostic)
{
    std::cerr << xdyn::to_text(diagnostic) << std::flush;
}

std::mutex& sink_mutex()
{
    static std::mutex m;
    return m;
}

xdyn::DiagnosticSink& current_sink()
{
    static xdyn::DiagnosticSink sink = write_to_stderr;
    return sink;
}
}  // namespace

std::string xdyn::to_text(const Diagnostic& diagnostic)
{
    std::string text = diagnostic.message + "\n";
    if (!diagnostic.hint.empty())
        text += diagnostic.hint + "\n";
    if (diagnostic.status == ErrorStatus::INTERNAL_ERROR && !diagnostic.location.empty())
        text += "at " + diagnostic.location + "\n";
    return text;
}

void xdyn::report(const Diagnostic& diagnostic)
{
    const std::lock_guard<std::mutex> lock(sink_mutex());
    current_sink()(diagnostic);
}

void xdyn::with_diagnostic_sink(const DiagnosticSink& sink, const std::function<void()>& body)
{
    DiagnosticSink previous;
    {
        const std::lock_guard<std::mutex> lock(sink_mutex());
        previous = std::exchange(current_sink(), sink);
    }
    const auto restore = [&previous] {
        const std::lock_guard<std::mutex> lock(sink_mutex());
        current_sink() = std::move(previous);
    };
    try {
        body();
    } catch (...) {
        restore();
        throw;
    }
    restore();
}
