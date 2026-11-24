#pragma once

#include <H5Cpp.h>

#include <string>

bool h5_writeFileDescription(const std::string& fileName);

bool h5_writeFileDescription(const H5::H5File& h5File);
