#pragma once
#include <vector>
#include <string>

//Filter ADT
class Filter {
public:
    virtual std::vector<std::string> process(
        const std::vector<std::string>& input) = 0;

    virtual ~Filter() = default;
};