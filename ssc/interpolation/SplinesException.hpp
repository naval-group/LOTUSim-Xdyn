/*
 * SplinesException.hpp
 *
 * \date 13 juin 2013, 11:04:40
 * \author cec
 */

#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace interpolation {
class SplinesException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace interpolation
}  // namespace ssc
