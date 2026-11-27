#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/yaml_parser/SimulatorYamlParser.hpp"
#include "xdyn/yaml_parser/parse_output.hpp"

namespace {
template <typename F>
std::string error_from(const F& f)
{
    try {
        f();
    } catch (const InvalidInputException& e) {
        return e.get_message();
    }
    return "";
}
}  // namespace

TEST(yaml_excerpt, a_syntax_error_marks_its_line_in_the_whole_yaml)
{
    const std::string yaml = "rotations convention: [psi, theta', phi'']\n"
                             "environmental constants:\n"
                             "    g: {value: 9.81, unit: m/s^2\n"
                             "environment models: []\n";
    const auto message = error_from([&yaml] { SimulatorYamlParser(yaml).parse(); });
    EXPECT_NE(std::string::npos, message.find("syntax problem with the YAML file line")) << message;
    EXPECT_NE(std::string::npos, message.find("  1 | rotations")) << message;
    EXPECT_NE(std::string::npos, message.find("> ")) << message;
}

TEST(yaml_excerpt, a_wrongly_typed_output_marks_its_line)
{
    const std::string yaml = "output:\n"
                             "  - format: csv\n"
                             "    data: [t]\n"
                             "    full output: maybe\n";
    const auto message = error_from([&yaml] { parse_output(yaml); });
    EXPECT_NE(std::string::npos, message.find("> 4 |")) << message;
}
