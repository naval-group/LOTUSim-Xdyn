/*
 * YamlAngle.hpp
 *
 *  Created on: 16 avr. 2014
 *      Author: cady
 */

#pragma once

struct YamlAngle {
    YamlAngle();
    YamlAngle(const double phi, const double theta, const double psi);
    double phi;
    double theta;
    double psi;
};
