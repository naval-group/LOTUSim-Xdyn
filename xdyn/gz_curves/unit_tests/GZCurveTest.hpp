/*
 * GZCurveTest.hpp
 *
 *  Created on: Feb 20, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

#include "xdyn/core/Sim.hpp"

class GZCurveTest : public ::testing::Test {
protected:
    GZCurveTest();
    ssc::random_data_generator::DataGenerator a;
    Sim& sim;
};
