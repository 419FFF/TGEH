/* _func_00047C90: the closest attempt so far, 83.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000471B0.cpp */

float __cdecl _func_00047C90(int a, float f, int *out)
{
    int _func_00110060(...), _func_0012F7A0(...), _func_0012E6D0(...), _func_0012ED20(...);
    float _func_0012E940(...);
    extern int _D_00307DF8;
    extern float _D_001D27B0;
    int m1[16], m2[16], v[3];
    int p[4], q[4];
    float len;
    _func_00110060(*(int *)(a+0x2c), m1);
    _func_00110060(*(int *)(_D_00307DF8+0x2c), m2);
    p[0]=*(int *)(a+0xe8);p[1]=*(int *)(a+0xec);p[2]=*(int *)(a+0xf0);p[3]=0;
    q[0]=*(int *)(_D_00307DF8+0xe8);q[1]=*(int *)(_D_00307DF8+0xec);q[2]=*(int *)(_D_00307DF8+0xf0);q[3]=0;
    _func_0012F7A0(p, m1);
    _func_0012F7A0(q, m2);
    ((float *)q)[1] = ((float *)q)[1] - f;
    _func_0012E6D0(v, q, p);
    len = _func_0012E940(v);
    if (out) _func_0012ED20(out, v, _D_001D27B0 / len);
    return len;
}
