/*
 * extra_test_assertions.hpp
 *
 * \date 8 oct. 2012, 08:27:53
 * \author cec
 */

#pragma once

#include <cmath>

#define ASSERT_SMALL_RELATIVE_ERROR(expected, actual, tol) \
    ASSERT_NEAR(                                           \
        expected,                                          \
        actual,                                            \
        std::abs(expected) * (tol) > (tol) ? std::abs(expected) * (tol) : (tol))
#define EXPECT_SMALL_RELATIVE_ERROR(expected, actual, tol) \
    EXPECT_NEAR(                                           \
        expected,                                          \
        actual,                                            \
        std::abs(expected) * (tol) > (tol) ? std::abs(expected) * (tol) : (tol))
#define ASSERT_BIG_RELATIVE_ERROR(expected, actual, tol) \
    ASSERT_GT(                                           \
        std::abs((expected) - (actual)),                 \
        std::abs(expected) * (tol) > (tol) ? std::abs(expected) * (tol) : (tol))
