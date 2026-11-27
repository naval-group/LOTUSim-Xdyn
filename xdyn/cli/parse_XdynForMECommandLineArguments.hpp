/*
 * utilities_for_InputData.hpp
 *
 *  Created on: Jun 24, 2014
 *      Author: cady
 */

#pragma once

#include <string>

#include <boost/program_options.hpp>

#include "xdyn/servers/ServerOptions.hpp"
namespace po = boost::program_options;

po::options_description get_options_description(ModelExchangeServerOptions& input_data);
// false when it printed the help instead of filling input_data
bool get_input_data(int argc, char** argv, ModelExchangeServerOptions& input_data);
int fill_input_or_display_help(char* argv, ModelExchangeServerOptions& input_data);
