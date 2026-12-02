/*
 * CoercionException.hpp
 *
 * \date 18 june 2013, 14:37:43
 * \author cec
 */

#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace data_source {
class CoercionException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace data_source
}  // namespace ssc
