/* _func_000C47A0: the closest attempt so far, 95.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C47A0(void)
{
    extern unsigned char D_00315C90;
    extern float D_00316020, D_00314FA8, D_00316024, D_00314FAC, D_001E461C, D_001D2808, D_001D9CD4, D_001D27B0, D_001D2D4C;
    extern int D_00313B34, D_00313AD0;
    extern char* D_00307D08;
    if (D_00315C90) {
        float t;
        D_00316020 = D_00314FA8;
        D_00316024 = D_00314FAC;
        D_00314FA8 = D_001E461C * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313B34 * 0x18) * D_001D2808 + D_00314FA8;
        t = D_001E461C * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) * D_001D2808 + D_00314FAC;
        D_00314FA8 = D_00314FA8 * D_001D9CD4;
        D_00314FAC = t * D_001D9CD4;
        if (D_00314FA8 > D_001D27B0)
            D_00314FA8 = 1.0f;
        else if (D_00314FA8 < D_001D2D4C)
            D_00314FA8 = -1.0f;
        if (D_00314FAC > D_001D27B0)
            D_00314FAC = 1.0f;
        else if (D_00314FAC < D_001D2D4C)
            D_00314FAC = -1.0f;
    }
}
