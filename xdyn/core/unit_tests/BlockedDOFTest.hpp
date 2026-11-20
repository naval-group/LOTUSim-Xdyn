/*
 * BlockedDOFTest.hpp
 *
 *  Created on: Aug 19, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class BlockedDOFTest : public ::testing::Test {
protected:
    BlockedDOFTest();
    ssc::random_data_generator::DataGenerator a;
};
