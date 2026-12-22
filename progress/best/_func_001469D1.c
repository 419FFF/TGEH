/* _func_001469D1: the closest attempt so far, 80.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001464F0.cpp */

int _func_001469D1(int fh)
{
    int func_001467F1(...), func_001467B0(...), func_0010AA7B(...);
    int __stdcall _func_0010BEA9(int);
    int func_001460D6(...), func_001460DF(...);
    void func_00146891(int);
    int retcode;
    if ((unsigned int)fh < _D_0037C2E0 && (OSFILE_00146E4B(fh) & 1)) {
        func_001467F1(fh);
        __try {
            if (OSFILE_00146E4B(fh) & 1) {
                if (!_func_0010BEA9(func_001467B0(fh)))
                    retcode = func_0010AA7B();
                else
                    retcode = 0;
                if (retcode == 0)
                    goto good;
                *(int *)func_001460DF() = retcode;
            }
            *(int *)func_001460D6() = 9;
            retcode = -1;
good:       ;
        }
        __finally {
            func_00146891(fh);
        }
        return retcode;
    }
    *(int *)func_001460D6() = 9;
    return -1;
}
