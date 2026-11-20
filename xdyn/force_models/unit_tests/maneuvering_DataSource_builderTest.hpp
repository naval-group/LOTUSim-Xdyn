/*
 * ManeuveringDataSourceBuilderTest.hpp
 *
 *  Created on: Jan 27, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class maneuvering_DataSource_builderTest : public ::testing::Test {
protected:
    maneuvering_DataSource_builderTest();
    ssc::random_data_generator::DataGenerator a;
};
