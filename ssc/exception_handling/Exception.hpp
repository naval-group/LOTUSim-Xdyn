#pragma once

#include <exception>
#include <sstream>
#include <string>

namespace ssc {
namespace exception_handling {
class Exception : public std::exception {
public:
    Exception(
        const std::string& message,
        const std::string& file,
        const std::string& function,
        const unsigned int line,
        const std::string& hint = "");

    // the message, then the hint: the whole text for a caller that knows only std::exception
    const char* what() const noexcept override;
    std::string get_message() const;
    std::string hint() const;
    // for developers: users see the message alone
    std::string location() const;

private:
    std::string message;
    std::string hint_;
    std::string file;
    std::string function;
    unsigned int line;
    std::string text;
};
}  // namespace exception_handling
}  // namespace ssc

#define QUOTEME_(x) #x
#define QUOTEME(x) QUOTEME_(x)
#define THROW_WITH_HINT(function, exception, message, hint)                             \
    do {                                                                                \
        std::stringstream ssc_throw_message;                                            \
        ssc_throw_message                                                               \
            << message; /* NOLINT(bugprone-macro-parentheses): message is a << chain */ \
        throw exception(ssc_throw_message.str(), __FILE__, function, __LINE__, hint);   \
    } while (false)
#define THROW(function, exception, message) THROW_WITH_HINT(function, exception, message, "")
