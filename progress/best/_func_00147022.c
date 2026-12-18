/* _func_00147022: the closest attempt so far, 72.3% match, by claude-opus-medium-2; it belongs in src/auto/text_001464F0.cpp */

int _func_00147022(int fh, char *buf, unsigned int cnt)
{
    int _func_001467F1(...);
    int _func_00146891(...);
    int r;
    if ((unsigned int)fh < _D_0037C2E0 && (OSFILE_00146E4B(fh) & 1)) {
        _func_001467F1(fh);
        __try {
            if (OSFILE_00146E4B(fh) & 1) {
                r = _func_00146E4B(fh, buf, cnt);
            } else {
                *(int *)func_001460D6() = 9;
                *(int *)func_001460DF() = 0;
                r = -1;
            }
        }
        __finally {
            _func_00146891(fh);
        }
        return r;
    }
    *(int *)func_001460D6() = 9;
    *(int *)func_001460DF() = 0;
    return -1;
}
