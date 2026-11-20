/*
 * RudderForceModelTest.hpp
 *
 *  Created on: Feb 2, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/macros.hpp>
#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"
#include "xdyn/core/EnvironmentAndFrames.hpp"

class RudderForceModelTest : public ::testing::Test {
protected:
    RudderForceModelTest();
    EnvironmentAndFrames get_env();
    ssc::random_data_generator::DataGenerator a;
};
