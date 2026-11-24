/*
 * EkmanUWCurrentTest.hpp
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class EkmanUWCurrentTest : public ::testing::Test {
protected:
    EkmanUWCurrentTest();
    ssc::random_data_generator::DataGenerator a;
};
