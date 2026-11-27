/*
 * xdyn.cpp
 *
 *  Created on: 17 avr. 2014
 *      Author: cady
 */

#include <cstdlib>

#include <google/protobuf/stubs/common.h>

#include "xdyn/cli/parse_XdynCommandLineArguments.hpp"
#include "xdyn/simulator_api/ErrorReporter.hpp"
#include "xdyn/simulator_api/RunOptions.hpp"
#include "xdyn/simulator_api/run.hpp"

int main(int argc, char** argv)  // NOLINT(bugprone-exception-escape): --debug leaves exceptions
                                 // uncaught for the debugger
{
    RunOptions options;
    ErrorReporter error_outputter;
    try {
        if (argc == 1)
            return fill_input_or_display_help(argv[0], options);
        if (not(parse_command_line_for_xdyn(argc, argv, options)))
            return EXIT_SUCCESS;
    } catch (boost::program_options::error& e) {
        error_outputter.invalid_command_line(e.what());
        return EXIT_FAILURE;
    }
    const bool succeeded =
        succeeds(error_outputter, options.catch_exceptions, [&options] { run(options); });
    google::protobuf::ShutdownProtobufLibrary();
    return succeeded ? EXIT_SUCCESS : EXIT_FAILURE;
}
