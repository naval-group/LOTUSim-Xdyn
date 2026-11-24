/*
 * maneuvering_compilerTest.hpp
 *
 *  Created on: Jan 22, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class maneuvering_parserTest : public ::testing::Test {
protected:
    maneuvering_parserTest();
    ssc::random_data_generator::DataGenerator a;
};
