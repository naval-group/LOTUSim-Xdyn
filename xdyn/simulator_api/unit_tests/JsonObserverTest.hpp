#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class JsonObserverTest : public ::testing::Test {
protected:
    JsonObserverTest();
    ssc::random_data_generator::DataGenerator a;
};
