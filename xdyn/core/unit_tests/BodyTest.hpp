/*
 * BodyTest.hpp
 *
 *  Created on: Jan 8, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "Body.hpp"
#include "gtest/gtest.h"

class BodyTest : public ::testing::Test {
protected:
    BodyTest();
    ssc::random_data_generator::DataGenerator a;
    const BodyPtr& body;
};
