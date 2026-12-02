#pragma once

#include <functional>
#include <string>

namespace xdyn {

// lowercase: <windows.h> defines ERROR
enum class Severity
{
    info,
    warning,
    error
};

// who acts on an error; OK for anything else
enum class ErrorStatus
{
    OK,
    INVALID_INPUT,
    SIMULATION_ERROR,
    INTERNAL_ERROR,
    NETWORK_ERROR
};

struct Diagnostic {
    Severity severity = Severity::error;
    ErrorStatus status = ErrorStatus::OK;
    // what warned and which check, so a scope counts each check's repeats apart
    std::string source;
    std::string message;
    std::string hint;
    std::string location;
};

// The message then the hint, and the location only for internal errors.
std::string to_text(const Diagnostic& diagnostic);

using DiagnosticSink = std::function<void(const Diagnostic&)>;

void write_to_stderr(const Diagnostic& diagnostic);

// The sink is called under a lock, one diagnostic at a time, so it must not report itself.
void report(const Diagnostic& diagnostic);
// Inside with_diagnostic_sink, only a source's first warning is reported.
void warn(const std::string& source, const std::string& message);
void info(const std::string& message);

// Runs body with its diagnostics routed to sink, then reports how often each source repeated;
// outside, the default sink writes to stderr.
void with_diagnostic_sink(const DiagnosticSink& sink, const std::function<void()>& body);

}  // namespace xdyn
