/* _func_00039F90: the closest attempt so far, 91.7% match, by claude-opus-5-5-medium-2; it belongs in src/auto/text_000397C0.cpp */

void func_00039F90(int a, int *p)
{
    int same;
    int h;
    double f;
    Mtx39F90 m;
    if (func_000A21A0(p[0x9d])) {
        func_000A1D10(p[0x9d], 1, 0, (int)&D_0000FFFF, 0x42480000, 0);
        p[0] = 0x2c;
        p[0x27] = 0;
        *((char *)p + 0x310) = 0;
    }
    *((char *)p + 0x311) = 0;
    p[0xc7] = 0;
    p[0xc8] = 0x3f000000;
    ((float *)p)[0xc6] = (float)-((f = *func_0009C7A0(a, &D_001D3314, 0), ((float *)p)[0xc5] = (float)f, f) / ((float *)p)[0xc8]);
    func_00110060(*(int *)(a + 0x2c), &m);
    p[0xc9] = *(int *)&m.m[12];
    p[0xca] = *(int *)&m.m[13];
    p[0xcb] = *(int *)&m.m[14];
    func_00090A90(a, &m.m[8]);
    same = D_00307DF8 == D_003080B0;
    h = func_001031C0(D_00307DF8, &D_001D44F8);
    if (h != 0) func_00103990(h, same);
}
