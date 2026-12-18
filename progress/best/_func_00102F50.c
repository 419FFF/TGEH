/* _func_00102F50: the closest attempt so far, 70.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00102870.cpp */

void func_00102F50(int p)
{
    int func_001100A0(...); int func_0012E6D0(...); float func_0012E940(...); int func_00102A80(...); int func_0011C3E0(...); int func_00128C00(...);
    extern int D_00324BD4; extern char D_001E5EC9;
    int loc; char v[16];
    int best = 0;
    int *n;
    int self = p;
    func_001100A0(D_00324BD4, &loc);
    func_0012E6D0(v, self + 0xe4, loc + 0x30);
    *(float*)&p = func_0012E940(v);
    for (n = *(int**)(*(int*)(self + 0x78) + 8); n; n = (int*)*n) {
        int o = n[1];
        unsigned char fl;
        func_00102A80(o);
        if (*(int*)(o + 0xb8)) {
            fl = (unsigned char)*(volatile unsigned short*)(o + 0xb6);
            if (!((fl >> 5) & 1) && !((fl >> 4) & 1)) {
                func_001100A0(D_00324BD4, &loc);
                func_0012E6D0(v, o + 0xe4, loc + 0x30);
                float d = func_0012E940(v);
                if (d > *(float*)&p) { *(float*)&p = d; best = o; }
            }
        }
    }
    if (best) {
        int h;
        unsigned short fa;
        *(unsigned char*)(best + 0xb6) &= 0xfd;
        h = *(int*)(best + 0xb8);
        if (D_001E5EC9) {
            if (*(int*)(best + 0x88) || *(int*)(best + 0x8c)) func_0011C3E0(best + 0x88);
            *(int*)(best + 0x88) = 0;
            *(int*)(best + 0x8c) = 0;
            if (*(int*)(best + 0xb8)) func_00128C00(*(int*)(best + 0xb8));
        }
        *(int*)(best + 0xb8) = 0;
        fa = *(unsigned short*)(self + 0xb6);
        *(int*)(self + 0xb8) = h;
        if (((*(unsigned char*)(best + 0xb6)) >> 4) & 1) fa |= 0x10; else fa &= 0xffef;
        *(unsigned short*)(self + 0xb6) = fa;
        if ((fa >> 4) & 1) *(unsigned char*)(best + 0xb6) |= 0x10; else *(unsigned char*)(best + 0xb6) &= 0xef;
        fa = *(unsigned short*)(self + 0xb6);
        if (((*(unsigned char*)(best + 0xb6)) >> 5) & 1) fa |= 0x20; else fa &= 0xffdf;
        *(unsigned short*)(self + 0xb6) = fa;
        if ((fa >> 5) & 1) *(unsigned char*)(best + 0xb6) |= 0x20; else *(unsigned char*)(best + 0xb6) &= 0xdf;
    }
}
