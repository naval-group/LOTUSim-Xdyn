/*
 * WaveSpectralDensityTest.hpp
 *
 *  Created on: Jun 12, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class WaveSpectralDensityTest : public ::testing::Test {
protected:
    WaveSpectralDensityTest();
    ssc::random_data_generator::DataGenerator a;
};
