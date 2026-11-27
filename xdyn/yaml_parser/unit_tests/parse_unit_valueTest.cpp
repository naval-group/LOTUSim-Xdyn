#include <string>

#include <gtest/gtest.h>
#include <yaml-cpp/yaml.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/yaml_parser/parse_unit_value.hpp"

namespace {
double parse(const std::string& yaml)
{
    double d = 0;
    xdyn::yaml_parser::parse_uv(YAML::Load(yaml), d);
    return d;
}
}  // namespace

TEST(parse_unit_value, converts_to_SI)
{
    ASSERT_DOUBLE_EQ(1000, parse("{value: 1, unit: km}"));
}

TEST(parse_unit_value, reads_kn_as_knots)
{
    ASSERT_DOUBLE_EQ(1852. / 3600., parse("{value: 1, unit: kn}"));
}

TEST(parse_unit_value, an_unknown_unit_is_an_input_error_naming_it)
{
    try {
        parse("{value: 9.81, unit: m/sec^2}");
        FAIL();
    } catch (const InvalidInputException& e) {
        EXPECT_NE(std::string::npos, e.get_message().find("'m/sec^2'")) << e.get_message();
        EXPECT_NE(std::string::npos, e.get_message().find("unknown unit: sec")) << e.get_message();
    }
}
