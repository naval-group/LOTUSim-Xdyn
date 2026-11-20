/*
 * ManeuveringForceModelTest.hpp
 *
 *  Created on: Jan 19, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class ManeuveringForceModelTest : public ::testing::Test {
protected:
    ManeuveringForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
