/* _func_00131060: the closest attempt so far, 53.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00130F00.cpp */

void func_00131060(float *p1, float *p2, float *out)
{
    float func_0012EA60(...); float func_00131210(...); float func_00131260(...); int func_00130DD0(...);
    extern float D_001D27B8, D_001D27B0, D_001D5230;
    float d[3], c[3];
    V3_00131060 b, a;
    float ang, dot;
    b = *(V3_00131060*)p2;
    a = *(V3_00131060*)p1;
    func_0012EA60(&b);
    func_0012EA60(&a);
    c[0] = (float)((double)a.y * b.z - (double)a.z * b.y);
    c[1] = (float)((double)a.z * b.x - (double)b.z * a.x);
    c[2] = (float)((double)b.y * a.x - (double)a.y * b.x);
    if (D_001D27B8 == (double)c[0] && D_001D27B8 == (double)c[1] && D_001D27B8 == (double)c[2]) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    func_0012EA60(c);
    dot = (float)((double)a.x * b.x + (double)a.y * b.y + (double)a.z * b.z);
    if ((double)func_00131210(dot) > D_001D27B0) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    ang = func_00131260(dot);
    func_00130DD0(d, &b, c, ang);
    if ((double)a.x * d[0] + (double)d[1] * a.y + (double)d[2] * a.z < D_001D5230)
        ang = -ang;
    out[0] = c[0]; out[3] = ang; out[1] = c[1]; out[2] = c[2];
}
