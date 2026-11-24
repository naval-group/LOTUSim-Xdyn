#pragma once

#include <ostream>
#include <string>
#include <vector>

#include "xdyn/observers/DictObserver.hpp"

class JsonObserver : public DictObserver {
public:
    explicit JsonObserver(const std::string& filename);
    JsonObserver(const std::string& filename, const std::vector<std::string>& d);
    ~JsonObserver() override;

private:
    void flush_after_write() override;

    bool output_to_file;
    std::ostream& os;
};
