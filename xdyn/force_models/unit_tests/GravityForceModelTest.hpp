/*
 * GravityForceModelTest.hpp
 *
 *  Created on: Jun 17, 2014
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class GravityForceModelTest : public ::testing::Test {
protected:
    GravityForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
