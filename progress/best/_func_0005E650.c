/* _func_0005E650: the closest attempt so far, 97.7% match, by permuter; it belongs in src/auto/text_0005DE30.cpp */

void func_0005E650()
{
    extern int D_00307DF8, D_00307D08, D_00313A98, D_00313AFC;
    extern V3 D_002EEEBC, D_002EEF18;
    extern int D_002EEEA0, D_002EEEC8, D_002EEF14, D_002EEF24;
    extern int D_002EEEAC, D_002EEEA8;
    extern int* D_002EEF74;
    extern int* D_00307C08;
    extern unsigned int D_002EEF78, D_00307C04;
    extern char D_002EEF29, D_002EEEB0, D_002EEEA4;
    extern unsigned char D_002EEE84;
    extern float D_001D2B64, D_001D32C4, D_002EEED0, D_001D4F8C, D_002EEE8C, D_002EEE90;
    extern float D_001D2888, D_002EEE88;
    void func_0005CCF0(V3*);
    void func_00060980();
    void func_0005DB00();
    void func_0005DA90(V3*);
    void func_0012E750(V3*);
    int func_001100A0(...);
    void func_0012F610(V3*, int);
    void func_0012E590(V3*, V3*);
    char func_00060B60(V3*, V3*, V3*);
    void func_000A2DF0(int);
    void func_0005DD10();
    void func_0005DDA0();
    float func_0012EB70(V3*, V3*);
    float func_0012E8C0(V3*, V3*);
    void func_0012E6D0(V3*, V3*, V3*);
    float func_0012EA60(V3*);
    void func_0005DC60();
    void func_00060AA0();
    void func_0005F310(int);

    CameraScratch5E650 work;
    V3* correction = (V3*)&D_002EEECC;
    register int* mode = *(int**)(D_00307DF8 + 0x110);
    D_002EEEBC = D_002EEE94;
    D_002EEEC8 = D_002EEEA0;
    func_0005CCF0(&D_002EEE94);
    func_00060980();
    if (*mode != 0x47 && !func_0005E4B0())
        return;

    func_0005DB00();
    func_0005DA90(&work.temp);
    D_002EEEAC = *(int*)&work.temp.z;
    D_002EEEA8 = *(int*)&work.temp.y;
    D_002EEF18 = D_002EEF08;
    D_002EEF24 = D_002EEF14;
    func_0012ECA0(correction, 0.7f);
    func_0012E750(&D_002EEE58);

    if (*mode == 0x13) {
        func_001100A0(*(int*)(D_00307DF8 + 0x2c), &work.transform);
        work.probe.x = 0.0f;
        work.probe.y = 0.0f;
        work.probe.z = -400.0f;
        func_0012F610(&work.probe, work.transform);
        func_0012E590(&work.probe, &D_002EEE94);
        if (!func_00060B60(&D_002EEF08, &work.probe, 0)) {
            func_0012E650(&work.probe, &D_002EEF08);
            func_0012ECA0(&work.probe, 0.04f);
            func_0012E590(&D_002EEE58, &work.probe);
        }
    }
    if (*mode == 0x47) {
        D_002EEF08.x = (D_002EEF08.x * D_001D2B64 + D_002EEE94.x) * D_001D32C4;
        D_002EEF08.z = (D_002EEF08.z * D_001D2B64 + D_002EEE94.z) * D_001D32C4;
        return;
    }

    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313A98 * 0x18 + 0x10)) {
        D_002EEE84 = !D_002EEE84;
        func_000A2DF0(D_002EEE84);
    }
    if (!D_002EEE84) {
        if (!D_002EEF29) {
            func_0005DD10();
            int state = *mode;
            if (state == 0x12 || state == 0x13)
                D_002EEED0 += (D_002EEE94.y - D_002EEF08.y) * D_001D4F8C;
            else
                func_0005DDA0();
        }
        D_002EEF29 = 0;
    } else {
        func_0012E590(&D_002EEE58, &D_002EEE94);
        func_0012E650(&D_002EEE58, &D_002EEEBC);
        func_0012E750(correction);
    }

    if ((float)func_0012E9D0(&D_002EEE58) > D_001D27B8) {
        func_0012EB70(&work.temp, &D_002EEE58);
        func_0012ECA0(&work.temp, func_0012E8C0(&work.temp, correction));
        func_0012E650(correction, &work.temp);
    }
    func_0012E590(&D_002EEF08, correction);
    func_0012E590(&D_002EEF08, &D_002EEE58);

    unsigned int pass = 0;
    bool changed = true;
    do {
        if (!changed)
            break;
        changed = false;
        if (func_0005DE30()) {
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
        if (func_00060B60(&D_002EEF18, &D_002EEF08, &D_002EEF08)) {
            func_0012E6D0(&work.temp, &D_002EEF18, &D_002EEF08);
            func_0012EA60(&work.temp);
            func_0012ECA0(&work.temp, 30.0f);
            func_0012E590(&D_002EEF08, &work.temp);
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
    } while (++pass < 10);
    func_0005DC60();

    unsigned int savedCount = D_002EEF78;
    int* savedList = D_002EEF74;
    D_002EEF74 = D_00307C08;
    D_002EEF78 = D_00307C04;
    if (func_00060B60(&D_002EEF18, &D_002EEF08, 0))
        D_002EEEB0 = !D_002EEEB0;

    int x = *(int*)&D_002EEF08.x;
    float lifted = D_001D2888 + D_002EEF08.y;
    int z = *(int*)&D_002EEF08.z;
    *(int*)&work.raised.x = x;
    s32 y = *(int*)&D_002EEF08.y;
    work.raised.y = lifted;
    *(int*)&work.raised.z = z;
    *(int*)&work.clipped.y = y;
    *(int*)&work.clipped.x = x;
    *(int*)&work.clipped.z = z;
    if (D_002EEEB0) {
        if (!func_00060B60(&work.raised, &work.clipped, &work.clipped))
            goto restore;
        if (work.clipped.y > D_002EEF08.y) {
            D_002EEE88 = work.clipped.y - D_002EEF08.y;
            goto restore;
        }
        D_002EEEB0 = 0;
    }
    D_002EEE88 = 0.0f;

restore:
    D_002EEF74 = savedList;
    D_002EEF78 = savedCount;
    func_00060AA0();
    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313AFC * 0x18 + 0x10) && !D_002EEEA4) {
        D_002EEEA4 = 1;
        func_0005F310(0);
        D_002EEEA4 = 0;
    }
}
