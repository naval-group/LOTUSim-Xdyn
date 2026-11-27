#include "xdyn_wrapper_python/src/py_xdyn_exe.hpp"

#include "xdyn/simulator_api/ErrorReporter.hpp"
#include "xdyn/simulator_api/RunOptions.hpp"
#include "xdyn/simulator_api/run.hpp"
#include "xdyn_wrapper_python/src/py_pybind_additions.hpp"

namespace py = pybind11;

void py_add_module_xdyn_exe(py::module& m);
void py_add_module_xdyn_exe(py::module& m)
{
    py::enum_<ErrorReporter::Status>(m, "ErrorReporterStatus", py::arithmetic())
        .value("OK", ErrorReporter::Status::OK)
        .value("INVALID_INPUT", ErrorReporter::Status::INVALID_INPUT)
        .value("SIMULATION_ERROR", ErrorReporter::Status::SIMULATION_ERROR)
        .value("INTERNAL_ERROR", ErrorReporter::Status::INTERNAL_ERROR)
        .value("NETWORK_ERROR", ErrorReporter::Status::NETWORK_ERROR);

    py::class_<ErrorReporter>(m, "ErrorReporter")
        .def(py::init<>())
        .def(
            "invalid_request",
            &ErrorReporter::invalid_request,
            py::arg("function"),
            py::arg("line"))
        .def("empty_history", &ErrorReporter::empty_history)
        .def(
            "invalid_state_size",
            &ErrorReporter::invalid_state_size,
            py::arg("state_name"),
            py::arg("state_size"),
            py::arg("t_size"))
        .def("simulation_error", &ErrorReporter::simulation_error, py::arg("error_message"))
        .def("invalid_command_line", &ErrorReporter::invalid_command_line, py::arg("error_message"))
        .def("invalid_input", &ErrorReporter::invalid_input, py::arg("error_message"))
        .def("internal_error", &ErrorReporter::internal_error, py::arg("error_message"))
        .def("network_error", &ErrorReporter::network_error, py::arg("error_message"))
        .def("run_and_report_errors", &ErrorReporter::run_and_report_errors, py::arg("f"))
        .def("contains_errors", &ErrorReporter::contains_errors)
        .def("get_message", &ErrorReporter::get_message)
        .def("get_status", &ErrorReporter::get_status)
        .def("reset", &ErrorReporter::reset);

    py::class_<RunOptions>(m, "XdynCommandLineArguments")
        .def(py::init<>())
        .def_readwrite(
            "yaml_filenames",
            &RunOptions::yaml_filenames,
            "List of YAML filenames to use")
        .def_readwrite("solver", &RunOptions::solver, "Solver name")
        .def_readwrite("wave_output", &RunOptions::wave_output, "Wave output")
        .def_readwrite(
            "assets_path",
            &RunOptions::assets_path,
            "Root directory relative mesh and seabed paths in the YAML are resolved against")
        .def_readwrite("initial_timestep", &RunOptions::initial_timestep, "Initial timestep")
        .def_readwrite("tstart", &RunOptions::tstart, "Start time")
        .def_readwrite("tend", &RunOptions::tend, "End time")
        .def_readwrite("catch_exceptions", &RunOptions::catch_exceptions);

    m.def(
        "run",
        [](const RunOptions& input_data, ErrorReporter& error_outputter) {
            return succeeds(error_outputter, input_data.catch_exceptions, [&input_data] {
                run(input_data);
            });
        },
        py::arg("input_data"),
        py::arg("error_outputter"),
        "Run a XDyn simulation from Python");
}
