#pragma once

#include <functional>
#include <string>

#include "xdyn/exceptions/Diagnostic.hpp"

class ErrorReporter {
public:
    using Status = xdyn::ErrorStatus;

    void run_and_report_errors(const std::function<void(void)>& f);

    bool contains_errors() const;
    std::string get_message() const;
    Status get_status() const;
    const xdyn::Diagnostic& get_diagnostic() const;

    void reset();

private:
    void set(
        Status status,
        const std::string& message,
        const std::string& hint = "",
        const std::string& location = "");
    xdyn::Diagnostic diagnostic;
};

// Writes diagnostics to stderr, each warning source once; with catch_exceptions off, exceptions
// escape to the debugger
bool succeeds(
    ErrorReporter& reporter,
    const bool catch_exceptions,
    const std::function<void(void)>& f);
