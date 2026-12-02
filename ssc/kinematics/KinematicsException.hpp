/*
 * KinematicsException.hpp
 *
 * \date 7 avr. 2014
 * \author cec
 */

#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace kinematics {
class KinematicsException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace kinematics
}  // namespace ssc
