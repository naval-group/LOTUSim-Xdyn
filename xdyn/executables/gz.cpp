/*
 * gz.cpp
 *
 *  Created on: Apr 2, 2015
 *      Author: cady
 */

#include "xdyn/gz_curves/gz.hpp"

#include <cstdlib>
#include <exception>
#include <iostream>

#include <boost_program_options_descriptions/OptionPrinter.hpp>
#include <google/protobuf/stubs/common.h>

#include "xdyn/cli/display_command_line_arguments.hpp"
#include "xdyn/simulator_api/ErrorReporter.hpp"

po::options_description gz_options(GZOptions& input_data);
po::options_description gz_options(GZOptions& input_data)
{
    po::options_description desc("Options");
    desc.add_options()("help,h", "Show this help message")(
        "yml,y",
        po::value<std::vector<std::string>>(&input_data.yaml_files),
        "Path(s) to the YAML file(s)")(
        "stl,s",
        po::value<std::string>(&input_data.stl_filename),
        "Path to the STL file")(
        "dphi",
        po::value<double>(&input_data.dphi),
        "Roll angle step (in degrees)")(
        "phi_max",
        po::value<double>(&input_data.phi_max),
        "Maximum roll angle (in degrees)")(
        "csv,c",
        po::value<std::string>(&input_data.output_csv_file)->default_value(""),
        "Name of the output CSV file (optional)");
    return desc;
}

int main(int argc, char** argv)
{
    GZOptions options;
    ErrorReporter error_outputter;
    try {
        const po::options_description desc = gz_options(options);
        if (argc == 1 or parse_input(argc, argv, desc).help) {
            print_usage(std::cout, desc, argv[0], "Righting lever curve computer");
            return EXIT_SUCCESS;
        }
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }
    const bool succeeded = succeeds(error_outputter, true, [&options] { gz(options); });
    google::protobuf::ShutdownProtobufLibrary();
    return succeeded ? EXIT_SUCCESS : EXIT_FAILURE;
}
