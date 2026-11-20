/*
 * XdynForME.hpp
 *
 *  Created on: Nov 13, 2018
 *      Author: cady
 */

#pragma once

#include <string>

#include "ConfBuilder.hpp"
#include "SimServerInputs.hpp"
#include "xdyn/input/YamlState.hpp"

class XdynForME {
public:
    explicit XdynForME(const std::string& yaml_model);
    YamlState handle(const YamlSimServerInputs& request);
    YamlState handle(const SimServerInputs& request);
    double get_Tmax() const;

private:
    XdynForME();
    ConfBuilder builder;
};
