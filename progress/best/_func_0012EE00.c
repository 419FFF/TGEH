/* _func_0012EE00: the closest attempt so far, 88.5% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_0012DFD0.cpp */

void _func_0012EE00(float *out, float *a, float *b)
{
    out[0] = b[2] * a[1] - b[1] * a[2];
    out[1] = b[0] * a[2] - b[2] * a[0];
    out[2] = b[1] * a[0] - b[0] * a[1];
}
