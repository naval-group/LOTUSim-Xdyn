#include <string>

#include <gtest/gtest.h>

#include "ssc/decode_unit/DecodeUnit.h"
#include "ssc/decode_unit/UnitException.hpp"

using ssc::decode_unit::decodeUnit;
using ssc::decode_unit::UnitException;

TEST(DecodeUnit, decodes_a_unit_to_its_SI_factor)
{
    ASSERT_DOUBLE_EQ(1000, decodeUnit("km"));
    ASSERT_DOUBLE_EQ(1, decodeUnit("m/s^2"));
}

TEST(DecodeUnit, kn_is_a_knot)
{
    ASSERT_DOUBLE_EQ(decodeUnit("knot"), decodeUnit("kn"));
}

TEST(DecodeUnit, an_unknown_unit_throws_naming_it)
{
    try {
        decodeUnit("m/sec^2");
        FAIL();
    } catch (const UnitException& e) {
        EXPECT_EQ("unknown unit: sec", e.get_message());
    }
}
