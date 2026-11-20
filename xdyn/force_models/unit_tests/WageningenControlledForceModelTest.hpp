/*
 * WageningenControlledForceModelTest.hpp
 *
 *  Created on: Oct 22, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class WageningenControlledForceModelTest : public ::testing::Test {
protected:
    WageningenControlledForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
