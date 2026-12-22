/* _func_0006EC40: the closest attempt so far, 83.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0006E760.cpp */

void func_0006EC40(void)
{
    extern float D_001D27B8, D_001D27B0, D_002FA014, D_002FA018, D_002FA01C, D_002FA020, D_0032923C;
    extern int D_002FA024;
    struct S9 { float f[9]; };
    int func_0011F8D0(...);
    int obj;
    struct S9 local;
    if ((double)D_002FA014 == (double)D_001D27B8)
        return;
    D_002FA018 = (float)(((double)D_0032923C - (double)D_002FA020) / (double)D_002FA014 + (double)D_002FA018);
    if ((double)D_002FA018 < (double)D_001D27B8) {
        D_002FA018 = 0.0f;
        if ((double)D_002FA014 < (double)D_001D27B8)
            D_002FA014 = 0.0f;
    } else if ((double)D_002FA018 > (double)D_001D27B0) {
        D_002FA018 = 1.0f;
        if ((double)D_002FA014 > (double)D_001D27B8)
            D_002FA014 = 0.0f;
    }
    *(int *)&D_002FA020 = *(int *)&D_0032923C;
    obj = *(int *)(D_002FA024 + 0x2c);
    local = *(struct S9 *)(obj + 0xe4);
    local.f[7] = (float)((double)D_002FA01C * (double)D_002FA018);
    func_0011F8D0(obj, &local);
}
