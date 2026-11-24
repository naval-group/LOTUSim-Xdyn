#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class JsonObserverTest : public ::testing::Test {
protected:
    JsonObserverTest();
    ssc::random_data_generator::DataGenerator a;
};
