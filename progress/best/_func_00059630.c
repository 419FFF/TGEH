/* _func_00059630: the closest attempt so far, 67.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00059610.cpp */

void func_00059630(char *p, float t, float *o)
{
    int func_00059320(...);
    extern float D_001D27B0;
    extern float D_001D27B8;
    float __cdecl func_00131230(float);
    float __cdecl func_00131250(float);
    float s, c, a, k;

    if (*p != 0) {
        func_00059320(p, t, o);
        o[1] = -o[3];
        *(int *)o = *(int *)&o[4];
        return;
    }
    if (t < *(float *)(p + 0x44)) {
        a = (*(float *)(p + 0x70) / *(float *)(p + 0x44)) * t;
        s = func_00131230(a);
        c = func_00131250(a);
        o[6] = (s * *(float *)(p + 0x58) + c * *(float *)(p + 0x50)) * *(float *)(p + 0x24) + *(float *)(p + 0x14);
        o[7] = (s * *(float *)(p + 0x5c) + c * *(float *)(p + 0x54)) * *(float *)(p + 0x24) + *(float *)(p + 0x18);
        o[3] = c * *(float *)(p + 0x58) - s * *(float *)(p + 0x50);
        o[4] = c * *(float *)(p + 0x5c) - s * *(float *)(p + 0x54);
        *(int *)o = *(int *)&o[4];
        o[1] = -o[3];
        return;
    }
    if (t < *(float *)(p + 0x48)) {
        k = (t - *(float *)(p + 0x44)) / (*(float *)(p + 0x48) - *(float *)(p + 0x44));
        o[6] = (*(float *)(p + 0x30) - *(float *)(p + 0x28)) * k + *(float *)(p + 0x28);
        o[7] = (*(float *)(p + 0x34) - *(float *)(p + 0x2c)) * k + *(float *)(p + 0x2c);
        *(int *)&o[3] = *(int *)(p + 0x38);
        *(int *)&o[4] = *(int *)(p + 0x3c);
        o[1] = -o[3];
        *(int *)o = *(int *)&o[4];
        return;
    }
    if (t > D_001D27B0) {
        t = 1.0f;
    }
    k = D_001D27B0;
    if (D_001D27B0 - *(float *)(p + 0x48) != D_001D27B8) {
        k = D_001D27B0 - (D_001D27B0 - t) / (D_001D27B0 - *(float *)(p + 0x48));
    }
    a = k * *(float *)(p + 0x74);
    s = func_00131230(a);
    c = func_00131250(a);
    o[6] = (s * *(float *)(p + 0x68) + c * *(float *)(p + 0x60)) * *(float *)(p + 0x24) + *(float *)(p + 0x1c);
    o[7] = (s * *(float *)(p + 0x6c) + c * *(float *)(p + 0x64)) * *(float *)(p + 0x24) + *(float *)(p + 0x20);
    o[3] = c * *(float *)(p + 0x68) - s * *(float *)(p + 0x60);
    o[4] = c * *(float *)(p + 0x6c) - s * *(float *)(p + 0x64);
    *(int *)o = *(int *)&o[4];
    o[1] = -o[3];
}
