#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class LinearStiffnessForceModelTest : public ::testing::Test {
protected:
    LinearStiffnessForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
