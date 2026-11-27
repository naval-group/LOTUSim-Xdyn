#include "xdyn/simulator_api/option_checks.hpp"

#include "xdyn/exceptions/InvalidInputException.hpp"

void require_yaml_files(const std::vector<std::string>& yaml_filenames)
{
    if (yaml_filenames.empty()) {
        THROW(__PRETTY_FUNCTION__, InvalidInputException, "No YAML file given: need at least one.");
    }
}

void require_positive_time_step(const double dt)
{
    if (not(dt > 0)) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "The time step (--dt) should be strictly positive, but got " << dt << ".");
    }
}
