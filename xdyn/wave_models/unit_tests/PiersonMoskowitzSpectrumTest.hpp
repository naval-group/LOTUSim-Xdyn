/*
 * PiersonMoskowitzSpectrumTest.hpp
 *
 *  Created on: Jul 30, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class PiersonMoskowitzSpectrumTest : public ::testing::Test {
protected:
    PiersonMoskowitzSpectrumTest();
    ssc::random_data_generator::DataGenerator a;
};
