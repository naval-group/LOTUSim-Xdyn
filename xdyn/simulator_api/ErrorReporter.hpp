#pragma once

#include <functional>
#include <sstream>
#include <string>

class ErrorReporter {
public:
    enum class Status
    {
        OK,
        INVALID_INPUT,
        SIMULATION_ERROR,
        INTERNAL_ERROR,
        NETWORK_ERROR
    };
    void simulation_error(const std::string& error_message);
    void invalid_command_line(const std::string& error_message);
    void invalid_input(const std::string& error_message);
    void internal_error(const std::string& error_message);
    void network_error(const std::string& error_message);

    void run_and_report_errors(const std::function<void(void)>& f);

    bool contains_errors() const;
    std::string get_message() const;
    Status get_status() const;

    void reset();

private:
    std::stringstream ss;
    Status status{Status::OK};
};

// with catch_exceptions off, exceptions escape to the debugger
bool succeeds(
    ErrorReporter& reporter,
    const bool catch_exceptions,
    const std::function<void(void)>& f);
