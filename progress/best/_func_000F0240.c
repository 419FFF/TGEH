/* _func_000F0240: the closest attempt so far, 83.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EFBE0.cpp */

void func_000F0240(int *a, int *b, int c)
{
    switch (c) {
    case 2:
        *a = 3;
        if (D_0031125C) { *b = 8; return; }
        if (D_00310FA8) { *b = 7; return; }
        *b = (D_00310CF4 != 0) + 5;
        return;
    case 3:
        *a = 4;
        if (!D_0031125C) {
            if (!D_00310FA8) { *b = (D_00310CF4 != 0) + 5; return; }
            goto l7;
        }
        goto l8;
    case 4:
        *a = 5;
        *b = 3;
        return;
    case 5:
        *a = (D_00310CF4 ? 6 : 3);
        *b = 4;
        return;
    case 6:
        *a = (D_00310FA8 != 0) * 4 + 3;
        *b = 5;
        return;
    case 7:
        *a = (D_0031125C ? 8 : 3);
        *b = 6;
        return;
    case 8:
        *a = 3;
    l7:
        *b = 7;
        return;
    case 9:
        *a = 2;
    l8:
        *b = 8;
        return;
    }
}
