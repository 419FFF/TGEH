/* _func_00047F00: the closest attempt so far, 99.0% match, by x87-sweep; it belongs in src/auto/text_000471B0.cpp */

void _func_00047F00(int self, int obj, float *pos, float dy, float *up, float lim, float turn)
{
    int vec3_add_to(...), _func_000F8F40(...);
    bool _func_00069E60(...);
    int _func_00069540(float *, float, void *, int);
    struct {
        float a[4];
        float c[3];
        float b[4];
        float d[3];
        char e[8];
        float tri[3][4];
        char e2[0x14];
        float g[2];
        char f[2412];
        int hit;
    } s;

    s.a[0] = pos[0];
    s.a[1] = pos[1] + 100.0f;
    s.a[2] = pos[2];
    s.b[0] = 0.0f;
    s.b[1] = -500.0f - dy;
    s.b[2] = 0.0f;
    vec3_add_to(s.b, s.a);
    s.hit = _func_00069540(s.a, 500.0f, s.f, _func_000F8F40(**(int **)(*(int *)(self + 0x2c) + 0x2c)));
    if (s.hit) {
        if (_func_00069E60(s.a, s.b, s.f, s.e, 0)) {
            *(float *)(obj + 0x34) = s.g[0] + dy;
            if (up) {
                func_000459C0(s.d, s.tri);
                _func_00047E40(s.d, up, turn);
            }
        } else if (up) {
            s.c[0] = 0.0f;
            s.c[1] = 1.0f;
            s.c[2] = 0.0f;
            _func_00047E40(s.c, up, turn);
        }
        if (float_ne(0.0f, lim)) {
            *(float *)(obj + 0x34) = pos[1] = approach(pos[1], *(float *)(obj + 0x34), lim);
        } else {
            pos[1] = *(float *)(obj + 0x34);
        }
    }
}
