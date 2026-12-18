/* _func_000E3430: the closest attempt so far, 81.3% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000E2F50.cpp */

void func_000E3430(void)
{
    extern int D_00322498;
    extern float D_003224A0[];
    extern float D_001D288C, D_001E461C, D_001D27B8;
    extern int D_0032249C[];
    int i;
    for (i = 0; i < D_00322498; ++i) {
        float v = D_003224A0[i * 2];
        if (v > D_001D288C) {
            v -= D_001E461C;
            D_003224A0[i * 2] = v;
            if (v < D_001D27B8) {
                D_003224A0[i * 2] = -1.0f;
                *(unsigned char *)(D_0032249C[i * 2] + 0x14) = 1;
            }
        }
    }
}
