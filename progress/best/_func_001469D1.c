/* _func_001469D1: the closest attempt so far, 24.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_001464F0.cpp */

void _func_001469D1(unsigned int n) {
    extern int _D_001E2720;
    int func_0013EEE4(...), func_001467B0(...), func_0010BEA9(...), func_0010AA7B(...);
    int func_001460D6(...), func_001460DF(...), func_00146A6F(...), func_00146A77(...), func_0013EF1F(...);
    void func_001467F1(...);
    int *entry;
    int result;
    func_0013EEE4(&_D_001E2720, 0xc);
    if (n >= _D_0037C2E0) {
        func_00146A77();
        return;
    }
    entry = (int *)((char *)_D_0037C300[n >> 5] + (n & 31) * 40);
    if ((((unsigned char *)entry)[4] & 1) == 0) {
        *(int *)func_001460D6() = 9;
        func_0013EF1F();
        return;
    }
    func_001467F1(n);
    if ((((unsigned char *)entry)[4] & 1) != 0) {
        result = func_001467B0(n);
        if (func_0010BEA9(result) == 0) result = func_0010AA7B();
        else result = 0;
        if (result != 0) {
            *(int *)func_001460DF() = result;
            *(int *)func_001460D6() = 9;
            func_00146A6F();
        }
    }
    func_0013EF1F();
}
