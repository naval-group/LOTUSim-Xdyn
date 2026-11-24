#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class ConfBuilderTest : public ::testing::Test {
protected:
    ConfBuilderTest();
    ssc::random_data_generator::DataGenerator a;
};
