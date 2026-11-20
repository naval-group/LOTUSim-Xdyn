/*
 * AiryTest.hpp
 *
 *  Created on: Aug 1, 2014
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "gtest/gtest.h"

class AiryTest : public ::testing::Test {
protected:
    AiryTest();
    ssc::random_data_generator::DataGenerator a;
};
