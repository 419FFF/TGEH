/* _func_00102CB0: the closest attempt so far, 99.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00102CB0.cpp */

void func_00102CB0(char *p)
{
    extern int D_00324D2C;
    float a, b, c, d, total, t, r;
    char *q;
    t = ((float)D_00324D2C - *(int *)(p + 0xe0)) * 0.04f;
    q = *(char **)(p + 0x78);
    a = *(float *)(q + 0x6c);
    b = *(float *)(q + 0x70);
    c = *(float *)(q + 0x74);
    d = *(float *)(q + 0x78);
    r = 0.0f;
    if (t < a) {
        r = 0.0f;
    } else if (t < b + a) {
        r = (t - a) / b;
    } else {
        total = c + b + a;
        if (t < total)
            r = 1.0f;
        else if (t < d + c + b + a)
            r = 1.0f - (t - total) / d;
    }
    *(float *)(p + 0xa8) = r;
}
