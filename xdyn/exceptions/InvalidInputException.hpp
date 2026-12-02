/*
 * InvalidInputException.hpp
 *
 *  Created on: Nov 4, 2015
 *      Author: cady
 */

#pragma once

#include "ssc/exception_handling.hpp"

class InvalidInputException : public ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
