#include <cstdio>
#include <string>

#include <H5Cpp.h>
#include <gtest/gtest.h>

#include "xdyn/observers/Hdf5Observer.hpp"
#include "xdyn_version.h"

namespace {
std::string read_root_attribute(const H5::H5File& file, const std::string& name)
{
    const H5::Attribute attribute = file.openAttribute(name);
    std::string value;
    attribute.read(attribute.getStrType(), value);
    return value;
}
}  // namespace

// readers find which build wrote a result file from these two attributes
TEST(Hdf5Observer, a_result_file_names_the_version_and_commit_that_wrote_it)
{
    const std::string filename("version_attributes.h5");
    {
        const Hdf5Observer observer(filename);
    }
    {
        const H5::H5File file(filename, H5F_ACC_RDONLY);
        EXPECT_EQ(XDYN_VERSION, read_root_attribute(file, "xdyn_version"));
        EXPECT_EQ(XDYN_COMMIT, read_root_attribute(file, "xdyn_commit"));
    }
    EXPECT_EQ(0, std::remove(filename.c_str()));
}
