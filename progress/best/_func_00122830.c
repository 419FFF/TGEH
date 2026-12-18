/* _func_00122830: the closest attempt so far, 43.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00121DB0.cpp */

int *func_00122830(void)
{
    extern int D_0032F904, D_0032F768, D_0032F900;
    extern int *D_0032F76C[];
    extern int *D_0032F75C;
    extern float D_001D27B8, D_001D290C, D_001DF108, D_001D27B0, D_001D55B4, D_001D29E0;
    int func_0013B380(...);
    int *p;
    int t;
    float sum, f, g;
    if (D_0032F904 == 0) return 0;
    t = func_0013B380(D_0032F904);
    D_0032F768 = D_0032F768 + 1;
    if (D_0032F768 == 1 && D_0032F900 != 0) {
        D_0032F76C[D_0032F900][0x4c / 4] += t;
    }
    sum = D_001D27B8;
    for (p = D_0032F75C; p != 0; p = (int *)*p) {
        int o = p[2];
        int c = *(int *)(o + 0x4c);
        f = (float)c;
        f = f * D_001DF108;
        *(unsigned int *)(o + 0x4c) = (unsigned int)(c * 3) >> 2;
        *(float *)(o + 0x50) = f;
        sum = sum + *(float *)(o + 0x50);
    }
    if (D_0032F75C != 0) {
        g = D_001D27B0 / sum;
        for (p = D_0032F75C; p != 0; p = (int *)*p) {
            int o = p[2];
            f = g * *(float *)(o + 0x50);
            *(float *)(o + 0x54) = f;
            *(float *)(o + 0x5c) = (*(float *)(o + 0x5c) * D_001D55B4 + f) * D_001D29E0;
            if (*(float *)(o + 0x58) < f) *(float *)(o + 0x58) = f;
        }
    }
    if (D_0032F904 != 0) {
        t = func_0013B380(D_0032F904);
        D_0032F768 = D_0032F768 - 1;
        if (D_0032F768 == 0 && D_0032F900 != 0) {
            D_0032F76C[D_0032F900][0x4c / 4] -= t;
        }
    }
    return D_0032F75C;
}
