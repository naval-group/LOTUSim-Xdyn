#pragma once

#include <memory>
#include <string>
#include <vector>

#include "ssc/macros.hpp"

#include "xdyn/observers/DictObserver.hpp"

namespace ssc {
namespace websocket {
class Client;
}
}  // namespace ssc

using WebSocketPtr = std::shared_ptr<ssc::websocket::Client>;

class WebSocketObserver : public DictObserver {
public:
    WebSocketObserver(const std::string& address, const short unsigned int port);
    WebSocketObserver(
        const std::string& address,
        const short unsigned int port,
        const std::vector<std::string>& data);

private:
    WebSocketPtr socket;
    void flush_after_write() override;
};
