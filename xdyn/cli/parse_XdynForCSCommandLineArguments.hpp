/*
 * parse_XdynForCSCommandLineArguments.hpp
 *
 *  Created on: 25 nov. 2015
 *      Author: sirehna
 */

#pragma once

#include <string>

#include <boost/program_options.hpp>
namespace po = boost::program_options;

#include "xdyn/servers/ServerOptions.hpp"

po::options_description get_options_description(CoSimulationServerOptions& input_data);
// false when it printed the help instead of filling input_data
bool get_input_data(int argc, char** argv, CoSimulationServerOptions& input_data);
int display_help(char* argv, CoSimulationServerOptions& input_data);
