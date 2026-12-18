/* _func_000A2F20: the closest attempt so far, 73.0% match, by claude-opus-5-5-medium-2; it belongs in src/auto/text_000A2AA0.cpp */

void func_000A2F20(float *p)
{
    extern float D_001D27EC;
    void func_00133F30(int *);
    void func_001383B0(void);
    void func_0011E4A0(float, float, float, float, int *, int *, int, float);
    int state[21];
    int a[2];
    int b[2];
    double x0, y0;
    float left, top, right, bottom;
    state[0] = 1;
    state[1] = 1;
    state[2] = ((int *)p)[1];
    a[0] = ((int *)p)[6];
    a[1] = ((int *)p)[7];
    x0 = p[2] - (double)p[4] * D_001D27EC;
    left = (float)((double)p[6] * p[4] + x0);
    state[6] = 3;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 0;
    right = (float)((double)p[8] * p[4] + x0);
    b[0] = ((int *)p)[8];
    y0 = p[3] - (double)p[5] * D_001D27EC;
    top = (float)((double)p[7] * p[5] + y0);
    b[1] = ((int *)p)[9];
    bottom = (float)((double)p[5] * p[9] + y0);
    func_00133F30(state);
    func_001383B0();
    func_0011E4A0(left, top, right, bottom, a, b, 0, 1.0f);
}
