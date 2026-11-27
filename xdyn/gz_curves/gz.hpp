#pragma once

#include <string>
#include <vector>

struct GZOptions {
    double dphi{0};
    double phi_max{0};
    std::string stl_filename;
    std::vector<std::string> yaml_files;
    std::string output_csv_file;
};

void validate(const GZOptions& options);

void gz(const GZOptions& options);
