/* _func_0004ECC0: the closest attempt so far, 91.3% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0004EA60.cpp */

void _func_0004ECC0(int a, int b)
{
    unsigned short id = **(unsigned short **)(*(int *)(*(int *)(a + 0x84) + 0x10));
    _func_000A2310(a + 0x64);
    int *v = *(int **)(b + 0x48);
    float f = (id == (unsigned short)*v) ? *(float *)(v + 2) : *(float *)(*(int *)(b + 0x50) + 8);
    float s = *(float *)(*(int *)(b + 0x68) + 0x600);
    if (s < _D_001D505C) s = _D_001D505C;
    _func_000A23B0(a + 0x64, s * f);
}
