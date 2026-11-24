#pragma once

#include <string>

#include "xdyn/input/YamlSimServerInputs.hpp"
#include "xdyn/input/YamlState.hpp"
#include "xdyn/servers/SimServerInputs.hpp"

YamlSimServerInputs deserialize(const std::string& input);
std::string serialize(const std::vector<YamlState>& states);
std::string serialize(const YamlState& dx_dt);
