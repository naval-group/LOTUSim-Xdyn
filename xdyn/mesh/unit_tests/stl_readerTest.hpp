#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class StlReaderTest : public ::testing::Test {
protected:
    StlReaderTest() : a(65478) {}
    std::string random_string_of_size(const size_t n);
    ssc::random_data_generator::DataGenerator a;
};
