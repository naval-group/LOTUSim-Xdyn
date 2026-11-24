/*
 * force_model_table.cpp
 */

#include "xdyn/force_models/force_model_table.hpp"

#include "xdyn/core/ModelTable.hpp"
#include "xdyn/force_models/AeroPolarForceModel.hpp"
#include "xdyn/force_models/BasicBuoyancyForceModel.hpp"
#include "xdyn/force_models/ConstantForceModel.hpp"
#include "xdyn/force_models/DiffractionForceModel.hpp"
#include "xdyn/force_models/ExactHydrostaticForceModel.hpp"
#include "xdyn/force_models/FastHydrostaticForceModel.hpp"
#include "xdyn/force_models/FlettnerRotorForceModel.hpp"
#include "xdyn/force_models/FroudeKrylovForceModel.hpp"
#include "xdyn/force_models/GMForceModel.hpp"
#include "xdyn/force_models/GravityForceModel.hpp"
#include "xdyn/force_models/HoltropMennenForceModel.hpp"
#include "xdyn/force_models/HydroPolarForceModel.hpp"
#include "xdyn/force_models/KtKqForceModel.hpp"
#include "xdyn/force_models/LinearDampingForceModel.hpp"
#include "xdyn/force_models/LinearFroudeKrylovForceModel.hpp"
#include "xdyn/force_models/LinearHydrostaticForceModel.hpp"
#include "xdyn/force_models/LinearStiffnessForceModel.hpp"
#include "xdyn/force_models/MMGManeuveringForceModel.hpp"
#include "xdyn/force_models/MMGPropellerForceModel.hpp"
#include "xdyn/force_models/MMGRudderForceModel.hpp"
#include "xdyn/force_models/ManeuveringForceModel.hpp"
#include "xdyn/force_models/QuadraticDampingForceModel.hpp"
#include "xdyn/force_models/RadiationDampingForceModel.hpp"
#include "xdyn/force_models/ResistanceCurveForceModel.hpp"
#include "xdyn/force_models/RudderForceModel.hpp"
#include "xdyn/force_models/SimpleHeadingKeepingController.hpp"
#include "xdyn/force_models/SimpleStationKeepingController.hpp"
#include "xdyn/force_models/WageningenControlledForceModel.hpp"

namespace {
template <typename T>
ModelEntry<ForceModelFactory> parsed()
{
    return {
        T::model_name(),
        [](const std::string& yaml, const std::string& body_name, const EnvironmentAndFrames& env)
            -> ForcePtr { return std::make_shared<T>(T::parse(yaml), body_name, env); }};
}

template <typename T>
ModelEntry<ForceModelFactory> parameterless()
{
    return {
        T::model_name(),
        [](const std::string&, const std::string& body_name, const EnvironmentAndFrames& env)
            -> ForcePtr { return std::make_shared<T>(body_name, env); }};
}

const auto& force_models()
{
    static const std::array table{
        parsed<AeroPolarForceModel>(),
        parsed<BasicBuoyancyForceModel>(),
        parsed<ConstantForceModel>(),
        parsed<DiffractionForceModel>(),
        parameterless<ExactHydrostaticForceModel>(),
        parameterless<FastHydrostaticForceModel>(),
        parsed<FlettnerRotorForceModel>(),
        parameterless<FroudeKrylovForceModel>(),
        parsed<GMForceModel>(),
        parameterless<GravityForceModel>(),
        parsed<HoltropMennenForceModel>(),
        parsed<HydroPolarForceModel>(),
        parsed<KtKqForceModel>(),
        parsed<LinearDampingForceModel>(),
        parsed<LinearFroudeKrylovForceModel>(),
        parsed<LinearHydrostaticForceModel>(),
        parsed<LinearStiffnessForceModel>(),
        parsed<MMGManeuveringForceModel>(),
        parsed<MMGPropellerForceModel>(),
        parsed<MMGRudderForceModel>(),
        parsed<ManeuveringForceModel>(),
        parsed<QuadraticDampingForceModel>(),
        parsed<RadiationDampingForceModel>(),
        parsed<ResistanceCurveForceModel>(),
        parsed<RudderForceModel>(),
        parsed<SimpleHeadingKeepingController>(),
        parsed<SimpleStationKeepingController>(),
        parsed<WageningenControlledForceModel>(),
    };
    return table;
}
}  // namespace

ForceModelFactory find_force_model(const std::string& name)
{
    return find_model(force_models(), name);
}

std::vector<std::string> force_model_names()
{
    return model_names(force_models());
}
