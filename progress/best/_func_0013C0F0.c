/* _func_0013C0F0: the closest attempt so far, 99.3% match, by claude-fable-low-1; it belongs in src/auto/text_0013BB90.cpp */

void func_0013C0F0(int *self, char *verts, int flags, int stride)
{
    extern unsigned char _D_00334F50;
    extern int _D_003326AC, D_00329240, D_00329244;
    extern float D_003323A0[16], D_003326D0[16], D_001D2888;
    extern float D_001E89A8[][2];
    int func_0012F250(...);
    int func_00116A90(...);
    int func_00124BF0(...);
    extern void _func_0013C050(void);
    extern void _func_0013BB90(unsigned int, char **);
    extern void __stdcall _func_0014DD40(int);
    extern void __stdcall _func_0014DCF0(int, int);
    extern void __stdcall _func_0014DC50(int, float, float);
    extern void __stdcall _func_0014DC90(int, float, float, float, float);
    extern void _func_0014DD80(void);
    __declspec(align(16)) float m[16];
    float m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32;
    float x, y, z, hw, hh;
    int n, i, j, cnt, sorted, nolock, idx, t;
    int *node;
    char *p;

    n = self[0];
    if (n == 0) return;
    if (!_D_00334F50) _func_0013BB90(0, 0);
    if (flags & 8) {
        m00 = D_003323A0[0]; m01 = D_003323A0[1]; m02 = D_003323A0[2];
        m10 = D_003323A0[4]; m11 = D_003323A0[5]; m12 = D_003323A0[6];
        m20 = D_003323A0[8]; m21 = D_003323A0[9]; m22 = D_003323A0[10];
        m30 = D_003323A0[12]; m31 = D_003323A0[13]; m32 = D_003323A0[14];
    } else {
        func_0012F250(m, D_003326D0, D_003323A0);
        m00 = m[0]; m01 = m[1]; m02 = m[2];
        m10 = m[4]; m11 = m[5]; m12 = m[6];
        m20 = m[8]; m21 = m[9]; m22 = m[10];
        m30 = m[12]; m31 = m[13]; m32 = m[14];
    }
    sorted = flags & 1;
    if (sorted) {
        if (self[1] == 0) self[1] = func_00116A90(self[0] * 12, 1, 0);
        cnt = 0;
        i = self[0] - 1;
        for (j = n - 3; i + 1 >= 4; i -= 4, j -= 4) {
            SORT_VISIT(i, i)
            SORT_VISIT(i - 1, j + 1)
            SORT_VISIT(i - 2, j)
            SORT_VISIT(i - 3, j - 1)
        }
        for (; i >= 0; i--) {
            SORT_VISIT(i, i)
        }
        if (cnt == 0) return;
        *(int *)(self[1] + cnt * 12 - 8) = 0;
        node = (int *)func_00124BF0(self[1]);
        n = cnt;
    }
    nolock = flags & 4;
    if (!nolock) _func_0013C050();
    RtlEnterCriticalSection(&_D_003326AC);
    _func_0014DD40(8);
    for (i = n - 1; i >= 0; i--) {
        if (sorted) {
            p = node[2] * stride + verts;
            idx = node[2];
            node = (int *)node[1];
        } else {
            p = verts + i * stride;
        }
        if (!(*(float *)(p + 0x20) <= 0.0f)) {
            z = m22 * *(float *)(p + 8) + m12 * *(float *)(p + 4) + m02 * *(float *)p + m32;
            if (!(z <= 0.0f)) {
                x = m20 * *(float *)(p + 8) + m10 * *(float *)(p + 4) + m00 * *(float *)p + m30;
                y = m21 * *(float *)(p + 8) + m11 * *(float *)(p + 4) + m01 * *(float *)p + m31;
                t = *(int *)(p + 0x28);
                if (flags & 2) {
                    t = idx;
                    if (!sorted) t = *(int *)(p + 0x2c);
                    t &= 0x1f;
                }
                D_00329240 += 2;
                D_00329244 += 4;
                if (t != 0) {
                    hw = D_001E89A8[t][0] * *(float *)(p + 0x20);
                    hh = D_001E89A8[t][1] * *(float *)(p + 0x24);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x14));
                    _func_0014DC90(-1, hw + x - hh, (y - hw) - hh, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, (x - hw) - hh, (y - hw) + hh, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, (x - hw) + hh, (hh + hw) + y, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x14));
                    _func_0014DC90(-1, (hh + hw) + x, hw + y - hh, z, 1.0f);
                } else {
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x14));
                    _func_0014DC90(-1, x - *(float *)(p + 0x20), y - *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, x - *(float *)(p + 0x20), y + *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, x + *(float *)(p + 0x20), y + *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x14));
                    _func_0014DC90(-1, x + *(float *)(p + 0x20), y - *(float *)(p + 0x24), z, 1.0f);
                }
            }
        }
    }
    _func_0014DD80();
    if (!nolock) {
        _func_0014ADB0(6, D_003326D0);
        _func_0014ADB0(0, D_003323A0);
        RtlLeaveCriticalSection(&_D_003326AC);
    }
    RtlLeaveCriticalSection(&_D_003326AC);
}
