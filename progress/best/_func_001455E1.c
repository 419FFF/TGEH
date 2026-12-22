/* _func_001455E1: the closest attempt so far, 92.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00144678.cpp */

int _func_001455E1(unsigned int a, unsigned int b) {
    unsigned int n = a * b;
    if (!n) n = 1;
    for (;;) {
        if (n <= 0xffffffe0) {
            if (_D_0037C090 == 3) n = (n + 15) & 0xfffffff0;
            int r = _func_0010DA9F(_func_0010C459(), 8, n);
            if (r) return r;
        }
        if (!_D_0037BCBC) return 0;
        if (!_func_001461CF(n)) return 0;
    }
}
