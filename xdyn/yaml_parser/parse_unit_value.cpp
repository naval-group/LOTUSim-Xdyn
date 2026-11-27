#include "xdyn/yaml_parser/parse_unit_value.hpp"

#include "ssc/decode_unit/DecodeUnit.h"
#include "ssc/decode_unit/UnitException.hpp"

#include "xdyn/exceptions/InvalidInputException.hpp"

namespace {
double factor_to_SI(const std::string& unit)
{
    try {
        return ssc::decode_unit::decodeUnit(unit);
    } catch (const ssc::decode_unit::UnitException& e) {
        THROW(
            __PRETTY_FUNCTION__,
            InvalidInputException,
            "Unable to read unit '" << unit << "': " << e.get_message());
    }
}
}  // namespace

void xdyn::yaml_parser::parse_uv(const YAML::Node& node, std::vector<double>& d)
{
    const double factor = factor_to_SI(node["unit"].as<std::string>());
    d = node["values"].as<std::vector<double>>();
    for (std::vector<double>::iterator it = d.begin(); it != d.end(); ++it) {
        *it *= factor;
    }
}

void xdyn::yaml_parser::parse_uv(const YAML::Node& node, double& d)
{
    const double factor = factor_to_SI(node["unit"].as<std::string>());
    d = node["value"].as<double>() * factor;
}
