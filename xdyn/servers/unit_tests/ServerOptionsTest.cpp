#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/servers/ServerOptions.hpp"

namespace {
template <typename Options>
Options with_yaml_and_port()
{
    Options options;
    options.yaml_filenames = {"ship.yml"};
    options.port = 9002;
    return options;
}

CoSimulationServerOptions valid_cs_options()
{
    auto options = with_yaml_and_port<CoSimulationServerOptions>();
    options.initial_timestep = 0.1;
    return options;
}

template <typename Options>
std::string error_from(const Options& options)
{
    try {
        validate(options);
    } catch (const InvalidInputException& e) {
        return e.get_message();
    }
    return "";
}
}  // namespace

TEST(ServerOptions, valid_options_pass)
{
    EXPECT_NO_THROW(validate(valid_cs_options()));
    EXPECT_NO_THROW(validate(with_yaml_and_port<ModelExchangeServerOptions>()));
    EXPECT_NO_THROW(validate(WavesServerOptions()));
}

TEST(ServerOptions, at_least_one_yaml_file_is_needed)
{
    auto cs = valid_cs_options();
    cs.yaml_filenames.clear();
    EXPECT_NE(std::string::npos, error_from(cs).find("No YAML file"));
    auto me = with_yaml_and_port<ModelExchangeServerOptions>();
    me.yaml_filenames.clear();
    EXPECT_NE(std::string::npos, error_from(me).find("No YAML file"));
}

TEST(ServerOptions, the_waves_server_needs_no_yaml_file)
{
    WavesServerOptions options;
    options.yaml_filenames.clear();
    EXPECT_NO_THROW(validate(options));
}

TEST(ServerOptions, a_port_is_needed)
{
    auto cs = valid_cs_options();
    cs.port = 0;
    EXPECT_NE(std::string::npos, error_from(cs).find("No port given"));
    auto me = with_yaml_and_port<ModelExchangeServerOptions>();
    me.port = 0;
    EXPECT_NE(std::string::npos, error_from(me).find("No port given"));
    WavesServerOptions waves;
    waves.port = 0;
    EXPECT_NE(std::string::npos, error_from(waves).find("No port given"));
}

TEST(ServerOptions, a_privileged_port_is_refused)
{
    auto me = with_yaml_and_port<ModelExchangeServerOptions>();
    me.port = 1023;
    EXPECT_NE(std::string::npos, error_from(me).find("Port 1023 is privileged"));
    me.port = 1024;
    EXPECT_NO_THROW(validate(me));
}

TEST(ServerOptions, the_co_simulation_solver_is_one_xdyn_knows)
{
    auto cs = valid_cs_options();
    cs.solver = "eulr";
    EXPECT_NE(std::string::npos, error_from(cs).find("Did you mean 'euler'?"));
}

TEST(ServerOptions, the_co_simulation_time_step_is_strictly_positive)
{
    auto cs = valid_cs_options();
    cs.initial_timestep = 0;
    EXPECT_NE(std::string::npos, error_from(cs).find("--dt"));
}
