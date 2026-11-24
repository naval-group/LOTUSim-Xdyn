/*
 * EverythingObserverTest.hpp
 *
 *  Created on: Jul 9, 2019
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include <map>
#include <string>
#include <vector>

#include "ssc/random_data_generator/DataGenerator.hpp"

class ListOfObservers;

class EverythingObserverTest : public ::testing::Test {
protected:
    EverythingObserverTest();
    ssc::random_data_generator::DataGenerator a;
};
