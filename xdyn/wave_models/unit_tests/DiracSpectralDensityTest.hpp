/*
 * DiracSpectralDensityTest.hpp
 *
 *  Created on: Jul 31, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class DiracSpectralDensityTest : public ::testing::Test {
protected:
    DiracSpectralDensityTest();
    ssc::random_data_generator::DataGenerator a;
};
