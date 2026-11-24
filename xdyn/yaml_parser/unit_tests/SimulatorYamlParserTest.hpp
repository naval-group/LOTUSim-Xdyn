#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator.hpp"
struct YamlSimulatorInput;
class SimulatorYamlParserTest : public ::testing::Test {
protected:
    SimulatorYamlParserTest();
    ssc::random_data_generator::DataGenerator a;
    const YamlSimulatorInput& yaml;
    const YamlSimulatorInput& old_yaml;
};
