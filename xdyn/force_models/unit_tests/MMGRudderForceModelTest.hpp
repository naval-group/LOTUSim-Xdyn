/*
 * MMGRudderForceModelTest.hpp
 *
 *  Created on: Oct 11, 2024
 *      Author: fbickert
 */

#pragma once

#include <ssc/macros.hpp>
#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"
#include "xdyn/core/EnvironmentAndFrames.hpp"

class MMGRudderForceModelTest : public ::testing::Test {
protected:
    MMGRudderForceModelTest();
    EnvironmentAndFrames get_env();
    ssc::random_data_generator::DataGenerator a;
};
