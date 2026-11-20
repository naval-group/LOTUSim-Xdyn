/*
 * DampingMatrixInterpolatorTest.hpp
 *
 *  Created on: Nov 27, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class RadiationDampingBuilderTest : public ::testing::Test {
protected:
    RadiationDampingBuilderTest();
    ssc::random_data_generator::DataGenerator a;
};
