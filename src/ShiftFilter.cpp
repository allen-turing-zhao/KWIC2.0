class ShiftFilter : public Filter {
public:
    std::vector<std::string> process(
        const std::vector<std::string>& input) override
    {
        std::vector<std::string> result;

        for (const auto& line : input) {
            std::vector<std::string> words;
            std::string word;

            // split
            for (char c : line) {
                if (c == ' ') {
                    if (!word.empty()) {
                        words.push_back(word);
                        word.clear();
                    }
                }
                else {
                    word += c;
                }
            }
            if (!word.empty()) words.push_back(word);

            // circular shift
            for (size_t i = 0; i < words.size(); i++) {
                std::string shifted;
                for (size_t j = 0; j < words.size(); j++) {
                    shifted += words[(i + j) % words.size()];
                    if (j != words.size() - 1)
                        shifted += " ";
                }
                result.push_back(shifted);
            }
        }

        return result;
    }
};