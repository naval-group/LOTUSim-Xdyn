#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

#include "xdyn/force_models/HoltropMennenForceModel.hpp"

class HoltropMennenForceModelTest : public ::testing::Test {
protected:
    HoltropMennenForceModelTest();
    ssc::random_data_generator::DataGenerator a;
    EnvironmentAndFrames env;
};
