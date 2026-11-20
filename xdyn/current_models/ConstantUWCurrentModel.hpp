/*
 * ConstantUWCurrentModel.hpp
 */

#pragma once

#include <string>

#include "xdyn/current_models/UWCurrentModel.hpp"

class ConstantUWCurrentModel : public UWCurrentModel {
public:
    struct Input {
        double velocity{};
        double orientation{};
    };
    explicit ConstantUWCurrentModel(const Input& input);

    Eigen::Vector3d get_UWCurrent(const Eigen::Vector3d&, const double, const double)
        const override;

    static std::string model_name();
    static Input parse(const std::string&);

private:
    double velocity;
    double orientation;
};
