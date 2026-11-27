/*
 * parse_XdynForMECommandLineArguments.cpp
 *
 *  Created on: Jun 24, 2014
 *      Author: cady
 */

#include "xdyn/cli/parse_XdynForMECommandLineArguments.hpp"

#include <cstdlib>
#include <iostream>

#include "xdyn/cli/display_command_line_arguments.hpp"
#include "xdyn/servers/ServerOptions.hpp"

po::options_description get_options_description(ModelExchangeServerOptions& input_data)
{
    po::options_description desc("Options");
    desc.add_options()("help,h", "Show this help message")(
        "yml,y",
        po::value<std::vector<std::string>>(&input_data.yaml_filenames),
        "Name(s) of the YAML file(s)")(
        "verbose,v",
        "Display all information received & emitted by the server on the standard output.")(
        "websocket-debug,w",
        "Display *all* websocket-related information (connect/disconnect, payload, etc.): very chatty.")(
        "address,a",
        po::value<std::string>(&input_data.address),
        "Address the websocket server reports at startup. NOTE: the server itself listens on all interfaces.")(
        "port,p",
        po::value<short unsigned int>(&input_data.port),
        "port for the websocket server. Available values are 1024-65535 (2^16, but port 0 is reserved and unavailable and ports in range 1-1023 are privileged (application needs to be run as root to have access to those ports)")(
        "debug,d",
        "Used by the application's support team to help error diagnosis. Allows us to pinpoint the exact location in code where the error occurred (do not catch exceptions), eg. for use in a debugger.")(
        "grpc,g",
        "Launch a gRPC server instead of the (default) JSON+websocket server.");
    desc.add(assets_path_option(input_data.assets_path));
    return desc;
}

bool get_input_data(int argc, char** argv, ModelExchangeServerOptions& input_data)
{
    const po::options_description desc = get_options_description(input_data);
    const BooleanArguments has = parse_input(argc, argv, desc);
    input_data.catch_exceptions = not(has.debug);
    input_data.verbose = has.verbose;
    input_data.show_websocket_debug_information = has.show_websocket_debug_information;
    input_data.grpc = has.grpc;
    if (has.help) {
        print_usage(std::cout, desc, argv[0], "This is a ship simulator (model exchange version)");
        return false;
    }
    return true;
}

int fill_input_or_display_help(char* argv, ModelExchangeServerOptions& input_data)
{
    const po::options_description desc = get_options_description(input_data);
    print_usage(std::cout, desc, argv, "This is a ship simulator (model exchange server version)");
    return EXIT_SUCCESS;
}
