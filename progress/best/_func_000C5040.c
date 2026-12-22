/* _func_000C5040: the closest attempt so far, 99.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000C4AC0.cpp */

void func_000C5040(void)
{
    float a, b;
    D_00314F0C = D_00314F0C + D_001E461C;
    if (D_00314F0C > D_001D29F4) {
        a = (func_00131760() + D_001D27B0) * D_001D27EC;
        b = (func_00131760() + D_001D27B0) * D_001D27EC;
        if (func_00131760() < D_001D27EC) a = a * -1.0f;
        if (func_00131760() < D_001D27EC) b = b * -1.0f;
        if (D_00314FCC * a > D_001D27B8 && D_00314FD0 * b > D_001D27B8) {
            a = a * -1.0f;
            b = b * -1.0f;
        }
        D_00314F0C = 0.0f;
        D_00315990 = (a - D_00314FCC) * D_001D27EC;
        D_00315994 = (b - D_00314FD0) * D_001D27EC;
    }
    D_00314FCC = D_00315990 * D_001E461C + D_00314FCC;
    D_00314FD0 = D_00315994 * D_001E461C + D_00314FD0;
    if (D_00314F08 % (int)(D_00315F98 / D_001E461C) == 0 && (long double)D_00314FD4 == (long double)D_001D39B4)
        func_000C4600();
}
