/*
 * kahan_sumTest.hpp
 *
 * \date May 19, 2014
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class kahan_sumTest : public ::testing::Test {
protected:
    kahan_sumTest();
    ssc::random_data_generator::DataGenerator a;
};
