#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/gz_curves/gz.hpp"

namespace {
GZOptions valid_options()
{
    GZOptions options;
    options.stl_filename = "hull.stl";
    options.yaml_files = {"ship.yml"};
    options.dphi = 1;
    options.phi_max = 60;
    return options;
}

std::string error_from(const GZOptions& options)
{
    try {
        validate(options);
    } catch (const InvalidInputException& e) {
        return e.get_message();
    }
    return "";
}
}  // namespace

TEST(GZOptions, valid_options_pass)
{
    EXPECT_NO_THROW(validate(valid_options()));
}

TEST(GZOptions, an_stl_file_is_needed)
{
    auto options = valid_options();
    options.stl_filename.clear();
    EXPECT_NE(std::string::npos, error_from(options).find("No STL file"));
}

TEST(GZOptions, at_least_one_yaml_file_is_needed)
{
    auto options = valid_options();
    options.yaml_files.clear();
    EXPECT_NE(std::string::npos, error_from(options).find("No YAML file"));
}

TEST(GZOptions, the_roll_step_is_strictly_positive)
{
    auto options = valid_options();
    options.dphi = 0;
    EXPECT_NE(std::string::npos, error_from(options).find("--dphi"));
}

TEST(GZOptions, the_maximum_roll_angle_is_at_least_the_roll_step)
{
    auto options = valid_options();
    options.phi_max = 0.5;
    EXPECT_NE(std::string::npos, error_from(options).find("--phi_max"));
    options.phi_max = 1;
    EXPECT_NO_THROW(validate(options));
}
