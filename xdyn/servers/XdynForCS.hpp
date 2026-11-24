#pragma once

#include "xdyn/input/YamlSimServerInputs.hpp"
#include "xdyn/input/YamlState.hpp"
#include "xdyn/servers/ConfBuilder.hpp"
#include "xdyn/servers/SimServerInputs.hpp"

class XdynForCS {
public:
    XdynForCS(const std::string& yaml_model, const std::string& solver, const double dt);

    XdynForCS(
        const std::string& yaml_model,
        const VectorOfVectorOfPoints& mesh,
        const std::string& solver,
        const double dt);

    std::vector<YamlState> handle(const YamlSimServerInputs& request);
    std::vector<YamlState> handle(const SimServerInputs& request);
    double get_Tmax() const;

private:
    XdynForCS();  // Deactivated

    ConfBuilder builder;
    const double dt;
    Sim sim;
    const std::string solver;
};
