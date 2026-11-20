/*
 * YamlEnvironmentalConstants.hpp
 *
 *  Created on: Jun 19, 2014
 *      Author: cady
 */

#pragma once

#include <optional>

struct YamlEnvironmentalConstants {
    double g{0};
    double rho{0};
    std::optional<double> rho_air;
    double nu{0};
};
