class Pipeline {
private:
    std::vector<Filter*> filters;

public:
    void add(Filter* f) {
        filters.push_back(f);
    }

    void execute() {
        std::vector<std::string> data;

        for (auto* f : filters) {
            data = f->process(data);
        }
    }
};