/* _func_0006EC40: the closest attempt so far, 24.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0006E760.cpp */

void _func_0006EC40(void)
{
    extern float D_001D27B8, D_001D27B0, D_002FA014, D_002FA018, D_002FA01C, D_002FA020, D_0032923C;
    extern int D_002FA024;
    int func_0011F8D0(...);
    int iVar1;
    int local[9];
    float local_c;
    if (D_002FA014 == D_001D27B8)
        return;
    D_002FA018 = (D_0032923C - D_002FA020) / D_002FA014 + D_002FA018;
    if (D_001D27B8 <= D_002FA018) {
        if ((D_002FA018 <= D_001D27B0) || (D_002FA018 = 1.0f, D_002FA014 <= D_001D27B8))
            goto L;
    } else {
        D_002FA018 = 0.0f;
        if (D_001D27B8 <= D_002FA014)
            goto L;
    }
    D_002FA014 = 0.0f;
L:
    D_002FA020 = D_0032923C;
    iVar1 = *(int *)(D_002FA024 + 0x2c);
    {
        int *s = (int *)(iVar1 + 0xe4);
        int *d = local;
        int n;
        for (n = 9; n != 0; n--)
            *d++ = *s++;
    }
    local_c = D_002FA01C * D_002FA018;
    func_0011F8D0(iVar1, local);
}
