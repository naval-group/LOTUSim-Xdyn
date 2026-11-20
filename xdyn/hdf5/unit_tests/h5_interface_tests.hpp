/*
 * h5_interface_tests.hpp
 *
 *  Created on: Dec 15, 2014
 *      Author: jacquenot
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class H5InterfaceTest : public ::testing::Test {
protected:
    H5InterfaceTest();
    ssc::random_data_generator::DataGenerator a;
};
