/*
 * vector2stringTest.hpp
 *
 * \date May 5, 2015
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class string2vectorTest : public ::testing::Test {
protected:
    string2vectorTest();
    ssc::random_data_generator::DataGenerator a;
};
