/*
 * BasicBuoyancyForceModelTest.hpp
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class BasicBuoyancyForceModelTest : public ::testing::Test {
protected:
    BasicBuoyancyForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
