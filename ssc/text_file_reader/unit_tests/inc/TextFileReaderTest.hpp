/*
 * TextFileReaderTest.hpp
 *
 * \date 21 mars 2012, 15:18:20
 * \author cec
 */

#pragma once

#include <gtest/gtest.h>

#include "ssc/random_data_generator/DataGenerator.hpp"

class TextFileReaderTest : public ::testing::Test {
protected:
    TextFileReaderTest();
    ssc::random_data_generator::DataGenerator a;
};
