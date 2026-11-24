/*
 * WaveNumberFunctorTest.hpp
 *
 *  Created on: Jul 31, 2014
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class WaveNumberFunctorTest : public ::testing::Test {
protected:
    WaveNumberFunctorTest();
    ssc::random_data_generator::DataGenerator a;
};
