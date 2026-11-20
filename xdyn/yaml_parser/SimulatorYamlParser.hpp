/*
 * SimulatorYamlParser.hpp
 *
 *  Created on: 15 avr. 2014
 *      Author: cady
 */

#pragma once

#include <string>

#include "xdyn/input/YamlSimulatorInput.hpp"

class SimulatorYamlParser {
public:
    explicit SimulatorYamlParser(const std::string& data);
    YamlSimulatorInput parse() const;

private:
    const std::string contents;
};
