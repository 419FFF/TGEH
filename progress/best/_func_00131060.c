/* _func_00131060: the closest attempt so far, 98.2% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00130F00.cpp */

void func_00131060(float *p1, float *p2, float *out)
{
    float func_0012EA60(float *); float func_00131210(float); float func_00131260(float); int func_00130DD0(float *, float *, float *, float);
    float d[3], c[3];
    float b[3], a[3];
    float ang, dot;
    b[0] = p2[0]; b[1] = p2[1]; b[2] = p2[2];
    a[0] = p1[0]; a[1] = p1[1]; a[2] = p1[2];
    func_0012EA60(b);
    func_0012EA60(a);
    c[0] = a[1] * b[2] - a[2] * b[1];
    c[1] = a[2] * b[0] - b[2] * a[0];
    c[2] = b[1] * a[0] - a[1] * b[0];
    if (c[0] == 0.0f && c[1] == 0.0f && c[2] == 0.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    func_0012EA60(c);
    dot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
    if (func_00131210(dot) > 1.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    ang = func_00131260(dot);
    func_00130DD0(d, b, c, ang);
    if (a[0] * d[0] + d[1] * a[1] + a[2] * d[2] < 0.9995f)
        ang = -ang;
    out[0] = c[0]; out[1] = c[1]; out[2] = c[2]; out[3] = ang;
}
