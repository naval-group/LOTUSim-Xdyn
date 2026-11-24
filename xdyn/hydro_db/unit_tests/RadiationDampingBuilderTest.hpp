/*
 * DampingMatrixInterpolatorTest.hpp
 *
 *  Created on: Nov 27, 2014
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class RadiationDampingBuilderTest : public ::testing::Test {
protected:
    RadiationDampingBuilderTest();
    ssc::random_data_generator::DataGenerator a;
};
