/*
 * KtKqForceModelTest.hpp
 *
 *  Created on: Jun 27, 2015
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator/DataGenerator.hpp>

#include "gtest/gtest.h"

class KtKqForceModelTest : public ::testing::Test {
protected:
    KtKqForceModelTest();
    ssc::random_data_generator::DataGenerator a;
};
