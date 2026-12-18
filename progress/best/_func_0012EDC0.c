/* _func_0012EDC0: the closest attempt so far, 82.9% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_0012DFD0.cpp */

void _func_0012EDC0(float *a, float *b)
{
    float x = b[2] * a[1] - b[1] * a[2];
    float y = b[0] * a[2] - b[2] * a[0];
    float z = b[1] * a[0] - b[0] * a[1];
    a[2] = x;
    a[0] = y;
    a[1] = z;
}
