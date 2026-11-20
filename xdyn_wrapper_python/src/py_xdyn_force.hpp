#pragma once

#include <pybind11/pybind11.h>

namespace py = pybind11;

void py_add_module_xdyn_force(py::module& m);
