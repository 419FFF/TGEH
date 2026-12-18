/* _func_000CC5F0: the closest attempt so far, 81.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000CBA10.cpp */

char _func_000CC5F0(int *out)
{
    extern int D_00318D10, D_00313B60;
    extern char D_001DA9F8;
    extern float D_0031AA0C, D_0031AA10, D_001D68EC, D_001D27B0, D_001D6014, D_001D2888;
    extern int _func_00110300(int, void *, int);
    extern int _func_00110060(int, void *);
    extern int _func_0012F7A0(void *, void *);
    extern int _func_0012F890(void *, void *);
    extern char _func_0011B020(int, void *, void *, void *, int, void *);
    int obj = _func_00110300(*(int *)(D_00318D10 + 0x2c), &D_001DA9F8, 0x18);
    int cam = D_00313B60;
    MtxCC5F0 m1, m2, m3;
    float p[4], q[4];
    int hit[3];
    int a, b, c, n;
    _func_00110060(cam, &m1);
    a = 0;
    n = 1;
    c = a;
    do {
        for (; c < n; c += 3) {
            b = a;
            do {
                float x, y;
                x = (((float)c + D_0031AA0C) * D_001D68EC - D_001D27B0) / *(float *)(cam + 0xe4);
                y = (D_001D27B0 - ((float)b + D_0031AA10) * D_001D6014) / *(float *)(cam + 0xe8);
                p[0] = x;
                p[1] = y;
                p[2] = 1.0f;
                q[0] = x * D_001D2888;
                q[1] = y * D_001D2888;
                q[2] = 10000.0f;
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
                b += 3;
            } while (b < n);
        }
        c = a - 3;
        n += 3;
        a = c;
    } while (n < 10);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    return 0;
}
