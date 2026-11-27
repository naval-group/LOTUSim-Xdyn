#pragma once

#include <array>
#include <string>
#include <vector>

#include "ssc/solver/Scheduler.hpp"
#include "ssc/solver/solve.hpp"
#include "ssc/solver/steppers.hpp"

#include "xdyn/core/ModelTable.hpp"
#include "xdyn/core/Sim.hpp"

template <typename Observer>
using SolveFunction = void (*)(
    Sim&,
    ssc::solver::Scheduler&,
    Observer&,
    const std::vector<ssc::solver::DiscreteSystemPtr>&);

template <typename Stepper, typename Observer>
void solve_with(
    Sim& sim,
    ssc::solver::Scheduler& scheduler,
    Observer& observer,
    const std::vector<ssc::solver::DiscreteSystemPtr>& controllers)
{
    ssc::solver::quicksolve<Stepper>(sim, scheduler, observer, controllers);
}

template <typename Observer>
const auto& solvers()
{
    static const std::array table{
        ModelEntry<SolveFunction<Observer>>{
            "euler",
            solve_with<ssc::solver::EulerStepper, Observer>},
        ModelEntry<SolveFunction<Observer>>{"rk4", solve_with<ssc::solver::RK4Stepper, Observer>},
        ModelEntry<SolveFunction<Observer>>{"rkck", solve_with<ssc::solver::RKCK, Observer>},
    };
    return table;
}

void check_solver(const std::string& name);

template <typename Observer>
void solve(
    const std::string& solver,
    Sim& sim,
    ssc::solver::Scheduler& scheduler,
    Observer& observer,
    const std::vector<ssc::solver::DiscreteSystemPtr>& controllers = {})
{
    const auto f = find_model(solvers<Observer>(), solver);
    if (f == nullptr) {
        throw_unknown_name("solver", solver, model_names(solvers<Observer>()));
    }
    f(sim, scheduler, observer, controllers);
}
