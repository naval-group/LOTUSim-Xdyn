/*
 * DefaultWindModelTest.hpp
 *
 *  Created on: 23 nov. 2020
 *      Author: mcharlou2016
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class DefaultWindModelTest : public ::testing::Test {
protected:
    DefaultWindModelTest();
    ssc::random_data_generator::DataGenerator a;
};
