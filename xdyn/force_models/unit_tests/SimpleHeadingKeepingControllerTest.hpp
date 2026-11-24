/*
 * SimpleTrackKeepingControllerTest.hpp
 *
 *  Created on: Jan 15, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class SimpleHeadingKeepingControllerTest : public ::testing::Test {
protected:
    SimpleHeadingKeepingControllerTest();
    ssc::random_data_generator::DataGenerator a;
};
