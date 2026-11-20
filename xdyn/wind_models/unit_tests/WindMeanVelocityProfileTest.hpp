/*
 * WindMeanVelocityProfileTest.hpp
 *
 *  Created on: 7 déc. 2020
 *      Author: mcharlou2016
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class WindMeanVelocityProfileTest : public ::testing::Test {
public:
    WindMeanVelocityProfileTest();
    ssc::random_data_generator::DataGenerator a;
};
