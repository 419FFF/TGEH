/* _func_00079D30: the closest attempt so far, 85.3% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00078F40.cpp */

void func_00079D30(void *a, void *b, void *p) {
    extern float _D_001D6534, _D_001D2A2C;
    void func_0011E3D0(...);
    float func_0012E7B0(...);
    void func_0011CFC0(void *, float);
    unsigned char *base = (unsigned char *)a;
    unsigned char *q = (unsigned char *)p;
    func_0011E3D0(a);
    unsigned char *o = *(unsigned char **)(base + 0x17c);
    float d = func_0012E7B0(o + 4, q + 0x30);
    if (*(float *)(q + 0x34) > _D_001D6534)
        func_0011CFC0(base + 0x54, 0.0f);
    else
        func_0011CFC0(base + 0x54, d * _D_001D2A2C);
    *(int *)(o + 4) = *(int *)(q + 0x30);
    *(int *)(o + 8) = *(int *)(q + 0x34);
    *(int *)(o + 0xc) = *(int *)(q + 0x38);
}
