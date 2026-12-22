/* _func_00051230: the closest attempt so far, 93.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00051230.cpp */

void func_00051230(int p1, int p2)
{
    char *a = (char *)p1;
    char *b = (char *)p2;
    int flags;
    char doTail;
    void *ma;
    void *mp;
    Vec3 va, vp, d;
    float len, ang, v, lim;
    int mesh;
    __declspec(align(16)) char matC[72];
    __declspec(align(16)) char rot[64];
    AxisAngle aa;
    Vec3 pos;

    flags = func_00047960(p1, (int)(b + 0x6c), I32(b, 0x90), I32(b, 0x84), 0, 0) & ~4;
    func_001100A0(I32(a, 0x2c), &ma);
    func_001100A0(I32(D_00307DF8, 0x2c), &mp);
    *(int *)&va.x = I32(a, 0xe8);
    *(int *)&va.y = I32(a, 0xec);
    *(int *)&va.z = I32(a, 0xf0);
    *(int *)&vp.x = I32(D_00307DF8, 0xe8);
    *(int *)&vp.y = I32(D_00307DF8, 0xec);
    *(int *)&vp.z = I32(D_00307DF8, 0xf0);
    func_0012F7A0(&va, ma);
    func_0012F7A0(&vp, mp);
    func_0012E6D0(&d, &va, &vp);
    func_0012F6D0(&d, ma);
    d.y = 0.0f;
    len = func_0012E940(&d);
    if (len < F32(b, 0x74)) {
        func_0012ECA0(&d, D_001D27B0 / len);
        if (d.z >= F32(b, 0x17c))
            flags |= 4;
    }

    doTail = 1;
    switch (I32(b, 0x98)) {
    case 3: {
        float *p = *(float **)(b + 4);
        F32(b, 0x150) = 0.0f;
        F32(b, 0x154) = func_00131760() * F32(b, 0x78) + F32(b, 0x7c);
        func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 4;
    }
    case 4:
        F32(b, 0x150) += D_001E461C;
        if ((flags & 4) && func_0004F1D0(a)) {
            I32(b, 0x98) = 8;
            break;
        }
        if (F32(b, 0x154) < F32(b, 0x150) && func_0004F9B0(a, b, flags)) {
            I32(b, 0x98) = 5;
            U8(b, 0x174) = 0;
        }
        if (!U8(b, 0x174) && (flags & 3) && func_0004F1D0(a))
            I32(b, 0x98) = 6;
        break;
    case 5:
        if ((flags & 4) && func_0004F1D0(a)) {
            I32(b, 0x98) = 8;
            break;
        }
        if (!func_000A2370(a + 0x64))
            I32(b, 0x98) = 3;
        break;
    case 6: {
        float *p = *(float **)(b + 0x14);
        func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 7;
        U8(b, 0x174) = 1;
        break;
    }
    case 7:
        if (flags & 4) {
            I32(b, 0x98) = 8;
            break;
        }
        if (!func_000A2370(a + 0x64)) {
            I32(b, 0x98) = 3;
            func_0004F290(a);
        }
        break;
    case 8: {
        float *p = *(float **)(b + 0x18);
        func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 9;
        break;
    }
    case 10: {
        int r = func_000A2370(a + 0x64);
        if (!r) {
            U8(a, 0x174) = (char)r;
            I32(a, 0x160) = r;
            U8(a, 0x175) = (char)r;
            I32(b, 0x98) = 3;
        }
        break;
    }
    case 9:
        func_00110060(I32(a, 0x2c), matC);
        if (!func_00011D20(D_00307DF8) && I32(b, 0x28)) {
            void *mp;
            Vec3 vp, va, d;
            U8(b, 0x171) = 0;
            doTail = 0;
            func_001100A0(I32(D_00307DF8, 0x2c), &mp);
            *(int *)&vp.x = I32(D_00307DF8, 0xe8);
            *(int *)&vp.y = I32(D_00307DF8, 0xec);
            *(int *)&vp.z = I32(D_00307DF8, 0xf0);
            func_0012F7A0(&vp, mp);
            *(int *)&va.x = I32(a, 0xe8);
            *(int *)&va.y = I32(a, 0xec);
            *(int *)&va.z = I32(a, 0xf0);
            func_0012F7A0(&va, matC + 8);
            func_0012E6D0(&d, &vp, &va);
            d.y = 0.0f;
            func_0012EA60(&d);
            func_0012F6D0(&d, matC);
            ang = func_00047510(d.x, d.z);
            if (ang > D_001D286C)
                ang -= D_001D2868;
            v = func_00012070(F32(b, 0x178), ang);
            if (v > F32(b, 0x184))
                F32(b, 0x178) += F32(b, 0x184);
            else if (v < -F32(b, 0x184))
                F32(b, 0x178) -= F32(b, 0x184);
            else
                F32(b, 0x178) = ang;
            v = F32(b, 0x178);
            if (v > D_001D286C)
                v -= D_001D2868;
            if (v < D_001D2874)
                v += D_001D2868;
            lim = F32(b, 0x180);
            if (v > lim) {
                v = lim;
            } else {
                lim = -lim;
                if (v < lim)
                    v = lim;
            }
            if (v < D_001D27B8)
                v += D_001D2868;
            F32(b, 0x178) = v;
            mesh = func_00115100(I32(a, 0x98), **(int **)(b + 0x28));
            func_0012F120(rot);
            aa.angle = F32(b, 0x178);
            aa.x = 0.0f;
            aa.y = 1.0f;
            aa.z = 0.0f;
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = 0.0f;
            func_00068DA0(rot, &aa, &pos);
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
            func_000124E0(a, matC + 8, **(int **)(b + 0x2c), 15.0f);
            if (!func_000A2370(a + 0x64)) {
                I32(b, 0x98) = 3;
                func_0004F290(a);
            }
        }
        break;
    case 0x81:
        func_0004FE30(a, b);
        break;
    case 0x82:
        func_0004FEC0(a, b);
        break;
    case 0x83:
        func_0004FF10(a, b);
        break;
    }

    if (doTail && I32(b, 0x28) && !U8(b, 0x171)) {
        if (D_001D27B8 == F32(b, 0x178)) {
            U8(b, 0x171) = 1;
            func_001156D0(I32(a, 0x98));
        } else {
            func_00110060(I32(a, 0x2c), matC);
            v = func_00012070(F32(b, 0x178), 0.0f);
            if (v > F32(b, 0x184))
                F32(b, 0x178) += F32(b, 0x184);
            else if (v < -F32(b, 0x184))
                F32(b, 0x178) -= F32(b, 0x184);
            else
                F32(b, 0x178) = 0.0f;
            mesh = func_00115100(I32(a, 0x98), **(int **)(b + 0x28));
            func_0012F120(rot);
            aa.angle = F32(b, 0x178);
            aa.x = 0.0f;
            aa.y = 1.0f;
            aa.z = 0.0f;
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = 0.0f;
            func_00068DA0(rot, &aa, &pos);
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
        }
    }

    if (U8(a, 0x174)) {
        float *t;
        U8(a, 0x174) = 0;
        I32(a, 0x160) = 0;
        func_0004F290(a);
        if (D_002EAF80) {
            CamEvent ev;
            *(int *)&ev.pos[0] = I32(a, 0x150);
            *(int *)&ev.pos[1] = I32(a, 0x154);
            *(int *)&ev.pos[2] = I32(a, 0x158);
            ev.zero[2] = 0.0f;
            ev.zero[1] = 0.0f;
            ev.zero[0] = 0.0f;
            ev.id = I32(a, 0x160);
            ev.obj = a;
            D_002EAF80(&ev);
        }
        t = func_0009C7A0(a, D_001D28FC, 2);
        if (t) {
            float dt = func_00011D40(a);
            if (*t > D_001D288C && dt > D_001D280C) {
                *t -= dt;
                if (*t < D_001D314C) {
                    func_00028B40(a);
                    I32(b, 0x98) = 0x81;
                    func_000120B0(a + 0x150, -1.0f, 0, 0);
                    *t = 0.0f;
                }
            }
        }
        if (I32(b, 0x98) != 0x81) {
            float *p = *(float **)(b + 0x1c);
            if (p) {
                func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                I32(b, 0x98) = 10;
                func_000120B0(a + 0x150, -1.0f, 0, 0);
                return;
            }
            I32(b, 0x98) = 3;
            func_000120B0(a + 0x150, 0.5f, 1, 1);
        }
    }
}
