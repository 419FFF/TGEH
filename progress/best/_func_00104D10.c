/* _func_00104D10: the closest attempt so far, 97.3% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00104380.cpp */

void func_00104D10()
{
    extern int D_00324BE8, D_00324F78, D_00324D34, D_00324BD4;
    extern unsigned char D_00324D45, D_001E6231, D_001E6232, D_001E6233, D_001E6234;
    extern float D_00324D20, D_00324D10, D_00324D30, D_001D2B60;
    extern float D_001D27B8, D_001D27B0, D_001D29D8, D_001D314C;
    int func_000F8F40(int);
    int func_0011BDD0(...);
    void func_00128840(int, float);
    void func_00128A80(int, int, float);
    void func_001100A0(int, int*);
    void func_0012E6D0(float*, int, int);
    float func_0012E940(float*);

    int mixer = D_00324BE8;
    if (mixer == 0)
        return;
    *(float*)(mixer + 0x15c) = D_00324D20 * D_00324D10;
    if (D_00324D45)
        *(int*)(D_00324BE8 + 0x15c) = 0;

    unsigned int i = 0;
    int offset;
    if (i < (unsigned int)*(short*)(D_00324BE8 + 0x18)) {
        offset = 0;
        do {
            *(int*)(*(int*)(D_00324BE8 + 8) + offset + 0xc4) = 0;
            ++i;
            offset += 0xc8;
        } while (i < (unsigned int)*(short*)(D_00324BE8 + 0x18));
    }

    for (int* node = (int*)D_00324F78; node; node = (int*)node[0]) {
        int object = node[1];
        if (!*(int*)(object + 0x110))
            *(int*)(object + 0x110) = func_000F8F40(*(int*)(object + 0x2c));
        if (*(char*)(object + 0x138))
            continue;
        if (*(char*)(object + 0x139)) {
            int handle = *(int*)(object + 0x2c);
            if (!func_0011BDD0(*(int*)(handle + 0xec), 0))
                continue;
            --*(short*)(*(int*)(handle + 0xec) + 0x2a);
            *(char*)(object + 0x139) = 0;
            func_00128840(*(int*)(object + 0x2c), 0.0f);
            func_00128A80(*(int*)(object + 0x2c), 1, 0.0f);
        }
        unsigned int count = *(unsigned int*)(D_00324D34 + 0xe4);
        unsigned int* entry = (unsigned int*)D_00324D34;
        for (unsigned int j = 0; j < count && entry[0x3b] <= *(unsigned int*)(object + 0x13c); ++j, entry += 2) {
            if (*(unsigned int*)(object + 0x110) == entry[0x3a]) {
                if ((*(float*)(object + 0x11c) = *(volatile float*)(object + 0x11c) + D_001D2B60) > D_001D27B0)
                    *(float*)(object + 0x11c) = 1.0f;
                goto spatial;
            }
        }
        if ((*(float*)(object + 0x11c) -= D_001D2B60) < D_001D27B8)
            *(int*)(object + 0x11c) = 0;
    spatial:
        int listenerMatrix, objMatrix;
        float delta[4];
        func_001100A0(*(int*)(object + 0x2c), &objMatrix);
        func_001100A0(D_00324BD4, &listenerMatrix);
        func_0012E6D0(delta, objMatrix + 0x30, listenerMatrix + 0x30);
        float distance = func_0012E940(delta);
        if (distance >= *(float*)(object + 0x144))
            *(int*)(object + 0x124) = 0;
        else if (distance <= *(float*)(object + 0x140))
            *(float*)(object + 0x124) = 1.0f;
        else
            *(float*)(object + 0x124) = D_001D27B0 - (distance - *(float*)(object + 0x140)) / (*(float*)(object + 0x144) - *(float*)(object + 0x140));
        float mix = (*(volatile float*)(object + 0x128) * *(float*)(object + 0x124)) * *(float*)(object + 0x11c);
        *(int*)(object + 0x12c) = *(int*)&mix;

        if (*(signed char*)(object + 0x130) > 0 &&
            (short)*(signed char*)(object + 0x130) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x130) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain = mix + gain;
        }
        if (*(signed char*)(object + 0x131) > 0 &&
            (short)*(signed char*)(object + 0x131) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x131) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain += *(float*)(object + 0x12c);
        }
        if (*(signed char*)(object + 0x132) > 0 &&
            (short)*(signed char*)(object + 0x132) <= *(short*)(D_00324BE8 + 0x18)) {
            register int offset = *(volatile signed char*)(object + 0x132) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain += *(float*)(object + 0x12c);
        }
        if (*(signed char*)(object + 0x133) > 0 &&
            (short)*(signed char*)(object + 0x133) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x133) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain = *(volatile float*)(object + 0x12c) + gain;
        }
        if (*(signed char*)(object + 0x134) > 0 &&
            (short)*(signed char*)(object + 0x134) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x134) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain += *(float*)(object + 0x12c);
        }
        if (*(signed char*)(object + 0x135) > 0 &&
            (short)*(signed char*)(object + 0x135) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x135) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain += *(float*)(object + 0x12c);
        }
        if (*(signed char*)(object + 0x136) > 0 &&
            (short)*(signed char*)(object + 0x136) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x136) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain += *(float*)(object + 0x12c);
        }
        if (*(signed char*)(object + 0x137) > 0 &&
            (short)*(signed char*)(object + 0x137) <= *(short*)(D_00324BE8 + 0x18)) {
            int offset = *(volatile signed char*)(object + 0x137) * 0xc8;
            float& gain = *(float*)(*(int*)(D_00324BE8 + 8) + offset - 4);
            gain = *(volatile float*)(object + 0x12c) + gain;
        }
    }

    mixer = D_00324BE8;
    if (!mixer)
        return;
    i = 0;
    if (i < (unsigned int)*(short*)(mixer + 0x18)) {
        offset = 0;
        do {
            if (i == (unsigned int)(signed char)D_001E6231 ||
                i == (unsigned int)(signed char)D_001E6232 ||
                i == (unsigned int)(signed char)D_001E6233 ||
                i == (unsigned int)(signed char)D_001E6234)
                *(float*)(*(int*)(D_00324BE8 + 8) + offset + 0xc4) = (D_001D27B0 - D_00324D30) * D_001D29D8 + D_001D314C;
            else
                *(float*)(*(int*)(D_00324BE8 + 8) + offset + 0xc4) = D_00324D30 * *(float*)(*(int*)(D_00324BE8 + 8) + offset + 0xc4);
            offset += 0xc8;
        } while (++i < (unsigned int)*(short*)(D_00324BE8 + 0x18));
    }
}
