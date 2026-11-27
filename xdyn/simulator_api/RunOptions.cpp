#include "xdyn/simulator_api/RunOptions.hpp"

#include <cmath>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/simulator_api/option_checks.hpp"
#include "xdyn/simulator_api/solvers.hpp"

void validate(const RunOptions& options)
{
    require_yaml_files(options.yaml_filenames);
    check_solver(options.solver);
    require_positive_time_step(options.initial_timestep);
    if (std::isnan(options.tend)) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "No end time given: set one with --tend.");
    }
    if (options.tend < options.tstart) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "The end time (--tend) should not be before the start time (--tstart), but got tstart = "
                << options.tstart << " and tend = " << options.tend << ".");
    }
}
