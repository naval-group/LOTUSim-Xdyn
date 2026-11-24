/*
 * InternalErrorException.hpp
 *
 *  Created on: Nov 4, 2015
 *      Author: cady
 */

#pragma once

#include "ssc/exception_handling.hpp"

class InternalErrorException : public ssc::exception_handling::Exception {
public:
    InternalErrorException(
        const std::string& message,
        const std::string& file,
        const std::string& function,
        const unsigned int line)
        : Exception(message, file, function, line)
    {
    }
};
