#include "xdyn/servers/ServerOptions.hpp"

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/simulator_api/option_checks.hpp"
#include "xdyn/simulator_api/solvers.hpp"

namespace {
void validate_common(const ServerOptions& options)
{
    require_yaml_files(options.yaml_filenames);
    validate_port(options.port);
}
}  // namespace

void validate_port(const short unsigned int port)
{
    if (port == 0) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "No port given (or port 0, which cannot be opened): set one with --port, in 1024-65535.");
    }
    if (port < 1024) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "Port " << port << " is privileged: choose one in 1024-65535.");
    }
}

void validate(const CoSimulationServerOptions& options)
{
    validate_common(options);
    check_solver(options.solver);
    require_positive_time_step(options.initial_timestep);
}

void validate(const ModelExchangeServerOptions& options)
{
    validate_common(options);
}

void validate(const WavesServerOptions& options)
{
    validate_port(options.port);
}
