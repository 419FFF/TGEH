/* _func_00102870: the closest attempt so far, 78.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00102870.cpp */

void _func_00102870(int p)
{
    int func_00110060(...); int func_001100A0(...); float func_0011F7C0(...); int func_0011F270(...); int func_0012F730(...);
    extern int D_00324BD4, D_00324D38, D_00308158;
    int loc[3];
    __declspec(align(16)) int b[15];
    int *v = b + 12;
    int *o = (int*)(*(int*)(p + 0x78));
    unsigned char t = *(unsigned char*)((char*)o + 0x32);
    t = t >> 3;
    if ((t & 1) != 0) {
        func_00110060(D_00324BD4, b);
        o = (int*)*(int*)(p + 0x78);
        o[7] = v[0]; o[8] = v[1]; o[9] = v[2];
        *(int*)(p + 0xe4) = v[0]; *(int*)(p + 0xe8) = v[1]; *(int*)(p + 0xec) = v[2];
        return;
    }
    if (*(int*)(p + 0x80)) {
        func_00110060(*(int*)(*(int*)(p + 0x80) + 0x2c), b);
    } else if (*(int*)(p + 0xf0)) {
        func_001100A0(*(int*)(D_00324D38 + 0x2c), loc);
        func_00110060(*(int*)(p + 0xb8), b);
        float f = func_0011F7C0(*(int*)(p + 0xf0) + 4, loc[0] + 0x30, 10);
        func_0011F270(*(int*)(p + 0xf0) + 4, *(int*)&f, b + 12, 0);
    } else if (*(int*)(p + 0x7c) == D_00308158) {
        *(int*)(p + 0xe4) = o[7]; *(int*)(p + 0xe8) = o[8]; *(int*)(p + 0xec) = o[9];
        return;
    } else {
        func_00110060(*(int*)(*(int*)(p + 0x7c) + 0x2c), b);
        func_0012F730(loc, *(int*)(p + 0x78) + 0x1c, b);
        v[0] = loc[0]; v[1] = loc[1]; v[2] = loc[2];
    }
    *(int*)(p + 0xe4) = v[0]; *(int*)(p + 0xe8) = v[1]; *(int*)(p + 0xec) = v[2];
}
