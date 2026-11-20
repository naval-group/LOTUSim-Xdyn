/*
 * SeabedTest.hpp
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "Seabed.hpp"
#include "gtest/gtest.h"

class SeabedTest : public ::testing::Test {
protected:
    SeabedTest();
    ssc::random_data_generator::DataGenerator a;
};
