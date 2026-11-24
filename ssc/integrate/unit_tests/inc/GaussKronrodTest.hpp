/*
 * QuadPackTest.hpp
 *
 * \date 5 juil. 2013, 13:31:57
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class GaussKronrodTest : public ::testing::Test {
protected:
    GaussKronrodTest();
    ssc::random_data_generator::DataGenerator a;
};
