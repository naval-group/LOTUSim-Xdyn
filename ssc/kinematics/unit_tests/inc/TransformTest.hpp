#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class TransformTest : public ::testing::Test {
protected:
    TransformTest();

    ssc::random_data_generator::DataGenerator a;
};
