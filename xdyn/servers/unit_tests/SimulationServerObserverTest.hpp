#pragma once

#include <gtest/gtest.h>

#include <ssc/random_data_generator.hpp>

class SimulationServerObserverTest : public testing::Test {
public:
    SimulationServerObserverTest();

private:
    ssc::random_data_generator::DataGenerator a;
};
