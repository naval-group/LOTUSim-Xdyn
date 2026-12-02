#include <functional>
#include <string>
#include <vector>

#include <gtest/gtest.h>

#include "xdyn/core/ModelTable.hpp"
#include "xdyn/exceptions/Diagnostic.hpp"
#include "xdyn/exceptions/InternalErrorException.hpp"
#include "xdyn/simulator_api/ErrorReporter.hpp"

namespace {
std::vector<xdyn::Diagnostic> reported_by(ErrorReporter& reporter, const std::function<void()>& f)
{
    std::vector<xdyn::Diagnostic> reported;
    xdyn::with_diagnostic_sink(
        [&reported](const xdyn::Diagnostic& d) { reported.push_back(d); },
        [&reporter, &f] { reporter.run_and_report_errors(f); });
    return reported;
}
}  // namespace

TEST(ErrorReporter, success_reports_nothing)
{
    ErrorReporter reporter;
    EXPECT_TRUE(reported_by(reporter, [] {}).empty());
    EXPECT_FALSE(reporter.contains_errors());
    EXPECT_EQ("", reporter.get_message());
}

TEST(ErrorReporter, an_input_error_keeps_its_hint_apart)
{
    ErrorReporter reporter;
    const auto reported =
        reported_by(reporter, [] { throw_unknown_name("solver", "rk5", {"euler", "rk4"}); });
    ASSERT_EQ(1U, reported.size());
    const auto& d = reporter.get_diagnostic();
    EXPECT_EQ(ErrorReporter::Status::INVALID_INPUT, d.status);
    EXPECT_EQ(std::string::npos, d.message.find("Did you mean")) << d.message;
    EXPECT_EQ("Did you mean 'rk4'?", d.hint);
}

TEST(ErrorReporter, an_internal_error_shows_where_it_was_thrown)
{
    ErrorReporter reporter;
    reported_by(reporter, [] { THROW(__PRETTY_FUNCTION__, InternalErrorException, "bug"); });
    EXPECT_EQ(ErrorReporter::Status::INTERNAL_ERROR, reporter.get_status());
    EXPECT_NE(std::string::npos, reporter.get_message().find("ErrorReporterTest.cpp:"))
        << reporter.get_message();
}

TEST(ErrorReporter, each_run_starts_from_no_error)
{
    ErrorReporter reporter;
    reported_by(reporter, [] { THROW(__PRETTY_FUNCTION__, InternalErrorException, "bug"); });
    reported_by(reporter, [] {});
    EXPECT_FALSE(reporter.contains_errors());
}
