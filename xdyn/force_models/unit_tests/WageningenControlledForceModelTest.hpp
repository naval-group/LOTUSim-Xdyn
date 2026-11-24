/*
 * WageningenControlledForceModelTest.hpp
 *
 *  Created on: Oct 22, 2014
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class WageningenControlledForceModelTest : public ::testing::Test {
protected:
    WageningenControlledForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
