#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class parse_addressTest : public ::testing::Test {
protected:
    parse_addressTest();
    ssc::random_data_generator::DataGenerator a;
};
