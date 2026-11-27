/*
 * utilities_for_InputData.hpp
 *
 *  Created on: Jun 24, 2014
 *      Author: cady
 */

#pragma once

#include <fstream>
#include <string>

struct RunOptions;

#include <boost/program_options.hpp>
namespace po = boost::program_options;

po::options_description attach_command_line_arguments_to_options_description(
    RunOptions& input_data);
// false when it printed the help instead of filling input_data
bool parse_command_line_for_xdyn(int argc, char** argv, RunOptions& input_data);
int fill_input_or_display_help(char* argv, RunOptions& input_data);
