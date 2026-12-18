/* _func_00105D40: the closest attempt so far, 89.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00105380.cpp */

void _func_00105D40(float param_1, char param_2)
{
    extern float D_003250E0, D_003250EC, D_003250F4, D_00324F88, D_001D54D4, D_001D27B8;
    extern char D_00324F90, D_00325090, D_001D4E88;
    extern int D_001E623C, D_001E6238, D_00313A74, D_003250F8, D_003250E4, D_0032B70C;
    int func_000A7D70(...); int func_0012F120(...); int func_000843B0(...);
    int func_00120E00(...); int func_00120F60(...); int func_00120F70(...);
    int func_00120E20(...); int func_00120EA0(...); float func_00121A30(...);
    int func_00131460(...); int func_00120F80(...); int func_00120E50(...);
    int func_00120E70(...); int func_00120ED0(...); int func_00121990(...);
    int func_00105990(...); int func_00105510(...);
    __declspec(align(16)) int buf[12];
    float local;
    int r;
    D_003250E0 = param_1;
    if (D_00324F90 != 0) {
        if (func_000A7D70() == 0 || param_2 != 0) {
            func_0012F120(buf);
            int v = D_001E623C;
            buf[0] = v;
            buf[5] = v;
            buf[10] = v;
            func_000843B0(0x18, buf, 0x3f060a8b, 0x3faaaaab, D_001E6238, 0x43a00000, 0x43510000, 0x4497c000, 0x4498c000);
        }
        func_00120E00(D_00313A74);
        func_00120F60(0x3f666666);
        func_00120F70(0x3f800000);
        func_00120E20(0x42400000, 0x43b80000, 0x44080000, 0x42800000);
        func_00120EA0(1, 0, 1, 0);
        D_003250EC = func_00121A30(&D_001D4E88, &D_00324F90);
        r = func_00131460((D_003250E0 - D_003250F4) / D_00324F88);
        local = (float)r;
        if (D_003250EC - D_001D54D4 < local) local = D_003250EC - D_001D54D4;
        if (local < D_001D27B8) local = 0.0f;
        func_00120F80(0, 0);
        func_00120E50(0x43880000, -local);
        func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
        func_00120ED0(4, 5);
        D_00325090 = 0;
        D_003250F8 = 0;
        D_003250E4 = 0;
        D_0032B70C = (int)&func_00105510;
        func_00121990(&D_001D4E88, &D_00324F90);
        D_0032B70C = 0;
        if (D_003250F8 != 0) func_00105990();
        func_00120E20(0, 0, 0x44200000, 0x43f00000);
    }
}
