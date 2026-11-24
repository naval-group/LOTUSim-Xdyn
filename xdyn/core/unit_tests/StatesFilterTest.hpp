/*
 * StatesFilterTest.hpp
 *
 *  Created on: Sep 8, 2021
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class StatesFilterTest : public ::testing::Test {
protected:
    StatesFilterTest();
    ssc::random_data_generator::DataGenerator a;
};
