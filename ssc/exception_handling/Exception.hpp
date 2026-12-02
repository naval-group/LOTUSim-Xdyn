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
        const unsigned int line);

    const char* what() const noexcept override;
    std::string get_message() const;
    // for developers: users see the message alone
    std::string location() const;

private:
    std::string message;
    std::string file;
    std::string function;
    unsigned int line;
};
}  // namespace exception_handling
}  // namespace ssc

#define QUOTEME_(x) #x
#define QUOTEME(x) QUOTEME_(x)
#define THROW(function, exception, message)                                             \
    do {                                                                                \
        std::stringstream ssc_throw_message;                                            \
        ssc_throw_message                                                               \
            << message; /* NOLINT(bugprone-macro-parentheses): message is a << chain */ \
        throw exception(ssc_throw_message.str(), __FILE__, function, __LINE__);         \
    } while (false)
