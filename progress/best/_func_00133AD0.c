/* _func_00133AD0: the closest attempt so far, 70.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00132E10.cpp */

void func_00133AD0(unsigned char idx, unsigned char flags, int v)
{
    extern int D_00332380[];
    extern int D_00332458[], D_0033245C[], D_00159EF0[], D_00159EF4[];
    extern unsigned int D_00159EE8;
    if (D_00332380[idx] != v) {
        func_0014BB30(idx, v);
        D_00332380[idx] = v;
    }
    if (flags & 1) {
        if (D_00332458[idx * 32] != 3) {
            D_00159EF0[idx * 32] = 3;
            D_00332458[idx * 32] = 3;
            D_00159EE8 |= 1 << idx;
        }
    } else {
        if (D_00332458[idx * 32] != 1) {
            D_00159EF0[idx * 32] = 1;
            D_00332458[idx * 32] = 1;
            D_00159EE8 |= 1 << idx;
        }
    }
    if (flags & 2) {
        if (D_0033245C[idx * 32] != 3) {
            D_00159EF4[idx * 32] = 3;
            D_0033245C[idx * 32] = 3;
            D_00159EE8 |= 1 << idx;
        }
    } else {
        if (D_0033245C[idx * 32] != 1) {
            D_00159EF4[idx * 32] = 1;
            D_0033245C[idx * 32] = 1;
            D_00159EE8 |= 1 << idx;
        }
    }
}
