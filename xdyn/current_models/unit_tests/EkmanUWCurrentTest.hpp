/*
 * EkmanUWCurrentTest.hpp
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class EkmanUWCurrentTest : public ::testing::Test {
protected:
    EkmanUWCurrentTest();
    ssc::random_data_generator::DataGenerator a;
};
