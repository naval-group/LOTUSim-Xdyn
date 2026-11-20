/*
 * gz_newton_raphsonTest.hpp
 *
 *  Created on: Feb 20, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class gz_newton_raphsonTest : public ::testing::Test {
protected:
    gz_newton_raphsonTest();
    ssc::random_data_generator::DataGenerator a;
};
