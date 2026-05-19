#include <algorithm>

class SortFilter : public Filter {
public:
    std::vector<std::string> process(
        const std::vector<std::string>& input) override
    {
        std::vector<std::string> data = input;

        std::sort(data.begin(), data.end());

        return data;
    }
};