/*
 * XdynForMETest.hpp
 *
 *  Created on: Nov 15, 2018
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class XdynForMETest : public ::testing::Test {
protected:
    XdynForMETest();
    ssc::random_data_generator::DataGenerator a;
};
