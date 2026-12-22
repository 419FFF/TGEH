/* _func_00022D70: the closest attempt so far, 97.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00022D70.cpp */

void func_00022D70(int a, int *p)
{
    int *v;
    int r;
    int s;
    float t;
    float k1;
    float k2;
    float d;
    float q[4];
    float pos[3];
    float hit[4];
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float m3[16];
    char buf[256];
    char ray[0x8b0];

    if (p[0] < 9 && *(char *)(a + 0x174)) {
        s = a + 0x150;
        *(char *)(s + 0x24) = 0;
        _func_000120B0(s, 0x3f800000, 1, 1);
        d = _func_00011D40(a);
        *(float *)p[0xac] = *(float *)p[0xac] - d;
        if (*(float *)p[0xac] <= 0.0f) {
            _func_0004F290(a);
            p[0] = 9;
            if (p[0xaf]) {
                _func_00014D90(p[0xaf]);
                _func_00110330(*(int *)(p[0xaf] + 0x2c), 0);
                p[0xaf] = 0;
            }
        }
    }
    switch (p[0]) {
    case 0:
        p[2] = _func_0009C7A0(a, &D_001D34CC, 1);
        p[3] = _func_0009C7A0(a, &D_001D34B4, 1);
        p[1] = 0;
        *(int *)p[0xac] = 0x40400000;
        _func_00056D50(a, &p[1]);
        p[0] = 1;
    case 1:
        _func_00056C00(a, &p[1]);
        if ((_func_00047960(a, p + 0x1c, 0, 0, 2, 0) & 3) && (char)_func_0004F1D0(a))
            p[0] = 2;
        return;
    case 2:
        v = (int *)_func_0009C7A0(a, &D_001D3498, 1);
        _func_000A22B0(a + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
        p[0] = 3;
    case 3:
        _func_00022C10(a, p);
        if (_func_000A2370(a + 0x64))
            return;
        v = (int *)_func_0009C7A0(a, &D_001D347C, 1);
        _func_000A22B0(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
        p[0] = 4;
        p[0xb3] = 0;
        return;
    case 4:
        if (!_func_000A2370(a + 0x64)) {
            v = (int *)_func_0009C7A0(a, &D_001D347C, 1);
            _func_000A22B0(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
        }
        _func_00022C10(a, p);
        *(float *)&p[0xb5] += _D_001E461C;
        r = _func_00047960(a, p + 0x1c, 0, 0, 0xb, 0);
        if (!(r & 3)) {
            if (*(float *)&p[0xb5] >= D_001D27EC) {
                _func_0004F290(a);
                p[0] = 5;
                return;
            }
        } else {
            p[0xb5] = 0;
        }
        *(float *)&p[0xb3] -= _D_001E461C;
        if (!(r & 0x40))
            return;
        if (*(float *)&p[0xb3] <= 0.0f) {
            p[0] = 7;
            v = (int *)p[0xab];
            _func_000A22B0(a + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
        }
        return;
    case 7:
        if (!p[0xaf]) {
            p[0xaf] = _func_00022BD0();
            if (!p[0xaf]) {
                v = (int *)_func_0009C7A0(a, &D_001D347C, 1);
                _func_000A22B0(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
                p[0] = 4;
                return;
            }
            s = *(int *)(p[0xaf] + 0x110);
            *(char *)(s + 0x5c) = *((char *)p + 0x2f5);
            *(int *)(s + 0x48) = 0x3fa00000;
        }
        _func_00110420(*(int *)(p[0xaf] + 0x2c), _D_0030809C);
        s = _func_000F8F40(*(int *)(a + 0x2c));
        _func_00110480(*(int *)(s + 0xe0), *(int *)(p[0xaf] + 0x2c), 8);
        p[0] = 8;
    case 8:
        t = _func_000A2310(a + 0x64);
        k1 = *(float *)_func_0009C7A0(a, &D_001D3468, 1);
        k2 = *(float *)_func_0009C7A0(a, &D_001D3454, 1);
        _func_00022C10(a, p);
        s = _func_00115100(*(int *)(a + 0x98), &_D_001D3448);
        _func_00115170(*(int *)(a + 0x98), s, m1);
        _func_00110060(*(int *)(a + 0x2c), m2);
        _func_0012F2E0(m1, m2);
        _func_00130590(m1);
        _func_001105E0(*(int *)(p[0xaf] + 0x2c), m1, 0);
        if (t >= k1 && (*(unsigned char *)(*(int *)(p[0xaf] + 0x2c) + 0x20) & 1)) {
            _func_00110330(*(int *)(p[0xaf] + 0x2c), 1);
            _func_00110000(*(int *)(p[0xaf] + 0x2c));
            _func_000F8FA0(p[0xaf]);
        }
        if (t >= k2) {
            _func_00014DB0(p[0xaf]);
            p[0] = 4;
            p[0xaf] = 0;
            p[0xb3] = p[0xb4];
        }
        return;
    case 5:
        v = (int *)_func_0009C7A0(a, &D_001D3430, 1);
        _func_000A22B0(a + 0x64, 1, v[0], v[1], v[2], 0x3dcccccd);
        d = _func_00012070(p[0xb7], p[0xb6]);
        if (_func_00131210(*(int *)&d) > D_001D342C) {
            *(float *)&p[0xb6] = *(float *)&p[0xb6] + 3.14159274f;
            _func_000473B0(&p[0xb6]);
            d = _func_00012070(p[0xb7], p[0xb6]);
        }
        *(float *)&p[0xb8] = d / ((float)(unsigned int)(v[1] - v[0]) / *(float *)&v[2]);
        p[0] = 6;
    case 6:
        if (!_func_000A2370(a + 0x64)) {
            p[0] = 0;
            p[0xb7] = p[0xb6];
        } else {
            *(float *)&p[0xb7] += _D_001E461C * *(float *)&p[0xb8];
        }
        _func_0012F120(m1);
        pos[0] = *(float *)&p[0xa4];
        pos[1] = *(float *)&p[0xa5];
        pos[2] = *(float *)&p[0xa6];
        q[0] = 0.0f;
        q[1] = 1.0f;
        q[2] = 0.0f;
        q[3] = *(float *)&p[0xb7];
        s = _func_00115100(*(int *)(a + 0x98), &D_001D3408);
        _func_00115170(*(int *)(a + 0x98), s, m2);
        _func_0012F2E0(m3, m2);
        _func_00068DA0(m1, q, 0);
        _func_001105E0(*(int *)(a + 0x2c), m1, 0);
        return;
    case 9:
        _func_000A1D10(p[0xae], 1, 0, 8, 0x41c00000, 0x3e4ccccd);
        p[0] = 10;
        _func_0013E469(buf, &D_001D3420, *(int *)(a + 0xc));
        s = _func_00103210(buf);
        _func_000120B0(a + 0x150, 0x40000000, 1, 1);
        _func_00103990(s, 0);
        return;
    case 10:
        if (_func_000A1F50(p[0xae]))
            return;
        p[0] = 11;
        p[0xba] = 0;
    case 11:
        *(float *)&p[0xba] = *(float *)&p[0xba] - _D_001E461C * D_001D341C;
        _func_00110060(*(int *)(a + 0x2c), m1);
        m1[13] += _D_001E461C * *(float *)&p[0xba];
        _func_001105E0(*(int *)(a + 0x2c), m1, 0);
        _func_0012F5B0(m2, p + 0xa8, m1);
        _func_0012E590(m3, m1);
        *(int *)(ray + 0x200) = 0;
        r = _func_00069540(hit, 0x43480000, ray, _func_000F8F40(**(int **)(*(int *)(a + 0x2c) + 0x2c)));
        pos[0] = *(float *)(a + 0xe8);
        pos[1] = *(float *)(a + 0xec);
        pos[2] = *(float *)(a + 0xf0);
        _func_0012F7A0(pos, hit);
        if ((char)_func_00069E60(pos, hit, ray, buf, 0) && *(int *)(buf + 0x10)) {
            p[0] = 12;
            _func_000A1D10(p[0xae], 1, 8, &_D_0000FFFF, 0x41c00000, 0x3e4ccccd);
            _func_001105E0(*(int *)(a + 0x2c), m1, 0);
            _func_00110000(*(int *)(a + 0x2c));
            *(struct S70 *)(a + 0xa0) = *(struct S70 *)_func_0009CC90(a, &D_001D2B50);
        }
        return;
    case 12:
        if (_func_000A1F50(p[0xae]))
            return;
        *(char *)(a + 0x174) = 0;
        p[0] = 13;
        p[2] = _func_0009C7A0(a, &D_001D2C4C, 1);
        p[3] = 0;
        _func_00110060(*(int *)(a + 0x2c), m1);
        _func_00115170(*(int *)(a + 0x98), 0, m2);
        v = (int *)p[2];
        _func_000A22B0(a + 0x64, 2, v[0], v[1], v[2], 0);
        _func_00115170(*(int *)(a + 0x98), 0, m3);
        _func_0012E6D0(q, m3, m2);
        _func_0012F610(m2, q);
        _func_0012E650(m1, m2);
        _func_001105E0(*(int *)(a + 0x2c), m1, 0);
        _func_00110000(*(int *)(a + 0x2c));
        return;
    }
}
