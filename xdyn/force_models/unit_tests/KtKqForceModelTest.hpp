/*
 * KtKqForceModelTest.hpp
 *
 *  Created on: Jun 27, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class KtKqForceModelTest : public ::testing::Test {
protected:
    KtKqForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
