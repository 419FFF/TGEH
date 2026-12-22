/* _func_000B7480: the closest attempt so far, 99.1% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000B7160.cpp */

void func_000B7480(void)
{
    extern float D_001E461C, D_00314054, D_00314170, D_001D27B8;
    extern int D_003142E4, D_00314240;
    void func_000B54A0(int);
    void func_000B54B0(int);
    void func_000B7340(void);
    char *p;

    p = (char *)D_00314240;
    if ((D_00314054 += D_001E461C) > 0.0f) {
        switch (D_003142E4) {
        case 0:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 1;
            break;
        case 3:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 4;
            break;
        case 6:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 7;
            break;
        case 2:
            D_003142E4 = 3;
            D_00314054 = -0.5f;
            break;
        case 5:
            D_003142E4 = 6;
            D_00314054 = -0.5f;
            break;
        case 8:
            func_000B54A0(0);
            func_000B54B0(0);
            *p = 1;
            break;
        }
    }
    if ((double)D_001D27B8 != (double)D_00314170) {
        if ((D_00314170 -= D_001E461C) < 0.0f) {
            D_00314170 = 0.0f;
            func_000B7340();
        }
    }
}
