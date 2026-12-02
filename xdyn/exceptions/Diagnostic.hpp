#pragma once

#include <functional>
#include <string>

namespace xdyn {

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
    ErrorStatus status = ErrorStatus::OK;
    std::string message;
    std::string hint;
    std::string location;
};

// The message then the hint, and the location only for internal errors.
std::string to_text(const Diagnostic& diagnostic);

using DiagnosticSink = std::function<void(const Diagnostic&)>;

// The sink is called under a lock, one diagnostic at a time, so it must not report itself.
void report(const Diagnostic& diagnostic);

// Runs body with its diagnostics routed to sink; outside, the default sink writes to stderr.
void with_diagnostic_sink(const DiagnosticSink& sink, const std::function<void()>& body);

}  // namespace xdyn
