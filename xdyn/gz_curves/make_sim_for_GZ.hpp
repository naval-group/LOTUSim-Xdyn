/*
 * make_sim_for_GZ.hpp
 *
 *  Created on: Feb 9, 2015
 *      Author: cady
 */

#pragma once

#include "xdyn/core/Sim.hpp"

namespace GZ {
Sim make_sim(const std::string& yaml, const std::string& stl);
}
