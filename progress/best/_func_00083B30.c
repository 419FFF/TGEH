/* _func_00083B30: the closest attempt so far, 74.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00083B30.cpp */

void _func_00083B30(int *self)
{
    extern float _D_001D4274, _D_001D27F4, _D_001D29E0, _D_001D290C, _D_001D2808, _D_001D2A14, _D_001D27B8, _D_001D6740, _D_001D6008;
    extern int _D_00307DF8;
    float _func_00131220(...);
    int _func_001100A0(...), _func_00083820(...);
    struct Tbl { int p0, p1, p2, p3; unsigned int n10; float *v14; unsigned int n18; float *v1c; };
    int mat[2];
    float k;
    int obj;
    unsigned int i;
    float f;
    double t;

    t = (double)_func_00131220(self[2]) * (double)_D_001D4274;
    k = (float)t;
    if (t <= (double)_D_001D27F4) {
        if (k < _D_001D29E0) return;
    } else {
        k = 1.5f;
    }
    _func_001100A0(*(int *)(self[1] + 0x2c), mat);
    obj = *(int *)(_func_00083820(**(int **)(*(int *)(_D_00307DF8 + 0x2c) + 0x2c), mat[0] + 0x30) + 4);
#define T (*(Tbl **)(*(int *)(obj + 0x50) + 0x2c))
    for (i = 0; i < T->n18; i++) {
        f = ((float)i + _D_001D27F4) * _D_001D2808 * k * _D_001D2A14;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
    }
    for (i = 0; i < T->n10; i++) {
        f = (float)i / (float)T->n10 * _D_001D27B8 + _D_001D6740;
        ((float *)((char *)T->v14 + i * 16))[0] = f;
        ((float *)((char *)T->v14 + i * 16))[1] = f;
        ((float *)((char *)T->v14 + i * 16))[2] = f;
        ((float *)((char *)T->v14 + i * 16))[0] = ((float *)((char *)T->v14 + i * 16))[0] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[1] = ((float *)((char *)T->v14 + i * 16))[1] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[2] = ((float *)((char *)T->v14 + i * 16))[2] * _D_001D6008;
    }
#undef T
}
