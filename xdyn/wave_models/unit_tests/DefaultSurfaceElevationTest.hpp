#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class DefaultSurfaceElevationTest : public ::testing::Test {
protected:
    DefaultSurfaceElevationTest();
    ssc::random_data_generator::DataGenerator a;
};
