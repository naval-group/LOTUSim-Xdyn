/*
 * env_for_tests.hpp
 *
 *  Created on: Feb 3, 2015
 *      Author: cady
 */

#pragma once

#include "xdyn/core/EnvironmentAndFrames.hpp"

#define BODY "body 1"

class WaveModel;

EnvironmentAndFrames get_environment_and_frames(const std::shared_ptr<WaveModel>& wave_model);
