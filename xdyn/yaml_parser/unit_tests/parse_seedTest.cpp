#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/yaml_parser/environment_parsers.hpp"

TEST(parse_seed, a_negative_seed_is_reported_as_such)
{
    try {
        parse_seed_of_random_number_generator("seed of the random data generator: -3\n");
        FAIL();
    } catch (const InvalidInputException& e) {
        EXPECT_NE(std::string::npos, e.get_message().find("Expected a positive integer"))
            << e.get_message();
    }
}
