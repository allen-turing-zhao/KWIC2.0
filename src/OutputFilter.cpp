#include <iostream>

class OutputFilter : public Filter {
public:
    std::vector<std::string> process(
        const std::vector<std::string>& input) override
    {
        for (const auto& line : input) {
            std::cout << line << std::endl;
        }
        return input;
    }
};