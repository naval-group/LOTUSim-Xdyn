#include "xdyn/gz_curves/gz.hpp"

#include <cmath>
#include <fstream>
#include <iostream>

#include "ssc/text_file_reader.hpp"

#include "xdyn/core/Sim.hpp"
#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/gz_curves/GZCurve.hpp"
#include "xdyn/gz_curves/make_sim_for_GZ.hpp"
#include "xdyn/simulator_api/option_checks.hpp"

namespace {
template <typename T>
void write(std::ostream& os, const T& v1, const T& v2, const char sep)
{
    os << v1 << sep << v2 << std::endl;
}
}  // namespace

void validate(const GZOptions& options)
{
    if (options.stl_filename.empty()) {
        THROW(__PRETTY_FUNCTION__, InvalidInputException, "No STL file given.");
    }
    require_yaml_files(options.yaml_files);
    if (not(options.dphi > 0)) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "The roll step (--dphi) should be strictly positive, but got " << options.dphi << ".");
    }
    if (options.phi_max < options.dphi) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "The maximum roll angle (--phi_max) should be at least the roll step (--dphi), but got "
                << options.phi_max << " < " << options.dphi << ".");
    }
}

void gz(const GZOptions& options)
{
    validate(options);
    const Sim sim = GZ::make_sim(
        ssc::text_file_reader::TextFileReader(options.yaml_files).get_contents(),
        ssc::text_file_reader::TextFileReader(options.stl_filename).get_contents());
    const GZ::Curve calculate(sim);
    const auto phis = calculate.get_phi(options.dphi * M_PI / 180., options.phi_max * M_PI / 180.);
    std::ofstream of;
    if (not(options.output_csv_file.empty())) {
        of.open(options.output_csv_file.c_str(), std::ios::out);
    }
    std::ostream& os = options.output_csv_file.empty() ? std::cout : of;
    const char sep = options.output_csv_file.empty() ? '\t' : ';';
    write<std::string>(os, "Phi [deg]", "GZ(phi) [m]", sep);
    for (auto phi : phis) {
        write(os, phi * 180. / M_PI, calculate.gz(phi), sep);
    }
}
