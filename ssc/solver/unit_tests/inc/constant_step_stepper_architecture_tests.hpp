#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class constant_step_stepper_architecture_tests : public ::testing::Test {
protected:
    constant_step_stepper_architecture_tests();
    ssc::random_data_generator::DataGenerator a;
};
