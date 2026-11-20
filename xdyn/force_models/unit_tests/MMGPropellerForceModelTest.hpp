/*
 * MMGPropellerForceModelTest.hpp
 *
 *  Created on: Oct 3, 2024
 *      Author: fbickert
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"
#include "xdyn/core/EnvironmentAndFrames.hpp"

class MMGPropellerForceModelTest : public ::testing::Test {
protected:
    MMGPropellerForceModelTest();
    ssc::random_data_generator::DataGenerator a;
    EnvironmentAndFrames get_env();
};
