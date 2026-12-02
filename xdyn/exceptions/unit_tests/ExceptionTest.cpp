#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"

TEST(Exception, the_source_location_stays_out_of_what_a_user_reads)
{
    try {
        THROW(__PRETTY_FUNCTION__, InvalidInputException, "bad " << 42);
    } catch (const InvalidInputException& e) {
        EXPECT_EQ(std::string::npos, std::string(e.what()).find("ExceptionTest.cpp")) << e.what();
        EXPECT_NE(std::string::npos, e.location().find("ExceptionTest.cpp")) << e.location();
    }
}
