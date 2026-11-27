#include "xdyn/simulator_api/solvers.hpp"

#include "xdyn/observers/ListOfObservers.hpp"

void check_solver(const std::string& name)
{
    if (find_model(solvers<ListOfObservers>(), name) == nullptr) {
        throw_unknown_name("solver", name, model_names(solvers<ListOfObservers>()));
    }
}
