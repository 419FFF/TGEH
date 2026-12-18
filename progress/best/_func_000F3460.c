/* _func_000F3460: the closest attempt so far, 62.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000F3230.cpp */

void _func_000F3460(void)
{
    extern int D_003246F8, D_00307D08, D_00313AC4, D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
    extern int D_00324668, D_00324694, D_003246D4;
    extern char D_00324614, D_001D52B0, D_0032466C[], D_0032466D[], D_0032466E[], D_0032466F[];
    int func_000EEFD0(...); int func_00103210(char *); int func_00103990(...); int func_000F33C0(...); int func_000EDF00(...);
    int old;
    int base;
    short sv;
    const char *s;
    const char *p;

    old = D_003246F8;
    func_000EEFD0();
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == 1) {
        func_00103990(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        *(int *)&D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (D_003246F8 > -1) {
        base = *(int *)(D_00307D08 + 0x10);
        if (*(short *)(base + 0x10 + D_00313A6C * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313A64 * 0x18)) != 1) {
            if (*(short *)(base + 0x10 + D_00313A80 * 0x18) == 0 && sv != -1) {
                if (*(short *)(base + 0x10 + D_00313B38 * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313B10 * 0x18)) != -1) {
                    if (*(short *)(base + 0x10 + D_00313AC0 * 0x18) != 0 || sv == 1)
                        D_003246F8 = D_0032466F[D_003246F8 * 5];
                } else {
                    D_003246F8 = D_0032466E[D_003246F8 * 5];
                }
            } else {
                D_003246F8 = D_0032466D[D_003246F8 * 5];
            }
        } else {
            D_003246F8 = D_0032466C[D_003246F8 * 5];
        }
        if (old != D_003246F8) {
            extern int D_003246EC;
            switch (D_003246F8) {
            case 0: func_000ED750(4); return;
            case 1: s = D_001DCA00; break;
            case 2: s = D_001DCA24; break;
            case 3: func_000ED750(2); return;
            case 4: s = D_001DC9F0; break;
            case 5: func_000ED750(8); return;
            case 6: s = D_001DCA10; break;
            case 7: func_000ED750(1); return;
            default: return;
            }
            D_00324650 = func_000AFD10(s);
            p = D_00324650;
            while (*p++) {}
            D_00324648 = p - (D_00324650 + 1);
            D_0032464C = 0;
            *(int *)&D_0032465C = 0x43250000;
            *(int *)&D_00324654 = 0x43f28000;
            *(int *)&D_00324658 = 0x43f28000;
            *(int *)&D_00324660 = 0x43f28000;
            D_00324664 = 0;
        }
    }
}
