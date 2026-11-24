/*
 * WrenchTest.hpp
 *
 * \date Apr 24, 2014
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class WrenchTest : public ::testing::Test {
protected:
    WrenchTest();
    ssc::random_data_generator::DataGenerator a;
};
