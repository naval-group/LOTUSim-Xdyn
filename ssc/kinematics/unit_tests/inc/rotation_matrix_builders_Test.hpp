#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class rotation_matrix_builders_Test : public ::testing::Test {
protected:
    rotation_matrix_builders_Test();
    ssc::random_data_generator::DataGenerator a;
};
