#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"

#include "xdyn/mesh/MeshIntersector.hpp"

class MeshIntersectorTest : public ::testing::Test {
protected:
    MeshIntersectorTest();
    ssc::random_data_generator::DataGenerator a;
};
