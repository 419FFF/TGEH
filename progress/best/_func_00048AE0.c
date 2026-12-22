/* _func_00048AE0: the closest attempt so far, 94.6% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000480E0.cpp */

unsigned char func_00048AE0(char* a, float* b, float* c)
{
    extern float D_001D27B0, D_001D29E0, D_001D28E4, D_001D2868, D_001E461C;
    void func_00058B80(char*, float, float*);
    float func_00047510(float, float);
    float f[9];
    unsigned char r = 0;
    if (a[0x78] == 1) {
        float t;
        if (*(float*)(a + 0x7c) <= *(float*)(a + 0x40))
            t = *(float*)(a + 8) / *(float*)(a + 0x80);
        else
            t = D_001D27B0;
        if (t - D_001D29E0 > *(float*)(a + 0x88)) {
            *(float*)(a + 0x88) += 0.1f;
        } else {
            *(float*)(a + 0x88) = t;
            if (t < D_001D28E4)
                *(float*)(a + 0x88) = *(float*)(a + 8) / *(float*)(a + 0x84) * D_001D2868;
        }
        t = *(float*)(a + 0x84) / *(float*)(a + 0x1c) * *(float*)(a + 0x88) * 0.04f + *(float*)(a + 0x7c);
        *(float*)(a + 0x7c) = t;
        if (t >= D_001D27B0) {
            t = t - D_001D27B0;
            *(float*)(a + 0x7c) = 1.0f;
            r = 1;
            *(float*)(a + 0x8c) = t * *(float*)(a + 0x1c);
        }
        func_00058B80(a, *(float*)(a + 0x7c), f);
        b[0] = f[6];
        b[2] = f[7];
        *c = func_00047510(f[3], f[4]);
    }
    return r;
}
