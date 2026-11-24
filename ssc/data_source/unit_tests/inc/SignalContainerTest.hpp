/*
 * SignalContainerTest.hpp
 *
 * \date 18 mars 2013, 17:59:57
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class SignalContainerTest : public ::testing::Test {
protected:
    SignalContainerTest();
    ssc::random_data_generator::DataGenerator a;
};
