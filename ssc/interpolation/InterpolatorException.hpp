#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace interpolation {
class InterpolatorException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace interpolation
}  // namespace ssc
