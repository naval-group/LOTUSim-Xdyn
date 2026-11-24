/*
 * MapObserverTest.hpp
 *
 *  Created on: Apr 13, 2015
 *      Author: cady
 */

#pragma once

#include <gtest/gtest.h>

#include <map>
#include <string>
#include <vector>

#include "ssc/random_data_generator/DataGenerator.hpp"

class ListOfObservers;

class MapObserverTest : public ::testing::Test {
protected:
    MapObserverTest();
    ssc::random_data_generator::DataGenerator a;
};

std::map<std::string, std::vector<double>> get_map(const ListOfObservers& observers);
