/* _func_0008AE70: the closest attempt so far, 80.8% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0008A190.cpp */

void _func_0008AE70(char *obj, int unused, int *src)
{
    void _func_0011E3D0(char *);
    float _func_0012E7B0(int *, int *);
    void _func_0011CFC0(char *, float);
    extern float D_001D27B8, D_001D4270;
    _func_0011E3D0(obj);
    int *dest = *(int **)(obj + 0x17c);
    int *from = src + 12;
    int *to = dest + 1;
    float value = _func_0012E7B0(to, from);
    if (value > D_001D27B8 && value < D_001D4270)
        _func_0011CFC0(obj + 0x54, value);
    else
        _func_0011CFC0(obj + 0x54, 0.0f);
    *to = *from;
    dest[2] = src[13];
    dest[3] = src[14];
}
