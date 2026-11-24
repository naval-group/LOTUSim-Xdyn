/*
 * SeabedTest.hpp
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

#include "xdyn/current_models/Seabed.hpp"

class SeabedTest : public ::testing::Test {
protected:
    SeabedTest();
    ssc::random_data_generator::DataGenerator a;
};
