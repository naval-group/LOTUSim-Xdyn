/*
 * transform_double_equal.hpp
 *
 * \date Apr 28, 2014
 * \author cec
 */

#pragma once

namespace ssc {
namespace kinematics {
class Transform;
}
}  // namespace ssc
bool double_equal(
    const ssc::kinematics::Transform& t1,
    const ssc::kinematics::Transform& t2,
    const double eps = 0);
