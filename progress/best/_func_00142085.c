/* _func_00142085: the closest attempt so far, 94.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00141815.cpp */

void _func_00142085(int *rn, int dc, int *fi, int target)
{
    extern int _func_00142880(void);
    extern void _func_00142ACC(void);
    extern void __stdcall _func_00142B00(int, int *, int);
    extern int _func_00142067(void);
    extern void _func_00142138(void);
    int cur = rn[2];
    int next;
    ++*(int *)(_func_00142880() + 0x80);
    __try {
        while (cur != target) {
            if (cur <= -1 || cur >= fi[1])
                _func_00142ACC();
            next = ((int *)fi[2])[cur * 2];
            __try {
                if (((int *)fi[2])[cur * 2 + 1]) {
                    rn[2] = next;
                    _func_00142B00(((int *)fi[2])[cur * 2 + 1], rn, 0x103);
                }
            } __except (_func_00142067()) {
            }
            cur = next;
        }
    } __finally {
        _func_00142138();
    }
    if (cur != target)
        _func_00142ACC();
    rn[2] = cur;
}
