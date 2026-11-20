/*
 * EverythingObserverTest.hpp
 *
 *  Created on: Jul 9, 2019
 *      Author: cady
 */

#pragma once

#include <map>
#include <ssc/random_data_generator/DataGenerator.hpp>
#include <string>
#include <vector>

#include "gtest/gtest.h"

class ListOfObservers;

class EverythingObserverTest : public ::testing::Test {
protected:
    EverythingObserverTest();
    ssc::random_data_generator::DataGenerator a;
};
