/* _func_00139460: the closest attempt so far, 44.3% match, by claude-opus-5-5-medium-2; it belongs in src/auto/text_00138E80.cpp */

void func_00139460(int p, float v)
{
    extern float D_001D27B8, D_001D27B0, D_001D333C, D_001D3340, D_001D27EC, D_001DF7DC, D_001DF7D8;
    extern double D_001DF7E0;
    float func_0013ADC0(int);
    int func_001313C0(float);
    void func_001AFA11(int, int);
    if (v < D_001D27B8) {
        v = 0.0f;
    } else if (v > D_001D27B0) {
        v = 1.0f;
    }
    *(float *)(p + 0xbc) = v;
    if (*(int *)(p + 0xc0) != 0) {
        v = func_0013ADC0(*(int *)(p + 0xc0)) * v;
    }
    if (*(int *)(p + 0x9c) == 0) return;
    if (v < D_001D333C) {
        v = -10000.0f;
    } else if (v > D_001D3340) {
        v = 0.0f;
    } else {
        v = -pow(D_001DF7E0, D_001DF7DC - v * D_001D27EC * D_001DF7DC);
        if (v > D_001D27B8) {
            v = 0.0f;
        } else if (v < D_001DF7D8) {
            v = -10000.0f;
        }
    }
    func_001AFA11(*(int *)(p + 0x9c), func_001313C0(v));
}
