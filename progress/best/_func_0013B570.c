/* _func_0013B570: the closest attempt so far, 84.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0013AD40.cpp */

char _func_0013B570(unsigned int w, unsigned int h, int s)
{
    float rect[4];
    float sz[2];
    int (*cb)(void);
    int z = 0;
    rect[0] = rect[1] = rect[2] = rect[3] = 0;
    sz[0] = 0; sz[1] = 0;
    float fw = (float)w, fh = (float)h;
    _func_001360A0(rect, z);
    _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
    _func_001383B0();
    if (_func_00157EC0() == 0) _func_0014AF70();
    if (_D_00332380 != s) { _func_0014BB30(z, s); _D_00332380 = s; }
    if (_D_00332458 != 3) { _D_00159EE8 |= 1; _D_00159EF0 = 3; _D_00332458 = 3; }
    if (_D_0033245C != 3) { _D_00159EE8 |= 1; _D_00159EF4 = 3; _D_0033245C = 3; }
    if (_D_00332490 != 2) { _D_00159EE8 |= 0x800; _D_00159F28 = 2; _D_00332490 = 2; }
    if (_D_00332494 != 0) { _D_00159EE8 |= 0x800; _D_00159F2C = 0; _D_00332494 = 0; }
    if (_D_00332488 != 2) { _D_00159EE8 |= 0x800; _D_00159F20 = 2; _D_00332488 = 2; }
    if (_D_00332508 != 1) { _D_00159EE8 |= 0x800; _D_00159FA0 = 1; _D_00332508 = 1; }
    if (_D_003324A0 != 2) { _D_00159EE8 |= 0x800; _D_00159F38 = 2; _D_003324A0 = 2; }
    if (_D_003324A4 != 0) { _D_00159EE8 |= 0x800; _D_00159F3C = 0; _D_003324A4 = 0; }
    if (_D_00332498 != 2) { _D_00159EE8 |= 0x800; _D_00159F30 = 2; _D_00332498 = 2; }
    if (_D_00332518 != 1) { _D_00159EE8 |= 0x800; _D_00159FB0 = 1; _D_00332518 = 1; }
    _func_00088F10(0xa0);
    _func_00088F10(0x3e);
    _func_00088F10(0x3f);
    _func_00088F10(0x40);
    _func_00088F10(0x39);
    _func_00088F10(0x3b);
    _func_00088F10(0x3c);
    _func_00088F10(0x93);
    _func_0011E4A0(z, z, 0x44200000, 0x43f00000, &fw, &fh, z, 0x3f800000);
    _func_00088F10(0xa0);
    if (cb && cb()) { _func_00136360(); return 1; }
    _func_00136360();
    return 0;
}
