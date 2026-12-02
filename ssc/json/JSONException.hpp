#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace json {
class Exception : public ssc::exception_handling::Exception {
public:
    using ssc::exception_handling::Exception::Exception;
};
}  // namespace json
}  // namespace ssc
