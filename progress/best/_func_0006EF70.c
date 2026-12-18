/* _func_0006EF70: the closest attempt so far, 82.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0006E760.cpp */

void func_0006EF70(int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
    extern float D_001D27EC, D_001D57F0, D_001D286C, D_001D4788, D_002FA028[];
    extern int D_00332738, D_0033273C;
    extern int D_00332740;
    int func_00137A20(...);
    int func_00137A60(...);
    int func_00137A90(...);
    void func_00131270(float, float *, float *);
    float p[4][2];
    int *q = (int *)p;
    float sc[2];
    float dx = ((double)param_3[0] - param_2[0]) * D_001D27EC;
    float dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
    float cx = (double)dx + param_2[0];
    float cy = (double)dy + param_2[1];
    float hx = (double)dx * D_001D57F0;
    float hy = (double)dy * D_001D57F0;
    func_00131270((double)D_002FA028[(char)param_1 & 7] + D_001D286C, &sc[0], &sc[1]);
    double a = sc[0] * hx;
    double b = sc[1] * hx;
    sc[0] = sc[0] * hy;
    sc[1] = sc[1] * hy;
    double v = (double)D_002FA028[((char)param_1 + 3) & 7] * D_001D4788 + cy;
    p[0][0] = cx - a - b;       p[0][1] = v - sc[0] + sc[1];
    p[1][0] = cx - a + b;       p[1][1] = sc[0] + sc[1] + v;
    p[2][0] = b + a + cx;       p[2][1] = sc[0] + v - sc[1];
    p[3][0] = a + cx - b;       p[3][1] = v - sc[0] - sc[1];
    func_00137A20();
    D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[0]);
    func_00137A20();
    D_00332738 = q[2]; D_0033273C = q[3]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[0]);
    func_00137A20();
    D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[1]);
    func_00137A20();
    D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[1]);
    func_00137A20();
    D_00332738 = q[6]; D_0033273C = q[7]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[1]);
    func_00137A20();
    D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[0]);
}
