#include <cstdlib>

#include <google/protobuf/stubs/common.h>

#include "xdyn/cli/parse_XdynForMECommandLineArguments.hpp"
#include "xdyn/servers/ServerOptions.hpp"
#include "xdyn/servers/serve_me.hpp"
#include "xdyn/simulator_api/ErrorReporter.hpp"

int main(int argc, char** argv)  // NOLINT(bugprone-exception-escape): --debug leaves exceptions
                                 // uncaught for the debugger
{
    ModelExchangeServerOptions options;
    if (argc == 1)
        return fill_input_or_display_help(argv[0], options);
    bool parsed = false;
    ErrorReporter error_outputter;
    error_outputter.run_and_report_errors(
        [&parsed, &argc, &argv, &options] { parsed = get_input_data(argc, argv, options); });
    if (error_outputter.contains_errors()) {
        return EXIT_FAILURE;
    }
    if (not(parsed)) {
        return EXIT_SUCCESS;
    }
    const bool succeeded =
        succeeds(error_outputter, options.catch_exceptions, [&options] { serve_me(options); });
    google::protobuf::ShutdownProtobufLibrary();
    return succeeded ? EXIT_SUCCESS : EXIT_FAILURE;
}
