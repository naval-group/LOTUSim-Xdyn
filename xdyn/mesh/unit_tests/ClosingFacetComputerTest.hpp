/*
 * ClosingFacetComputerTest.hpp
 *
 *  Created on: Feb 27, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class ClosingFacetComputerTest : public ::testing::Test {
protected:
    ClosingFacetComputerTest();
    ssc::random_data_generator::DataGenerator a;
};
