/* _func_00101430: the closest attempt so far, 79.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00100A60.cpp */

void _func_00101430(void)
{
    extern int D_003080AC, D_00324D7C, D_00324D74, D_00324D80, D_00324D78, D_00307CFC;
    extern float D_001D28C0, D_001D515C, D_001D27EC;
    extern char D_001DE4E4, D_001DE4D8, D_001DE4CC, D_001DE4C0, D_001DE4B4, D_001DE4A8, D_001DE49C;
    float _func_00131760(void); int _func_00103990(int, int); void _func_00101360(void); int _func_001031C0(int, char *);
    float f;
    if (D_003080AC == 2) {
        if (0 < D_00324D7C) {
            _func_00101360();
            return;
        }
    } else {
        D_00324D7C = D_00324D7C + 1;
        if (D_00324D74 != 0) {
            if (D_00324D74 == 1 || D_00324D74 == 2 || D_00324D74 == 3) {
                if (D_00324D7C < D_00324D80) return;
            } else if (D_00324D74 == 4) {
                if (D_00324D7C < D_00324D80) return;
            } else return;
        }
        D_00324D74 = D_00324D78;
        if (D_00324D78 == 4) D_00324D78 = 0;
        f = _func_00131760();
        if (D_00324D74 == 1) {
            _func_00103990(_func_001031C0(D_00307CFC, f < D_001D28C0 ? &D_001DE4E4 : (f < D_001D515C ? &D_001DE4D8 : &D_001DE4CC)), 0);
            D_00324D80 = D_00324D7C + 0x1a;
        }
        if (D_00324D74 == 2) {
            _func_00103990(_func_001031C0(D_00307CFC, f < D_001D27EC ? &D_001DE4C0 : &D_001DE4B4), 0);
            D_00324D80 = D_00324D7C + 0x1b;
        }
        if (D_00324D74 == 3) {
            _func_00103990(_func_001031C0(D_00307CFC, &D_001DE4A8), 0);
            D_00324D80 = D_00324D7C + 0x1c;
        }
        if (D_00324D74 == 4) {
            _func_00103990(_func_001031C0(D_00307CFC, &D_001DE49C), 0);
            D_00324D80 = D_00324D7C + 0x18;
        }
    }
}
