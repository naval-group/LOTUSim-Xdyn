#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class DiscreteSystemsTests : public ::testing::Test {
protected:
    DiscreteSystemsTests();
    ssc::random_data_generator::DataGenerator a;
};
