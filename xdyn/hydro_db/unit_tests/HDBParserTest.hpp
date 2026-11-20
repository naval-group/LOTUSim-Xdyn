/*
 * HDBParserTest.hpp
 *
 *  Created on: Nov 13, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class HDBParserTest : public ::testing::Test {
protected:
    HDBParserTest();
    ssc::random_data_generator::DataGenerator a;
};
