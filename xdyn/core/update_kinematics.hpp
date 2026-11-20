/*
 * update_kinematics.hpp
 *
 *  Created on: Jun 16, 2014
 *      Author: cady
 */

#pragma once

#include <vector>

#include "xdyn/core/StateLayout.hpp"

struct YamlBody;
struct YamlRotation;

StateType get_initial_states(const YamlRotation& convention, const std::vector<YamlBody>& bodies);
