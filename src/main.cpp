int main() {
    Pipeline pipeline;

    InputFilter input("input.txt");  
    ShiftFilter shift;
    SortFilter sort;
    OutputFilter output;

    pipeline.add(&input);
    pipeline.add(&shift);
    pipeline.add(&sort);
    pipeline.add(&output);

    pipeline.execute();

    return 0;
}