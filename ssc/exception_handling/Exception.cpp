#include "ssc/exception_handling/Exception.hpp"

#include <string>

::ssc::exception_handling::Exception::Exception(
    const std::string& message_,
    const std::string& file_,
    const std::string& function_,
    const unsigned int line_)
    : message(message_), file(file_), function(function_), line(line_)
{
}

const char* ::ssc::exception_handling::Exception::what() const noexcept
{
    return message.c_str();
}

std::string ssc::exception_handling::Exception::get_message() const
{
    return message;
}

std::string ssc::exception_handling::Exception::location() const
{
    return file + ":" + std::to_string(line) + ", in " + function;
}
