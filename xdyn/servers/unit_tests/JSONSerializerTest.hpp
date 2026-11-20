#pragma once

#include <gtest/gtest.h>

#include <ssc/random_data_generator/DataGenerator.hpp>

class JSONSerializerTest : public testing::Test {
public:
    JSONSerializerTest();

    ssc::random_data_generator::DataGenerator a;
    const std::string yaml;
};
