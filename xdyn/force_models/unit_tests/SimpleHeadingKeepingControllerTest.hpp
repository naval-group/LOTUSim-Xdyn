/*
 * SimpleTrackKeepingControllerTest.hpp
 *
 *  Created on: Jan 15, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class SimpleHeadingKeepingControllerTest : public ::testing::Test {
protected:
    SimpleHeadingKeepingControllerTest();
    ssc::random_data_generator::DataGenerator a;
};
