#pragma once

#include <string>
#include <vector>

void require_yaml_files(const std::vector<std::string>& yaml_filenames);
void require_positive_time_step(const double dt);
