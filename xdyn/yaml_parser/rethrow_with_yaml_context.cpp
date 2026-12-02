/*
 * rethrow_with_yaml_context.cpp
 */

#include "xdyn/yaml_parser/rethrow_with_yaml_context.hpp"

#include <iomanip>
#include <sstream>
#include <string>

#include <boost/algorithm/string.hpp>
#include <yaml-cpp/exceptions.h>

#include "xdyn/exceptions/InvalidInputException.hpp"
#include "xdyn/input/YamlModel.hpp"

namespace {
std::string replace_whitespace(std::string str)
{
    boost::replace_all(str, " ", "⸱");
    boost::replace_all(str, "\t", "→");
    return str;
}

std::string excerpt(const std::string& yaml, const int problematic_line)
{
    std::istringstream iss(yaml);
    int total_nb_of_lines = 0;
    for (std::string line; std::getline(iss, line);) {
        total_nb_of_lines++;
    }
    const int width = static_cast<int>(std::to_string(total_nb_of_lines).length());
    iss.clear();
    iss.seekg(0, std::istringstream::beg);
    std::stringstream ss;
    int line_number = 1;
    for (std::string line; std::getline(iss, line); line_number++) {
        ss << (line_number == problematic_line ? "> " : "  ") << std::setw(width) << line_number
           << " | " << replace_whitespace(line) << std::endl;
    }
    return ss.str();
}
}  // namespace

void rethrow_with_yaml_excerpt(const std::string& yaml)
{
    try {
        throw;
    } catch (const YAML::Exception& e) {
        if (e.mark.is_null()) {
            THROW(
                __PRETTY_FUNCTION__,
                InvalidInputException,
                "There is a syntax problem with the YAML file: " << e.msg << ".");
        }
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "There is a syntax problem with the YAML file line "
                << e.mark.line + 1 << ", column " << e.mark.column + 1 << ": " << e.msg << "."
                << std::endl
                << "As all YAML files supplied are concatenated, the line number is the one in the concatenated YAML, which was:"
                << std::endl
                << excerpt(yaml, e.mark.line + 1));
    }
}

void rethrow_with_yaml_context(const YamlModel& yaml)
{
    const std::string context = "Invalid input data for model '" + yaml.model + "'.";
    try {
        throw;
    } catch (const InvalidInputException& exception) {
        THROW_WITH_HINT(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            context << std::endl
                    << exception.get_message() << std::endl
                    << "Model containing error is defined line "
                    << yaml.index_of_first_line_in_global_yaml << " of the YAML file.",
            exception.hint());
    } catch (const YAML::Exception& exception) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            context << std::endl
                    << "Model containing error is defined line "
                    << yaml.index_of_first_line_in_global_yaml << " of the YAML file." << std::endl
                    << "The error was: " << exception.msg);
    }
}
