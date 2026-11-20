/*
 * StatesFilterTest.hpp
 *
 *  Created on: Sep 8, 2021
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class StatesFilterTest : public ::testing::Test {
protected:
    StatesFilterTest();
    ssc::random_data_generator::DataGenerator a;
};
