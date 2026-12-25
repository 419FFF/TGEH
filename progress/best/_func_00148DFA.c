/* _func_00148DFA: the closest attempt so far, 26.5% match, by deep-permuter; it belongs in src/auto/text_00148D74.cpp */

extern "C" int __stdcall func_00148DFA(int *p)
{
    s32 result;
    __try {
        int v = *(volatile int *)p;
        result = 1;
    }
    __except (_exception_code() == (s32)0xc0000005) {
        register result = 0;
    }
    return result;
}
