/* _func_000814E0: the closest attempt so far, 98.5% match, by permuter; it belongs in src/auto/text_00080F20.cpp */

void _func_000814E0(Emitter **param_1, int param_2)
{
    int func_0011CD40(...);
    float func_00131760(void);
    float func_0012EA60(...);
    extern float D_001D27EC, D_001D2B64, D_001D3330, D_001D67AC, D_001D3E00, D_001D2808;
    int func_0011CDF0(...);
    int func_0011CE10(...);
    int func_0011CE20(...);
    int func_0011CE30(...);
    int func_0011CE50(...);
    int func_0011CF30(...);
    int func_0011CFC0(...);
    unsigned int i;
    float r;
    float *p;

    *param_1 = (Emitter *)func_0011CD40(10, 10, 1, 4, 1);
    i = 0;
    do {
        *(float *)(i + (int)(*param_1)->pos) = func_00131760() - D_001D27EC;
        *(float *)((int)(*param_1)->pos + i + 4) = func_00131760() - D_001D27EC;
        *(float *)((int)(*param_1)->pos + i + 8) = func_00131760() - D_001D27EC;
        func_0012EA60((int)(*param_1)->pos + i);
        p = (float *)((int)(*param_1)->pos + i);
        *p = func_00131760() * *p * D_001D2B64;
        p = (float *)((int)(*param_1)->pos + i + 4);
        *p = func_00131760() * *p * D_001D2B64;
        p = (float *)((int)(*param_1)->pos + i + 8);
        *p = func_00131760() * *p * D_001D2B64;
        i += 0xc;
    } while (i < 0x78);
    i = 0;
    do {
        *(float *)((unsigned short)i + (int)(*param_1)->vel) = D_001D67AC - func_00131760() * D_001D3330;
        *(float *)((int)(*param_1)->vel + i + 4) = func_00131760() * D_001D3330 + D_001D3E00;
        r = D_001D67AC - func_00131760() * D_001D3330;
        i += 0xc;
        *(float *)((int)(*param_1)->vel + i - 4) = r;
    } while (i < 0x78);
    *(int *)((*param_1)->col) = 0x3f800000;
    *(int *)((*param_1)->col + 1) = 0x3e4ccccd;
    *(int *)((*param_1)->col + 2) = 0x3f800000;
    *(int *)((*param_1)->col + 3) = 0x3f000000;
    i = 0;
    do {
        r = func_00131760();
        *(float *)(i + (int)(*param_1)->size) = r + r + D_001D2808;
        r = func_00131760();
        i += 8;
        *(float *)((int)(*param_1)->size + i - 4) = r + r + D_001D2808;
    } while (i < 0x20);
    *(int *)((*param_1)->tex) = 0;
    *(int *)((*param_1)->tex + 1) = 0;
    *(int *)((*param_1)->tex + 2) = 0x3f800000;
    *(int *)((*param_1)->tex + 3) = 0x3f800000;
    func_0011CDF0(param_2);
    func_0011CE10(param_2, 0);
    func_0011CE20(param_2, 0);
    func_0011CE30(param_2, 0x41200000, 0x41a00000);
    func_0011CE50(param_2, 0, 0, 0, 0xbe800000);
    func_0011CF30(param_2, 0x3fc00000, 0x40200000);
    func_0011CFC0(param_2, 0x41200000);
}
