/* _func_000D6E80: the closest attempt so far, 87.5% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_000D65D0.cpp */

void func_000D6E80()
{
    extern int D_0031B9B0, D_0031E504, D_0031B900, D_0031B9D0, D_0031BA60;
    extern char D_0031B9C0, D_0031E4E0, D_0031E500;
    extern char D_001DB028, D_001D2968, D_0031B860, D_0031BCA0, D_001DAF88, D_001DADE8;
    extern char D_001DB01C, D_0031B910, D_001DABE8, D_001DB00C, D_001DAFFC;
    extern char D_001DAFEC, D_001DAFE0, D_001DAFD0, D_001D70A4, D_001D7094, D_001D7084;
    extern float D_00307DB4, D_0031E4E8, D_0031E4EC, D_0031E4F0;
    extern float D_001D2BF4, D_001D27EC, D_001D2B64, D_001D504C, D_001D4EB0;
    extern int D_00307D08, D_00313A88, D_0031B864;
    void func_000D56C0(char *, int), func_000D50D0(char *, char *, int);
    void func_000D58C0(char *, int, int), func_000D5AD0(char *);
    void func_000D64F0(), func_000D6B70(), func_000D5810(), func_000D6C00();
    void func_000B6BE0(), func_000B6C80();
    char func_000D5A30(), func_000D5120(), func_000D5C80(), func_000D5C00(int);
    int func_001031C0(int, char *);
    void func_00103990(int, int);
    void func_000ECB20(int, float, float), func_00110060(int, void *), func_00091F00(void *);
    void func_0001B520(int, int, int), func_00091510(char *, int, void *, int, int);
    void func_00090180(float *, float *, float, float, unsigned int, int);

    __m128 aligned = _mm_setzero_ps();
    int display;
    signed char &digit = *(signed char *)&display;
    digit = 0;
    switch (D_0031B9B0) {
    case 0x11:
        D_0031B9B0 = 0x12;
        D_0031E504 = 0;
        break;
    case 0x12:
        digit = 3 - (int)(D_0031E504 * D_001D2BF4);
        if (digit < 1)
            digit = 1;
        func_000D56C0(&D_001DB028, 0x13);
        func_000D50D0(&D_0031B860, &D_001D2968, 2);
        func_000D58C0(&D_0031BCA0, display, 1);
        func_000D5A30();
        if (!(++D_0031E504 & 1))
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAF88), 0);
        break;
    case 0x13:
        func_000D56C0(&D_001DADE8, 0x14);
        break;
    case 0x14:
        D_0031E4E8 = D_00307DB4;
        D_0031B9B0 = 0x15;
        func_00103990(func_001031C0(D_0031B9D0, &D_001DB01C), 1);
        break;
    case 0x15: {
        func_000D50D0(&D_0031B910, &D_001DABE8, 2);
        D_0031B900 = 0x1b;
        func_000D6B70();
        func_000D5810();
        func_000D6C00();
        char cancel = func_000D5C80();
        if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A88 * 24) != 0
            && D_0031E4E0 == 3) {
            digit = 1;
            char selection = func_000D5A30();
            if (selection == 0) {
                func_00103990(func_001031C0(D_0031B9D0, &D_001DB00C), 0);
            } else if (selection == 3) {
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFFC), 0);
                D_0031B9B0 = 0x16;
                D_0031B900 = 0x1c;
                D_0031E4EC = D_00307DB4;
            } else {
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFE0), 0);
            }
        }
        if (func_000D5C00(display)) {
            D_0031B9B0 = 0x18;
            D_0031E4F0 = D_00307DB4;
            func_000ECB20(0, 50.0f, 5.0f);
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFEC), 0);
        }
        if (cancel)
            goto noBackdrop;
        break;
    }
    case 0x16:
        func_000D6C00();
        if (D_00307DB4 - D_0031E4EC >= D_001D27EC) {
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFD0), 0);
            D_0031E4EC = D_00307DB4;
        }
        break;
    case 0x17:
        goto finish;
    case 0x18: {
        if (!(D_00307DB4 - D_0031E4F0 < D_001D2B64)) {
            D_0031B9B0 = 0x19;
            return;
        }
        if (!D_0031E500) {
            float matrix[16];
            float rect[4];
            func_00110060(*(int *)(D_0031B864 + 0x2c), matrix);
            func_00091F00(matrix);
            matrix[12] += D_001D504C;
            matrix[13] += D_001D4EB0;
            func_0001B520(D_0031BA60, 255, 1);
            func_00091510(&D_001D70A4, D_0031BA60, matrix, 0, 0);
            func_00091510(&D_001D7094, D_0031BA60, matrix, 0, 0);
            func_00091510(&D_001D7084, D_0031BA60, matrix, 0, 0);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 1;
            rect[3] = 1;
            func_00090180(rect, &matrix[12], 500.0f, 1.0f, 0xff4080c0, 0);
            D_0031E500 = 1;
        }
        return;
    }
    case 0x19:
        if (D_0031B9C0)
            goto run;
        func_000B6C80();
        return;
    }
    func_000D5AD0(&D_0031BCA0);
    goto draw;
noBackdrop:
    func_000D5AD0(0);
draw:
    func_000D64F0();
    if (func_000D5120() || D_0031B9C0) {
finish:
        D_0031B9C0 = 1;
run:
        func_000B6BE0();
    }
}
