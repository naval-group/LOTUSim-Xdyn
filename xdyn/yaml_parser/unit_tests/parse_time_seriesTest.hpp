/*
 * parse_time_seriesTest.hpp
 *
 *  Created on: Oct 22, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class parse_time_seriesTest : public ::testing::Test {
protected:
    parse_time_seriesTest();
    ssc::random_data_generator::DataGenerator a;
};
