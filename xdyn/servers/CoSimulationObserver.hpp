#pragma once

#include "xdyn/servers/SimulationServerObserver.hpp"

class CoSimulationObserver : public SimulationServerObserver {
public:
    CoSimulationObserver(
        const std::vector<std::string>& extra_fields_to_serialize,
        const std::string& body_name);

private:
    using Observer::get_serializer;
    std::function<void()> get_serializer(const double val, const DataAddressing& address) override;

    const std::string body_name;
};
