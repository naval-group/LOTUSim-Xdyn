#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace decode_unit {
class UnitException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace decode_unit
}  // namespace ssc
