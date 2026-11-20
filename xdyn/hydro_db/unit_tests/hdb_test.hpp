/*
 * hdb_test.hpp
 *
 *  Created on: Dec 14, 2014
 *      Author: cady
 */

#pragma once

#include <functional>

std::function<double(double)> get_interpolated_Br();
std::function<double(double)> get_interpolated_K();
