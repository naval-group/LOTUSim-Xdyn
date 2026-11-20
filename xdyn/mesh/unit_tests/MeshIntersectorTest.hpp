#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"
#include "xdyn/mesh/MeshIntersector.hpp"

class MeshIntersectorTest : public ::testing::Test {
protected:
    MeshIntersectorTest();
    ssc::random_data_generator::DataGenerator a;
};
