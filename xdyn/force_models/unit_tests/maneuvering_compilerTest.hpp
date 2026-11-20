/*
 * maneuvering_compilerTest.hpp
 *
 *  Created on: Jan 23, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class maneuvering_compilerTest : public ::testing::Test {
protected:
    maneuvering_compilerTest();
    ssc::random_data_generator::DataGenerator a;
};
