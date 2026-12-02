#include <stdexcept>
#include <string>

#include <gtest/gtest.h>

#include "xdyn/exceptions/Diagnostic.hpp"

namespace {
xdyn::Diagnostic input_error(const std::string& message)
{
    xdyn::Diagnostic d;
    d.status = xdyn::ErrorStatus::INVALID_INPUT;
    d.message = message;
    return d;
}
}  // namespace

TEST(Diagnostic, the_previous_sink_returns_even_when_the_body_throws)
{
    int outer = 0;
    int inner = 0;
    xdyn::with_diagnostic_sink(
        [&outer](const xdyn::Diagnostic&) { outer++; },
        [&inner] {
            EXPECT_ANY_THROW(
                xdyn::with_diagnostic_sink(
                    [&inner](const xdyn::Diagnostic&) { inner++; },
                    [] {
                        xdyn::report(input_error("first"));
                        throw std::runtime_error("escapes");
                    }));
            xdyn::report(input_error("second"));
        });
    EXPECT_EQ(1, inner);
    EXPECT_EQ(1, outer);
}

TEST(Diagnostic, only_an_internal_error_shows_its_location_to_a_user)
{
    xdyn::Diagnostic d = input_error("bad key");
    d.location = "Sim.cpp:42, in f";
    EXPECT_EQ(std::string::npos, xdyn::to_text(d).find(d.location));
    d.status = xdyn::ErrorStatus::INTERNAL_ERROR;
    EXPECT_NE(std::string::npos, xdyn::to_text(d).find(d.location));
}
