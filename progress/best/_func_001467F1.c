/* _func_001467F1: the closest attempt so far, 96.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001464F0.cpp */

int _func_001467F1(int fh)
{
    int func_00143691(...);
    int func_0014616E(...);
    void func_00146888(void);
    char *entry = (char *)_D_0037C300[fh >> 5] + (fh & 31) * 40;
    if (*(int *)(entry + 8) == 0) {
        func_00143691(10);
        __try {
            if (*(int *)(entry + 8) == 0) {
                if (!func_0014616E(entry + 12, 4000))
                    return 0;
                (*(int *)(entry + 8))++;
            }
        }
        __finally {
            func_00146888();
        }
    }
    RtlEnterCriticalSection((char *)_D_0037C300[fh >> 5] + (fh & 31) * 40 + 12);
    return 1;
}
