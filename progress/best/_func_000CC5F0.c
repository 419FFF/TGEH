/* _func_000CC5F0: the closest attempt so far, 97.3% match, by claude-opus-5-6-low-4; it belongs in src/auto/text_000CBAB0.cpp */

char _func_000CC5F0(float *out)
{
    extern int D_00318D10, D_00313B60;
    extern char D_001DA9F8;
    extern float D_0031AA0C, D_0031AA10;
    extern int _func_00110300(int, void *, int);
    extern int _func_00110060(int, void *);
    extern int _func_0012F7A0(void *, void *);
    extern int _func_0012F890(void *, void *);
    extern char _func_0011B020(int, void *, void *, void *, int, void *);
    int obj = _func_00110300(*(int *)(D_00318D10 + 0x2c), &D_001DA9F8, 0x18);
    int cam = D_00313B60;
    MtxCC5F0 m1, m2, m3;
    float p[4], q[4];
    float hit[3];
    int lo, hi, i, j;
    _func_00110060(cam, &m1);
    for (lo = 0, hi = 1; hi < 10; lo -= 3, hi += 3) {
        for (i = lo; i < hi; i += 3) {
            for (j = lo; j < hi; j += 3) {
                float sx = (i + D_0031AA0C) * 0.003125f;
                p[2] = 1.0f;
                q[2] = 10000.0f;
                p[0] = sx;
                float x = (sx - 1.0f) / *(float *)(cam + 0xe4);
                float y = (1.0f - (j + D_0031AA10) * 0.004166667f) / *(float *)(cam + 0xe8);
                p[0] = x;
                p[1] = y;
                q[0] = x * 10000.0f;
                q[1] = y * 10000.0f;
                _func_0012F7A0(p, &m1);
                _func_0012F7A0(q, &m1);
                _func_00110060(*(int *)(D_00318D10 + 0x2c), &m2);
                _func_0012F890(p, &m2);
                _func_0012F890(q, &m2);
                if (_func_0011B020(obj, p, q, hit, 0, &m3)) {
                    out[0] = hit[0];
                    out[1] = hit[1];
                    out[2] = hit[2];
                    return 1;
                }
            }
        }
    }
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    return 0;
}
