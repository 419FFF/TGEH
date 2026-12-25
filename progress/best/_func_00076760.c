/* _func_00076760: the closest attempt so far, 91.0% match, by deep-permuter; it belongs in src/auto/text_00076760.cpp */

void func_00076760(void) {
    float uv1[2];
    float uv0[2];
    float x;
    float t;
    float color[4];
    int desc[21];
    __declspec(align(16)) float m[16];
    int i;
    long s;

    memset(desc, 0, sizeof(desc));
    desc[0] = 1;
    desc[1] = 1;
    desc[2] = func_0011BDD0(D_002FA590, 0);
    desc[10] = 1;
    desc[6] = 3;
    desc[11] = 0;
    desc[12] = 0;
    desc[18] = 6;
    desc[17] = 0;
    desc[19] = 2;
    func_00133F30(desc);
    color[0] = 0.0f; color[1] = 0.0f; color[2] = 0.0f; color[3] = 1.0f;
    uv0[0] = 0.0f; uv0[1] = 0.0f;
    uv1[0] = 1.0f; uv1[1] = 1.0f;
    func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, 0, 1.0f);
    *(short *)(D_002FA590 + 0x2a) -= 1;
    func_000688D0();
    func_00063F30(D_002FA55C, 2.0f, 2.65f);
    func_0012F120(m);
    x = (1.0f - D_00329234) * D_002FA3F0 + D_00329234 * D_002FA3EC;
    t = x * 100.0f;
    func_00116130(D_002FA5B0, t);
    func_00116130(D_002FA58C, t);
    func_00116130(D_002FA584, t);
    func_000A2350(D_002FA500 + 100, x * -31.0f);
    t = x * 31.0f;
    func_000A2350(D_002FA530 + 100, t);
    func_000A2350(D_002FA568 + 100, t);
    func_000A2350(D_002FA580 + 100, t);
    func_000A2350(D_002FA3CC + 100, t);
    if (!D_002FA57C) {
        func_000A2350(D_002FA3C8 + 100, ((1.0f - D_00329234) * D_002FA378 + D_002FA3E8 * D_00329234) * 12.0f);
    }
    ((unsigned int *)m)[0] = 0xbf76412d; ((unsigned int *)m)[1] = 0xbc2d14a1; ((unsigned int *)m)[2] = 0x3e8bd189;
    ((unsigned int *)m)[4] = 0x3bdb8bac; ((unsigned int *)m)[5] = 0x3f7f7f9d; ((unsigned int *)m)[6] = 0x3d7ecdd1;
    ((unsigned int *)m)[8] = 0xbe8be187; ((unsigned int *)m)[9] = 0x3d7c98a2; ((unsigned int *)m)[10] = 0xbf75c10d;
    ((unsigned int *)m)[12] = 0x4436e4b4; ((unsigned int *)m)[13] = 0x4308fb56; ((unsigned int *)m)[14] = 0x4311f42c;
    func_001105E0(D_002FA55C, m, 0);
    func_00120B60(D_002FA55C, 0);
    D_002FA520 = (1.0f - D_00329234) * D_002FA538 + D_002FA518 * D_00329234;
    func_001383B0();

    for (i = 0; i < 8; i++) {
        if (D_002FA380[D_002FA544][i].name && *D_002FA380[D_002FA544][i].name == '-')
            break;
        t = (1.0f - x) * D_002FA3D8[i].b + x * D_002FA3D8[i].a;
        D_002FA3D8[i].t = t;
        if (D_002FA380[D_002FA544][i].name)
            func_000737F0(D_002FA380[D_002FA544][i].name, t, D_002FA3D8[i].unkC, i == D_002FA574);
        if (D_002FA380[D_002FA544][i].fn)
            D_002FA380[D_002FA544][i].fn(-2);
    }

    color[0] = 1.0f; color[1] = 1.0f; color[2] = 1.0f;
    desc[11] = 5;
    desc[10] = 4;
    desc[2] = func_0011BDD0(D_002FA54C, 0);
    func_00133F30(desc);
    func_0011E4A0(94.0f, 0.0f, 606.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA54C + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA504, 0);
    func_00133F30(desc);
    func_0011E4A0(491.0f, 285.0f, 619.0f, 413.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA504 + 0x2a) -= 1;
    func_000688D0();
    func_00110330(*(int *)(D_002FA500 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA530 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA568 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA580 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA3CC + 0x2c), 0);
    func_00110330(*(int *)(D_002FA5A8 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA528 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA3C8 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA534 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA564 + 0x2c), 1);
    func_00120B60(D_002FA55C, 0);
    func_00110330(*(int *)(D_002FA564 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA534 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA500 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA530 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA568 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA580 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA3CC + 0x2c), 1);
    func_00110330(*(int *)(D_002FA5A8 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA3C8 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA528 + 0x2c), 1);
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA578, 0);
    func_00133F30(desc);
    func_0011E4A0(512.0f, 224.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA578 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA3D0, 0);
    func_00133F30(desc);
    func_0011E4A0(0.0f, 0.0f, 256.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA3D0 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA5A0, 0);
    func_00133F30(desc);
    uv0[0] = 0.0f;
    uv1[0] = 0.5f;
    uv0[1] = 0.25f;
    uv1[1] = 0.5f;
    func_0011E4A0(580.0f, 360.0f, 612.0f, 392.0f, uv0, uv1, color, 1.0f);
    func_00120E00(D_002FA56C);
    func_00120EA0(0, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120F60(1.0f);
    func_00120F70(1.0f);
    func_00120F80(2.0f, 2.0f);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    if (D_002FA544 == 1 || (D_002FA544 > 2 && D_002FA544 <= 6))
        s = get_localized_string(D_001D6148);
    else
        s = get_localized_string(D_001D6154);
    func_00120E50(570.0f - func_001219C0(s), 375.0f);
    func_00121990(s);
    if (0 < D_002FA544) {
        func_00133F30(desc);
        uv0[0] = 0.5f;
        uv1[0] = 1.0f;
        func_0011E4A0(580.0f, 400.0f, 612.0f, 432.0f, uv0, uv1, color, 1.0f);
        s = get_localized_string(D_001D613C);
        func_00120E50(570.0f - func_001219C0(s), 415.0f);
        func_00121990(s);
    }
    *(short *)(D_002FA5A0 + 0x2a) -= 1;
    func_000688D0();
    func_00075620(0);
    D_002FA594 += 1.0f / 60.0f;
    if (D_002FA5A4 > 0.0f) {
        register D_002FA5B5 = 1;
        uv0[0] = 0.0f;
        uv1[0] = 1.0f;
        uv0[1] = 0.0f;
        uv1[1] = 1.0f;
        desc[1] = 0;
        desc[0] = 1;
        desc[10] = 4;
        desc[11] = 5;
        desc[2] = func_0011BDD0(D_002FA37C, 0);
        func_00133F30(desc);
        color[3] = D_002FA5A4 * D_002FA5A4;
        func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
        *(short *)(D_002FA37C + 0x2a) -= 1;
        func_000688D0();
        func_00120E00(D_002FA56C);
        func_00120EA0(1, 1, 1, 0);
        func_00120ED0(4, 5);
        func_00120F60(1.5f);
        func_00120F70(1.5f);
        func_00120F80(2.5f, 2.5f);
        func_00120E70(1.0f, (D_002FA520 + 1.0f) * 0.5f, D_002FA520 * 0.4f + 0.2f, D_002FA5A4 * D_002FA5A4);
        func_0006F4D0(1);
        switch (D_00313B6C) {
        case 0:
            START_PROMPT(175.0f);
            break;
        case 1:
            START_PROMPT(200.0f);
            break;
        case 2:
            START_PROMPT(175.0f);
            break;
        case 3:
            START_PROMPT(175.0f);
            break;
        case 4:
            START_PROMPT(175.0f);
            break;
        default:
            START_PROMPT(175.0f);
            break;
        }
        func_0006F4D0(0);
        func_000688D0();
    }
    if (D_002FA4FC)
        func_000727F0();
    func_0006F410();
}
