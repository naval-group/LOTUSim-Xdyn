/*
 * listenersTest.hpp
 *
 *  Created on: Oct 21, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class listenersTest : public ::testing::Test {
protected:
    listenersTest();
    ssc::random_data_generator::DataGenerator a;
};
