/*
 * TrapezoidalIntegrationTest.hpp
 *
 * \date 23 avr. 2013, 14:46:13
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class TrapezoidalIntegrationTest : public ::testing::Test {
protected:
    TrapezoidalIntegrationTest();
    ssc::random_data_generator::DataGenerator a;
};
