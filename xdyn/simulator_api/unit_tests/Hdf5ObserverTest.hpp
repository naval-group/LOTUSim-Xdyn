#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

class Hdf5ObserverTest : public ::testing::Test {
protected:
    Hdf5ObserverTest();
    ssc::random_data_generator::DataGenerator a;
};
