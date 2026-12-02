#include <stdexcept>
#include <string>
#include <vector>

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

// the CLI suite fails a run whose output says "Warning"
TEST(Diagnostic, a_warning_says_it_is_one)
{
    xdyn::Diagnostic d;
    d.severity = xdyn::Severity::warning;
    d.message = "spin ratio saturated";
    EXPECT_EQ(0U, xdyn::to_text(d).find("Warning"));
}

TEST(Diagnostic, a_scope_reports_a_sources_first_warning_then_counts_its_repeats)
{
    std::vector<xdyn::Diagnostic> received;
    xdyn::with_diagnostic_sink(
        [&received](const xdyn::Diagnostic& d) { received.push_back(d); },
        [&received] {
            xdyn::warn("MMG propeller 'P1' advance ratio", "J = 1.3");
            xdyn::warn("MMG propeller 'P1' advance ratio", "J = 1.4");
            xdyn::warn("MMG propeller 'P1' advance ratio", "J = 1.5");
            xdyn::warn("MMG propeller 'P1' wake factor", "negative");
            ASSERT_EQ(2U, received.size());
            EXPECT_EQ("J = 1.3", received[0].message);
            EXPECT_EQ("MMG propeller 'P1' wake factor", received[1].source);
        });
    ASSERT_EQ(3U, received.size());
    EXPECT_EQ(xdyn::Severity::warning, received[2].severity);
    EXPECT_EQ("MMG propeller 'P1' advance ratio", received[2].source);
    EXPECT_EQ("repeated 2 more times", received[2].message);
}

TEST(Diagnostic, each_scope_counts_its_own_repeats)
{
    int warnings = 0;
    xdyn::with_diagnostic_sink(
        [&warnings](const xdyn::Diagnostic&) { warnings++; },
        [] {
            xdyn::with_diagnostic_sink(
                [](const xdyn::Diagnostic&) {},
                [] { xdyn::warn("resistance curve", "Va out of range"); });
            xdyn::warn("resistance curve", "Va out of range");
        });
    EXPECT_EQ(1, warnings);
}
