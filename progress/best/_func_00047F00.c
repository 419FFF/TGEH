/* _func_00047F00: the closest attempt so far, 65.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000471B0.cpp */

void _func_00047F00(int self, int obj, float *pos, float dy, int p5, float lim, int p7)
{
    extern float _D_001D27FC, _D_001D4E00, _D_001D27B8;
    int _func_0012E590(...), _func_000F8F40(...), _func_00069E60(...), _func_00047E40(...), _func_000459C0(...);
    int _func_00069540(float *, float, void *, int);
    struct {
        float cur;
        float a[4];
        int c[3];
        float b[4];
        char d[12];
        char e[0x4c];
        float g[2];
        char f[2412];
        int hit;
    } s;
    float diff;

    ((int *)s.a)[0] = ((int *)pos)[0];
    s.a[1] = (float)((double)pos[1] + (double)_D_001D27FC);
    ((int *)s.a)[2] = ((int *)pos)[2];
    ((int *)s.b)[0] = 0;
    s.b[1] = (float)((double)_D_001D4E00 - (double)dy);
    ((int *)s.b)[2] = 0;
    _func_0012E590(s.b, s.a);
    s.hit = _func_00069540(s.a, 500.0f, s.f, _func_000F8F40(**(int **)(*(int *)(self + 0x2c) + 0x2c)));
    if (s.hit) {
        if (_func_00069E60(s.a, s.b, s.f, s.e, 0)) {
            *(float *)(obj + 0x34) = (float)((double)s.g[0] + (double)dy);
            if (p5) {
                _func_000459C0();
                _func_00047E40(s.d, p5, p7);
            }
        } else if (p5) {
            s.c[0] = 0;
            s.c[1] = 0x3f800000;
            s.c[2] = 0;
            _func_00047E40(s.c, p5, p7);
        }
        if ((double)lim != (double)_D_001D27B8) {
            s.cur = pos[1];
            diff = *(float *)(obj + 0x34) - s.cur;
            if (diff > lim) {
                pos[1] = s.cur + lim;
                *(float *)(obj + 0x34) = s.cur + lim;
                return;
            }
            if (diff < -lim) s.cur = s.cur - lim; else s.cur = *(float *)(obj + 0x34);
            pos[1] = s.cur;
            *(float *)(obj + 0x34) = s.cur;
            return;
        }
        ((int *)pos)[1] = *(int *)(obj + 0x34);
    }
}
