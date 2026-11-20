/*
 * PIDControllerTest.hpp
 *
 *  Created on: Fev 12, 2021
 *      Author: lincker
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class PIDControllerTest : public ::testing::Test {
protected:
    PIDControllerTest();
    ssc::random_data_generator::DataGenerator a;
    std::string pid_specific_yaml(
        const double Kp,
        const double Ki,
        const double Kd,
        const std::string& setpoint_name,
        const std::string& command_name);
};
