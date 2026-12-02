/*
 * WebSocketObserverException.hpp
 *
 * \date Apr 30, 2015
 * \author cec
 */

#pragma once

#include "ssc/exception_handling/Exception.hpp"

namespace ssc {
namespace websocket {
class WebSocketException : public ::ssc::exception_handling::Exception {
public:
    using Exception::Exception;
};
}  // namespace websocket
}  // namespace ssc
