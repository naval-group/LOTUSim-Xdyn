/*
 * ObserverTests.hpp
 *
 *  Created on: May 6, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class ObserverTests : public ::testing::Test {
protected:
    ObserverTests();
    ssc::random_data_generator::DataGenerator a;
};
