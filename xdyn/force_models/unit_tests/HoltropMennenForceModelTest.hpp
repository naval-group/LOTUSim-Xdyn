#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "HoltropMennenForceModel.hpp"
#include "gtest/gtest.h"

class HoltropMennenForceModelTest : public ::testing::Test {
protected:
    HoltropMennenForceModelTest();
    ssc::random_data_generator::DataGenerator a;
    EnvironmentAndFrames env;
};
