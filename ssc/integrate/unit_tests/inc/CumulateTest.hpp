/*
 * CumulateTest.hpp
 *
 * \date 8 oct. 2013, 08:21:58
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class CumulateTest : public ::testing::Test {
protected:
    CumulateTest();
    ssc::random_data_generator::DataGenerator a;
};
