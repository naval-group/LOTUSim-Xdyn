/*
 * CSVFileReaderTest.hpp
 *
 *  Created on: March 29, 2022
 *      Author: cady
 */

#pragma once

#include <ssc/random_data_generator.hpp>

#include "CSVLineByLineReader.hpp"
#include "TempFile.hpp"
#include "gtest/gtest.h"

class CSVLineByLineReaderTest : public ::testing::Test {
protected:
    CSVLineByLineReaderTest();
    CSVLineByLineReader get_reader() const;
    TempFile csv;
    ssc::random_data_generator::DataGenerator a;
};
