/*
 * LinearFroudeKrylovForceModelTest.hpp
 *
 *  Created on: July 16, 2021
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class LinearFroudeKrylovForceModelTest : public ::testing::Test {
protected:
    LinearFroudeKrylovForceModelTest();
    double small_relative_error(const double val) const;
    ssc::random_data_generator::DataGenerator a;
};
