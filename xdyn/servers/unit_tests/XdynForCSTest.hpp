

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class XdynForCSTest : public ::testing::Test {
protected:
    XdynForCSTest();
    ssc::random_data_generator::DataGenerator a;
};
