/* _func_0003DA60: the closest attempt so far, 96.0% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0003DA60.cpp */

void _func_0003DA60(char *a, char *b)
{
    extern float _D_001E461C; extern unsigned char _D_002EDCD0, _D_00307CF8, _D_002EDC00;
    extern int _D_00313B34; extern char *_D_00307D08; extern char _D_001D3314[]; extern int _D_0000FFFF; extern int _D_002EEC00, _D_002EECA0;
    extern int _D_001E3A90, _D_002EDDE8, _D_003080FC, _D_00307DD8, _D_00313B54; extern unsigned int _D_001E4618;
    extern SurfaceMtx _D_00307D70, _D_003080B8;
    extern char _D_001D2B50[], _D_001D3F54[], _D_001D3F60[], _D_001D3D90[], _D_001D3D84[];
    extern const float _D_001D27B8;
    extern float _D_002EE850, _D_002EE848;
    void _func_0002E990(void*, int); void _func_00131270(float, float*, float*); int _func_000A1F50(int);
    float *_func_0009C7A0(void*, void*, int); void _func_0012F670(float*, float*, void*); float _func_0012EA60(float*);
    float _func_00131610(float, float); float _func_00131210(float); void _func_0012F120(float*);
    void _func_0012FE20(float*, int, float, int); void _func_00011CB0(void*, void*); void _func_000A1D10(int, int, int, void*, float, int);
    void _func_0012ECA0(float*, float); float _func_0012E940(float*); float _func_0012E910(float*); void _func_0012EC80(float*, float);
    void _func_00068F90(void*, float*, void*); void _func_0012ED20(float*, float*, float); void _func_0002E300();
    void _func_0006D7A0(void*, void*, MoveQuery*); char *_func_0009CC90(void*, void*);
    void _func_0002E000(void*, Vec3f*, Vec3f*, float, int); void _func_0002D3E0(void*, int);
    int _func_00103210(void*); void _func_00103960(int, void*, int); void _func_000700B0(void*);
    int _func_00115100(int, void*); void _func_00115170(int, int, float*); void _func_0012F7A0(float*, void*);
    void _func_0002CEF0(void*, float*); char _func_00011D20(void*);
    AlignedMtx m, m2;
    MoveQuery st;
    __declspec(align(16)) float r[4];
    float v[3], v2[2], v3[3];

    *(float*)(b + 0x370) -= _D_001E461C;
    if (*(float*)(b + 0x370) <= 0.0f) {
        _D_002EDCD0 = 0;
        _func_0002E990(a, 0);
        *(int*)b = 2;
        return;
    }
    if ((double)_D_001D27B8 != (double)*(float*)(*(char**)(_D_00307D08 + 0x10) + _D_00313B34 * 24)) {
        float s, c;
        _func_00131270(-(*(float*)(*(char**)(_D_00307D08 + 0x10) + _D_00313B34 * 24) * *(float*)(b + 0x1f0) * _D_001E461C), &s, &c);
        float ox = *(float*)(b + 0x368);
        float nx = c * ox - s * *(float*)(b + 0x36c);
        float nz = s * ox + c * *(float*)(b + 0x36c);
        *(float*)(b + 0x368) = nx;
        *(float*)(b + 0x36c) = nz;
    }
    if (_func_000A1F50(*(int*)(b + 0x26c)))
        *(float*)(b + 0x178) = 0.0f;
    else
        *(float*)(b + 0x178) = *_func_0009C7A0(a, _D_001D3314, 0);
    if ((double)_D_001D27B8 != (double)*(float*)(b + 0x178)) {
        float sign, ang;
        v[0] = *(float*)(b + 0x368); v[1] = 0.0f; v[2] = *(float*)(b + 0x36c);
        _func_0012F670(r, v, b + 0x10);
        v[1] = 0.0f;
        r[1] = 0.0f;
        _func_0012EA60(v);
        _func_0012EA60(r);
        ang = _func_00131610(r[0], r[2]);
        sign = ang < 0.0f ? -1.0f : 1.0f;
        ang = _func_00131210(ang);
        if (ang > 0.6f) {
            *(float*)(b + 0x178) *= 0.5f;
            ang = 0.6f;
        }
        if (*(int*)(b + 0x1bc) || *(int*)(b + 0x1c0)) ang *= 0.5f;
        _func_0012F120(m.m);
        _func_0012FE20(m.m, 0, _func_00131610(*(float*)(b + 0x30), *(float*)(b + 0x38)) + sign * ang, 0);
        *(float*)(b + 0xb0) = v[0] * *(float*)(b + 0x178);
        *(float*)(b + 0xb8) = v[2] * *(float*)(b + 0x178);
        m.m[12] = *(float*)(b + 0x40);
        m.m[13] = *(float*)(b + 0x44);
        m.m[14] = *(float*)(b + 0x48);
        _func_00011CB0(b + 0x10, &m);
        _D_00307CF8 = 1;
        *(int*)(b + 0x174) = 3;
        *(int*)(b + 0x170) = 0;
    }
    if (!_func_000A1F50(*(int*)(b + 0x26c)) && !_func_000A1F50(*(int*)(b + 0x270)))
        _func_000A1D10(*(int*)(b + 0x270), 2, 0, &_D_0000FFFF, 24.0f, 0);
    if (_D_002EEC00 == 6 || _D_002EECA0 == 6) return;

    memset(&st, 0, sizeof(st));
    st.flags = 0x17b;
    st.unk140 = _D_001E3A90;
    if (*(int*)(b + 0x1bc) || *(int*)(b + 0x1c0)) {
        _func_0012ECA0((float*)(b + 0xb0), 0.35f);
        *(float*)(b + 0x1e8) = _func_0012E940((float*)(b + 0xb0));
    }
    float y;
    {
        y = _D_001E461C * 1500.0f;
        if (*(int*)(b + 0x1c4) > -1) {
            if (++*(int*)(b + 0x1c4) == 1) *(int*)(b + 0x1c4) = -1;
            y = 0.0f;
        }
        v2[0] = *(float*)(b + 0xb0);
        v2[1] = *(float*)(b + 0xb8);
        float len = _func_0012E910(v2);
        if (len > 0.001f) {
            float t = y + *(float*)(b + 0x1e8);
            if (t < len) *(float*)(b + 0x1e8) = t;
            else *(float*)(b + 0x1e8) = len;
            _func_0012EC80(v2, 1.0f / len);
            v3[0] = v2[0] * *(float*)(b + 0x1e8);
            v3[2] = v2[1] * *(float*)(b + 0x1e8);
        } else {
            *(float*)(b + 0x1e8) = 0.0f;
            v3[0] = 0.0f;
            v3[2] = 0.0f;
        }
        v3[1] = 0.0f;
        _func_00068F90(b + 0x314, v3, b + 0x354);
        _func_0012ED20(st.move, v3, _D_001E461C);
    }
    st.unk18 = *(float*)(b + 0x94);
    st.height = 30.0f;
    st.callback = _func_0002E300;
    st.callbackArg = &_D_002EDDE8;
    y = *(float*)(b + 0x44);
    st.unk14 = *(float*)(b + 0x90);
    *(float*)(b + 0x9c) -= _D_001E461C * 4000.0f;
    if (*(float*)(b + 0x9c) < -3000.0f) *(float*)(b + 0x9c) = -3000.0f;
    st.move[1] += _D_001E461C * *(float*)(b + 0x9c);
    _func_0006D7A0(a, b + 0x10, &st);
    if ((double)_D_001D27B8 != (double)st.platform.m[0]) _D_00307D70 = st.platform;
    if (st.hit & 0x20) {
        _func_00011CB0(b + 0x10, b + 0x50);
        *(float*)(b + 0x9c) = 0.0f;
    }
    y = *(float*)(b + 0x44) - y;
    if (_D_001E461C * -40000.0f > *(float*)(b + 0x9c) && _D_001E461C * *(float*)(b + 0x9c) < y)
        *(float*)(b + 0x9c) = _D_001E4618 * y;
    _D_003080FC = st.unkEC;
    if (st.ground != 0) {
        _D_003080B8 = st.surface;
        _D_00307DD8 = st.ground;
    }
    if (st.hit & 2) {
        v[0] = *(float*)(a + 0xf4);
        v[1] = *(float*)(a + 0xf8);
        v[2] = *(float*)(a + 0xfc);
        float *box = (float*)(_func_0009CC90(a, _D_001D2B50) + 0x54);
        r[0] = box[0];
        r[1] = box[1];
        r[2] = box[2];
        _func_0002E000(b, (Vec3f*)v, (Vec3f*)r, 0.5f, 0);
        if (!*(char*)(b + 0x310)) {
            if (st.hit & 0x10) {
                _func_0002D3E0(_D_001D3F54, 0);
                _D_002EDC00 = 0;
            } else if ((st.hit & 0x200) && st.surfaceY - *(float*)(b + 0x44) > 0.0f) {
                if (*(int*)(b + 0x1bc) == 0) {
                    int sound = _func_00103210(_D_001D3F60);
                    _func_00103960(sound, a, 0);
                }
                *(float*)(b + 0x98) = 0.0f;
                *(float*)(b + 0x9c) = 0.0f;
                *(float*)(b + 0xa0) = 0.0f;
                *(int*)(b + 0x1bc) = 1;
            } else {
                *(int*)(b + 0x1bc) = 0;
                _func_000700B0(b + 0xa4);
            }
        }
        if (st.surface.type == 0x13) *(int*)b = 0x48;
        *(SurfaceMtx*)(b + 0x314) = st.surface;
        *(char*)(b + 0x310) = 1;
        *(float*)(b + 0x9c) = 0.0f;
    } else {
        int h1 = _func_00115100(*(int*)(a + 0x98), _D_001D3D90);
        int h2 = _func_00115100(*(int*)(a + 0x98), _D_001D3D84);
        _func_00115170(*(int*)(a + 0x98), h1, m2.m);
        _func_00115170(*(int*)(a + 0x98), h2, m.m);
        float *box = (float*)(_func_0009CC90(a, _D_001D2B50) + 0x54);
        r[1] = box[1];
        v[0] = *(float*)(a + 0xf4);
        v[1] = *(float*)(a + 0xf8);
        v[2] = *(float*)(a + 0xfc);
        float d = m.m[14];
        if (d > m2.m[14]) d = m2.m[14];
        d -= *(float*)(a + 0xf0);
        double z = _func_00131210(d) + 5.0f;
        d = _D_002EE850 * 0.4f + 5.0f;
        if (z < d) z = d;
        r[2] = z;
        r[0] = _D_002EE848 * 0.4f + 5.0f;
        _func_0002E000(b, (Vec3f*)v, (Vec3f*)r, 0.1f, 0);
        *(char*)(b + 0x310) = 0;
        *(float*)(b + 0x90) = _D_002EE848 * 0.4f + 5.0f;
        *(float*)(b + 0x94) = z;
    }
    if (st.hit & 0x100) {
        *(SurfaceMtx*)(b + 0x314) = st.surface;
        *(float*)(b + 0x9c) = 0.0f;
        *(char*)(b + 0x354) = 0;
        *(char*)(b + 0x310) = 1;
    }
    *(int*)(b + 0x1c0) = 0;
    if (st.hit & 0x10) {
        if (*(float*)(a + 0x34) * 0.6666667f < st.depth) {
            *(int*)(b + 0x1c0) = 1;
            r[2] = *(float*)(a + 0xf0);
            r[0] = *(float*)(a + 0xe8);
            _func_0012F7A0(r, b + 0x10);
            r[1] = st.surfaceY;
            _func_0002CEF0(a, r);
        }
        if (*(float*)(b + 0x9c) <= 0.0f && *(float*)(a + 0x34) * 1.5f < st.depth) *(int*)b = 0x10;
    }
    if ((st.hit & 0x480) && (_D_00313B54 != 5 || !_func_00011D20(a))) {
        *(unsigned char*)(b + 0x410) = (st.hit >> 10) & 1;
        *(float*)(b + 0x414) = st.surfaceY;
        *(int*)b = 0x4c;
    }
    *(float*)(b + 0x364) += _D_001E461C;
    if (*(float*)(b + 0x9c) >= 0.0f) *(float*)(b + 0x364) = 0.0f;
    else if (*(float*)(b + 0x9c) < -2500.0f) *(int*)b = 0xa;
    if (st.hit & 0x20) {
        _func_00011CB0(b + 0x10, b + 0x50);
        *(char*)(b + 0x1a9) = 1;
    }
    if (st.hit & 0x40) {
        _func_0012F670(r, st.normal, b + 0x10);
        r[1] = 0.0f;
        float len = _func_0012E940(r);
        if (len > 0.05f) {
            _func_0012ECA0(r, 1.0f / len);
            if (r[2] < -0.9f) *(char*)(b + 0x1a9) = 1;
        }
    }
}
