#pragma once

#include "ssc/exception_handling/Exception.hpp"

class TextFileReaderException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
