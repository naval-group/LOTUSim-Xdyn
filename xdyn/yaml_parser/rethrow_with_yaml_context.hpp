/*
 * rethrow_with_yaml_context.hpp
 */

#pragma once

struct YamlModel;

/** \brief Call from a catch (...): rethrows an input error with the model's name and YAML line */
[[noreturn]] void rethrow_with_yaml_context(const YamlModel& yaml);
