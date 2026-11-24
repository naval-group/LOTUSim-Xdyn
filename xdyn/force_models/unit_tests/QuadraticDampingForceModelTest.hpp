/*
 * QuadraticDampingForceModelTest.hpp
 *
 *  Created on: Oct 2, 2014
 *      Author: jacquenot
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class QuadraticDampingForceModelTest : public ::testing::Test {
protected:
    QuadraticDampingForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
