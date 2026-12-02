#include "xdyn/exceptions/Diagnostic.hpp"

#include <cstddef>
#include <iostream>
#include <map>
#include <mutex>
#include <utility>

namespace {
struct Routing {
    std::mutex mutex;
    xdyn::DiagnosticSink sink = xdyn::write_to_stderr;
    // null outside with_diagnostic_sink: every warning is reported
    std::map<std::string, std::size_t>* repeats = nullptr;
};

Routing& routing()
{
    static Routing r;
    return r;
}
}  // namespace

std::string xdyn::to_text(const Diagnostic& diagnostic)
{
    std::string text;
    if (diagnostic.severity == Severity::warning)
        text += "Warning: ";
    if (!diagnostic.source.empty())
        text += diagnostic.source + ": ";
    text += diagnostic.message + "\n";
    if (!diagnostic.hint.empty())
        text += diagnostic.hint + "\n";
    if (diagnostic.status == ErrorStatus::INTERNAL_ERROR && !diagnostic.location.empty())
        text += "at " + diagnostic.location + "\n";
    return text;
}

void xdyn::write_to_stderr(const Diagnostic& diagnostic)
{
    std::cerr << to_text(diagnostic) << std::flush;
}

void xdyn::report(const Diagnostic& diagnostic)
{
    Routing& r = routing();
    const std::lock_guard<std::mutex> lock(r.mutex);
    r.sink(diagnostic);
}

void xdyn::warn(const std::string& source, const std::string& message)
{
    Routing& r = routing();
    const std::lock_guard<std::mutex> lock(r.mutex);
    if (r.repeats and (*r.repeats)[source]++ > 0)
        return;
    Diagnostic diagnostic;
    diagnostic.severity = Severity::warning;
    diagnostic.source = source;
    diagnostic.message = message;
    r.sink(diagnostic);
}

void xdyn::info(const std::string& message)
{
    Diagnostic diagnostic;
    diagnostic.severity = Severity::info;
    diagnostic.message = message;
    report(diagnostic);
}

void xdyn::with_diagnostic_sink(const DiagnosticSink& sink, const std::function<void()>& body)
{
    std::map<std::string, std::size_t> repeats;
    Routing& r = routing();
    DiagnosticSink previous;
    std::map<std::string, std::size_t>* previous_repeats = nullptr;
    {
        const std::lock_guard<std::mutex> lock(r.mutex);
        previous = std::exchange(r.sink, sink);
        previous_repeats = std::exchange(r.repeats, &repeats);
    }
    const auto restore = [&r, &previous, previous_repeats] {
        const std::lock_guard<std::mutex> lock(r.mutex);
        r.sink = std::move(previous);
        r.repeats = previous_repeats;
    };
    try {
        body();
    } catch (...) {
        restore();
        throw;
    }
    restore();
    const std::lock_guard<std::mutex> lock(r.mutex);
    for (const auto& [source, count] : repeats) {
        if (count < 2)
            continue;
        Diagnostic diagnostic;
        diagnostic.severity = Severity::warning;
        diagnostic.source = source;
        diagnostic.message = "repeated " + std::to_string(count - 1) + " more times";
        sink(diagnostic);
    }
}
