/*
 * CSVFileReaderTest.hpp
 *
 * \date 8 avr. 2012, 14:10:21
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class CSVFileReaderTest : public ::testing::Test {
protected:
    CSVFileReaderTest();
    ssc::random_data_generator::DataGenerator a;
};
