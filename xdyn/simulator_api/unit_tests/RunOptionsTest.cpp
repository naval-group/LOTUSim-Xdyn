#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/observers/ListOfObservers.hpp"
#include "xdyn/simulator_api/RunOptions.hpp"
#include "xdyn/simulator_api/solvers.hpp"

namespace {
RunOptions valid_options()
{
    RunOptions options;
    options.yaml_filenames = {"ship.yml"};
    options.initial_timestep = 0.1;
    options.tend = 1;
    return options;
}

std::string error_from(const RunOptions& options)
{
    try {
        validate(options);
    } catch (const InvalidInputException& e) {
        return e.get_message();
    }
    return "";
}
}  // namespace

TEST(RunOptions, valid_options_pass)
{
    EXPECT_NO_THROW(validate(valid_options()));
}

TEST(RunOptions, the_default_solver_is_rk4)
{
    EXPECT_EQ("rk4", RunOptions().solver);
}

TEST(RunOptions, at_least_one_yaml_file_is_needed)
{
    auto options = valid_options();
    options.yaml_filenames.clear();
    EXPECT_NE(std::string::npos, error_from(options).find("No YAML file"));
}

TEST(RunOptions, an_unknown_solver_suggests_the_closest_known_one)
{
    auto options = valid_options();
    options.solver = "rk5";
    const auto message = error_from(options);
    EXPECT_NE(std::string::npos, message.find("solver 'rk5'. Did you mean 'rk4'?")) << message;
}

TEST(RunOptions, every_solver_in_the_table_passes)
{
    auto options = valid_options();
    for (const auto& name : model_names(solvers<ListOfObservers>())) {
        options.solver = name;
        EXPECT_NO_THROW(validate(options)) << name;
    }
}

TEST(RunOptions, the_time_step_is_strictly_positive)
{
    auto options = valid_options();
    options.initial_timestep = 0;
    EXPECT_NE(std::string::npos, error_from(options).find("--dt"));
    options.initial_timestep = -0.1;
    EXPECT_NE(std::string::npos, error_from(options).find("--dt"));
}

TEST(RunOptions, an_end_time_not_given_is_an_input_error)
{
    auto options = valid_options();
    options.tend = RunOptions().tend;
    EXPECT_NE(std::string::npos, error_from(options).find("--tend"));
}

TEST(RunOptions, the_end_time_is_not_before_the_start_time)
{
    auto options = valid_options();
    options.tstart = 1;
    options.tend = 0;
    const auto message = error_from(options);
    EXPECT_NE(std::string::npos, message.find("tstart = 1 and tend = 0")) << message;
}

TEST(RunOptions, an_end_time_equal_to_the_start_time_runs_one_instant)
{
    auto options = valid_options();
    options.tend = options.tstart;
    EXPECT_NO_THROW(validate(options));
}
