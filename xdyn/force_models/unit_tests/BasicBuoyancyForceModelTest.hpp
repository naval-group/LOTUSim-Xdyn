/*
 * BasicBuoyancyForceModelTest.hpp
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class BasicBuoyancyForceModelTest : public ::testing::Test {
protected:
    BasicBuoyancyForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
