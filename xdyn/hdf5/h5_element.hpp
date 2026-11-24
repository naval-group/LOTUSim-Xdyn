#pragma once

#include <H5Cpp.h>

struct H5Element {
    H5::DataType datatype;
    H5::DataSpace dataspace;
    H5::DataSet dataset;
    H5Element() : datatype(), dataset() {}
};
