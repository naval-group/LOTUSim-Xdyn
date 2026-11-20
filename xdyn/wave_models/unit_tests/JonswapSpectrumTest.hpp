/*
 * JonswapSpectrumTest.hpp
 *
 *  Created on: Jul 30, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class JonswapSpectrumTest : public ::testing::Test {
protected:
    JonswapSpectrumTest();
    ssc::random_data_generator::DataGenerator a;
};
