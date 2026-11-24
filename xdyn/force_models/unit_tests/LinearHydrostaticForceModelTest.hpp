/*
 * LinearHydrostaticForceModelTest.hpp
 *
 *  Created on: Aug 12, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class LinearHydrostaticForceModelTest : public ::testing::Test {
protected:
    LinearHydrostaticForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
