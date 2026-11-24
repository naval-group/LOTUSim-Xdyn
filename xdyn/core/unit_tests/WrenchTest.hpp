#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

#include "xdyn/core/Wrench.hpp"

class WrenchTest : public ::testing::Test {
public:
    WrenchTest();
    ssc::random_data_generator::DataGenerator a;
};
