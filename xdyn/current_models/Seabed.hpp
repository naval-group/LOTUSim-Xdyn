/*
 * Seabed.hpp
 *
 * Seabed height map with bilinear interpolation, read from a grey-level image.
 */

#pragma once

#include <map>
#include <string>
#include <utility>

#include <Eigen/Dense>

struct InterpolationWeights {
    double left, right, down, up;
    int xleft, xright, ydown, yup;
};

class Seabed {
public:
    explicit Seabed(const std::string& sea_bed_file);
    explicit Seabed(const double depth);
    double get_height(const double, const double) const;
    Eigen::Vector2d get_gradient(const double, const double) const;

private:
    std::map<std::pair<int, int>, double> seabed;
    int width;
    int height;
    double xscale;
    double yscale;
    double zscale;
    double xoffset;
    double yoffset;
    InterpolationWeights calculateWeights(const double, const double) const;
};
