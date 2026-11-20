#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class ConfBuilderTest : public ::testing::Test {
protected:
    ConfBuilderTest();
    ssc::random_data_generator::DataGenerator a;
};
