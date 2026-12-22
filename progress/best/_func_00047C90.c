/* _func_00047C90: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000471B0.cpp */

float __cdecl _func_00047C90(int a, float f, int *out)
{
    int _func_00110060(...), _func_0012F7A0(...), _func_0012E6D0(...);
    void _func_0012ED20(int *, float *, float);
    float _func_0012E940(...);
    extern int _D_00307DF8;
    extern float _D_001D27B0;
    float len;
    __declspec(align(16)) float p[4];
    __declspec(align(16)) float q[4];
    __declspec(align(16)) float v[4];
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    _func_00110060(*(int *)(a+0x2c), m1);
    _func_00110060(*(int *)(_D_00307DF8+0x2c), m2);
    p[0]=*(float *)(a+0xe8);p[1]=*(float *)(a+0xec);p[2]=*(float *)(a+0xf0);
    q[0]=*(float *)(_D_00307DF8+0xe8);q[1]=*(float *)(_D_00307DF8+0xec);q[2]=*(float *)(_D_00307DF8+0xf0);
    p[3]=0.0f;q[3]=0.0f;
    _func_0012F7A0(p, m1);
    _func_0012F7A0(q, m2);
    q[1] = q[1] - f;
    _func_0012E6D0(v, q, p);
    len = _func_0012E940(v);
    if (out) _func_0012ED20(out, v, _D_001D27B0 / len);
    return len;
}
