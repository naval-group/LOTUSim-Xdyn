/*
 * HDBParserTest.hpp
 *
 *  Created on: Nov 5, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class low_level_hdb_parserTest : public ::testing::Test {
protected:
    low_level_hdb_parserTest();
    ssc::random_data_generator::DataGenerator a;
};
