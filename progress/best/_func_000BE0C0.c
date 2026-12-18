/* _func_000BE0C0: the closest attempt so far, 99.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BD9D0.cpp */

void __cdecl _func_000BE0C0(void)
{
    extern float *_D_00314E54;
    extern Part *_D_00314E58;
    extern int _D_00314DB8;
    extern float _D_001D3E00, _D_001D27B0, _D_001D9790, _D_001D333C, _D_001D29E0, _D_001D27B8;
    float *p = _D_00314E54;
    if (p) {
        int i = 0;
        int cnt = _D_00314DB8;
        if (cnt > 0) {
            Part *e = _D_00314E58;
            Part *end = e + cnt;
            do {
                float v = e->f[6] + _D_001D3E00;
                e->f[7] = e->f[6];
                e->f[6] = v;
                if (v > _D_001D27B0)
                    e->f[6] = 1.0f;
                if (e->f[7] > _D_001D9790) {
                    end--;
                    *e = *end;
                    cnt--;
                    i--;
                    e--;
                }
                i++;
                e++;
            } while (i < cnt);
            _D_00314DB8 = cnt;
        }
        if (p[0] > _D_001D333C) {
            float v = p[0] - _D_001D29E0;
            p[1] = p[0];
            p[0x10] = p[2];
            p[0] = v;
            v = p[2] - _D_001D29E0;
            p[2] = v;
            if (v < _D_001D27B8)
                p[2] = 0.0f;
            if (p[0x10] <= _D_001D333C) {
                p[2] = 1.0f;
                p[0x10] = 0.0f;
            }
            p[0x1d] = p[0xf];
            p[0xf] = p[0xe];
            p[0x1c] = p[0xe];
            p[0xe] = p[0xd];
            p[0x1b] = p[0xd];
            p[0xd] = p[0xc];
            p[0x1a] = p[0xc];
            p[0xc] = p[0xb];
            p[0x19] = p[0xb];
            p[0xb] = p[10];
            p[0x18] = p[10];
            p[10] = p[9];
            p[0x17] = p[9];
            p[9] = p[8];
            p[0x16] = p[8];
            p[8] = p[7];
            float *q = p + 7;
            int n = 5;
            do {
                q[0xe] = q[0];
                q[0] = q[-1];
                q--;
                n--;
            } while (n != 0);
            if (p[0] > _D_001D27B0)
                p[0] = 0.0f;
        }
    }
}
