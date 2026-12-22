/* _func_000A2F20: the closest attempt so far, 99.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000A2AA0.cpp */

void func_000A2F20(float *p)
{
    void func_00133F30(int *);
    void func_001383B0(void);
    void func_0011E4A0(float, float, float, float, float *, float *, int, float);
    int state[21];
    float a[2];
    float b[2];
    float x0, y0;
    float left, top, right, bottom;
    state[0] = 1;
    state[1] = 1;
    state[2] = ((int *)p)[1];
    a[0] = p[6];
    a[1] = p[7];
    x0 = p[2] - p[4] * 0.5f;
    left = p[6] * p[4] + x0;
    state[6] = 3;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 0;
    b[0] = p[8];
    right = p[8] * p[4] + x0;
    y0 = p[3] - p[5] * 0.5f;
    top = p[5] * p[7] + y0;
    bottom = p[9] * p[5] + y0;
    b[1] = p[9];
    func_00133F30(state);
    func_001383B0();
    func_0011E4A0(left, top, right, bottom, a, b, 0, 1.0f);
}
