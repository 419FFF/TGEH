/* _func_000C5040: the closest attempt so far, 52.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C4AC0.cpp */

void func_000C5040(void)
{
    float a, b;
    D_00314F0C = (float)((double)D_00314F0C + (double)D_001E461C);
    if ((double)D_001D29F4 < (double)D_00314F0C) {
        a = (float)(((double)func_00131760() + (double)D_001D27B0) * (double)D_001D27EC);
        b = (float)(((double)func_00131760() + (double)D_001D27B0) * (double)D_001D27EC);
        if ((double)func_00131760() < (double)D_001D27EC) a = (float)((double)a * (double)D_001D2D4C);
        if ((double)func_00131760() < (double)D_001D27EC) b = (float)((double)b * (double)D_001D2D4C);
        if ((double)D_001D27B8 < (double)D_00314FCC * (double)a && (double)D_001D27B8 < (double)D_00314FD0 * (double)b) {
            a = (float)((double)a * (double)D_001D2D4C);
            b = (float)((double)b * (double)D_001D2D4C);
        }
        D_00314F0C = 0.0f;
        D_00315990 = (float)(((double)a - (double)D_00314FCC) * (double)D_001D27EC);
        D_00315994 = (float)(((double)b - (double)D_00314FD0) * (double)D_001D27EC);
    }
    D_00314FCC = (float)((double)D_00315990 * (double)D_001E461C + (double)D_00314FCC);
    D_00314FD0 = (float)((double)D_00315994 * (double)D_001E461C + (double)D_00314FD0);
    if (D_00314F08 % (int)((double)D_00315F98 / (double)D_001E461C) == 0 && (double)D_00314FD4 == (double)D_001D39B4)
        func_000C4600();
}
