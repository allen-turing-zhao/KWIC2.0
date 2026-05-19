#pragma once
#include "Filter.h"
#include <fstream>
#include <iostream>

class InputFilter : public Filter {
private:
    std::string filename;

public:
    explicit InputFilter(const std::string& file)
        : filename(file) {
    }

    std::vector<std::string> process(
        const std::vector<std::string>& input) override
    {
        std::vector<std::string> data;
        std::ifstream fin(filename);

        if (!fin.is_open()) {
            std::cerr << "Error: cannot open file " << filename << std::endl;
            return data;
        }

        std::string line;
        while (std::getline(fin, line)) {
            if (!line.empty()) {
                data.push_back(line);
            }
        }

        fin.close();
        return data;
    }
};