/* _func_00110820: the closest attempt so far, 85.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00110370.cpp */

unsigned char __fastcall func_00110820(float *b, int unused, float *a, float r)
{
    float lo[3], hi[3];
    for (int i = 0; i < 3; i++) {
        if (a[i] > D_001D27B8) { lo[i] = -b[i]; hi[i] = b[i]; }
        else { lo[i] = b[i]; hi[i] = -b[i]; }
    }
    if (func_0012E8C0(a, lo) + r > D_001D27B8 && func_0012E8C0(a, hi) + r >= D_001D27B8) return 1;
    return 0;
}
