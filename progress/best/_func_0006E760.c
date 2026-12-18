/* _func_0006E760: the closest attempt so far, 71.1% match, by claude-opus-5-5-medium-2; it belongs in src/auto/text_0006E760.cpp */

void func_0006E760(void)
{
    extern float D_002FA008, D_001D27B8, D_001D27B0;
    void func_001383B0(void);
    void func_00133F30(int *);
    void func_0011E4A0(int, int, float, float, float *, float *, float *, float);
    void func_000688D0(void);
    float scale[2];
    float pos[2];
    float color[4];
    int state[20];
    double f;
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    func_001383B0();
    state[0] = 0;
    state[1] = 0;
    state[2] = 0;
    state[6] = 0;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    func_00133F30(state);
    f = D_002FA008;
    if (f < D_001D27B8)
        f = D_001D27B8;
    f = D_001D27B0 - f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = (float)f;
    if (f < D_001D27B8)
        color[3] = 0.0f;
    func_0011E4A0(0, 0, 640.0f, 480.0f, pos, scale, color, 1.0f);
    func_000688D0();
}
