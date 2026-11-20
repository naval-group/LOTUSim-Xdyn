/*
 * ObserverTests.hpp
 *
 *  Created on: May 6, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class ObserverTests : public ::testing::Test {
protected:
    ObserverTests();
    ssc::random_data_generator::DataGenerator a;
};
