/* _func_00142902@4: the closest attempt so far, 97.1% match, by claude-fable-low-1; it belongs in src/auto/text_001427DE.cpp */

void __stdcall func_00142902(int arg)
{
    extern int D_002E9360;
    extern int *D_0037C098;
    int func_001436BF(...);
    void func_00143691(int);
    void func_001429C2(void);
    int *p = (int *)arg;
    int *q;
    if (p != 0) {
        if (p[9]) func_001436BF(p[9]);
        if (p[11]) func_001436BF(p[11]);
        if (p[13]) func_001436BF(p[13]);
        if (p[15]) func_001436BF(p[15]);
        if (p[17]) func_001436BF(p[17]);
        if (p[18]) func_001436BF(p[18]);
        if (p[21] != (int)&D_002E9360) func_001436BF(p[21]);
        func_00143691(13);
        __try {
            q = (int *)p[24];
            if (q != 0 && --*q == 0 && q != D_0037C098)
                func_001436BF(q);
        } __finally {
            func_001429C2();
        }
        func_001436BF(p);
    }
}
