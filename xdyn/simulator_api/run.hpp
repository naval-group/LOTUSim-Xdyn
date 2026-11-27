#pragma once

#include <string>
#include <vector>

#include "xdyn/simulator_api/RunOptions.hpp"

void run(const RunOptions& options);

std::string set_assets_root_and_load_yaml(
    const std::vector<std::string>& yaml_filenames,
    const std::string& assets_path);
