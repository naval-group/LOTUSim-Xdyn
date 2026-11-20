/*
 * DiffractionInterpolatorTest.hpp
 *
 *  Created on: Dec 16, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class DiffractionInterpolatorTest : public ::testing::Test {
protected:
    DiffractionInterpolatorTest();
    ssc::random_data_generator::DataGenerator a;
};
