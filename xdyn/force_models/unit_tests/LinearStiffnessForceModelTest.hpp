#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class LinearStiffnessForceModelTest : public ::testing::Test {
protected:
    LinearStiffnessForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
