/* _func_00131060: the closest attempt so far, 99.9% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00130F00.cpp */

void func_00131060(float *p1, float *p2, float *out)
{
    float func_0012EA60(float *); float func_00131210(float); float func_00131260(float); int func_00130DD0(float *, float *, float *, float);
    float d[3], c[3];
    float b[3], a[3];
    float ang, dot;
    ((int *)b)[0] = ((int *)p2)[0]; ((int *)b)[1] = ((int *)p2)[1]; ((int *)b)[2] = ((int *)p2)[2];
    ((int *)a)[0] = ((int *)p1)[0]; ((int *)a)[1] = ((int *)p1)[1]; ((int *)a)[2] = ((int *)p1)[2];
    func_0012EA60(b);
    func_0012EA60(a);
    cross_00131060(c, a, b);
    if (c[0] == 0.0f && c[1] == 0.0f && c[2] == 0.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    func_0012EA60(c);
    dot = dot_00131060(a, b);
    if (func_00131210(dot) > 1.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    ang = func_00131260(dot);
    func_00130DD0(d, b, c, ang);
    if (dot_00131060(a, d) < 0.9995f)
        ang = -ang;
    out[0] = c[0]; out[1] = c[1]; out[2] = c[2]; out[3] = ang;
}
