#pragma once

#include "ssc/exception_handling.hpp"

class NumericalErrorException : public ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
