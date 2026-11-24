/*
 * ClenshawCurtisTest.hpp
 *
 * \date Dec 9, 2014
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class ClenshawCurtisTest : public ::testing::Test {
protected:
    ClenshawCurtisTest();
    ssc::random_data_generator::DataGenerator a;
};
