/* _func_0009FB60: the closest attempt so far, 85.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0009FB60.cpp */

void func_0009FB60(void)
{
    char boost;
    unsigned int i;
    Vec3 dir, side, up, seg, p;
    Vec3 l0, r0, l1, r1, nl0, nr0, nl1, nr1;
    Vec3 tint;
    Color4 colPrev, colCur, colKeep;
    int state[21];
    __declspec(align(16)) char mat[64];
    float base, t0, t1, sq, a, b, c, w, u0, u1, k;
    int n;

    boost = func_000B5650(0xc);
    boost |= func_000B5650(8);
    if (D_00311548 != 0) {
        func_0012E6D0(&dir, &D_003115A0, &D_003115B4);
        D_00311558 = func_0012E940(&dir);
        func_0012ECA0(&dir, D_001D27B0 / D_00311558);
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        func_0012EE00(&side, &up, &dir);
        func_0012EE00(&up, &side, &dir);
        memset(state, 0, sizeof(state));
        state[0] = 2;
        state[1] = 2;
        state[2] = D_00311538;
        state[6] = 0;
        state[10] = 1;
        state[11] = 1;
        state[12] = 0;
        state[18] = 0;
        state[17] = 0;
        state[20] = 2;
        func_00133F30(state);
        func_0012F120(mat);
        func_001364D0(mat);
        func_001383B0();
        k = D_001D27B0 - D_003115CC;
        tint.x = D_001D7508 * k + D_003115CC * D_001D7504;
        tint.y = k * D_001D7500 + D_003115CC * D_001D74FC;
        tint.z = k * D_001D74F8 + D_003115CC * D_001D74F4;
        colKeep.r = tint.x;
        colKeep.g = tint.y;
        colKeep.b = tint.z;
        colKeep.a = 1.0f;
        colCur.r = tint.x;
        colCur.g = tint.y;
        colCur.b = tint.z;
        colCur.a = 1.0f;
        func_001378E0(3, 7);
        base = (D_001D27B0 - D_00329234) * D_003115AC + D_00329234 * D_00311534;
        l0.x = D_003115B4.x - side.x;
        l0.y = D_003115B4.y - side.y;
        l0.z = D_003115B4.z - side.z;
        r0.x = side.x + D_003115B4.x;
        r0.y = side.y + D_003115B4.y;
        r0.z = side.z + D_003115B4.z;
        l1.x = D_003115B4.x - up.x;
        l1.y = D_003115B4.y - up.y;
        l1.z = D_003115B4.z - up.z;
        r1.x = D_003115B4.x + up.x;
        r1.y = D_003115B4.y + up.y;
        r1.z = D_003115B4.z + up.z;
        seg.x = D_003115A0.x - D_003115B4.x;
        seg.y = D_003115A0.y - D_003115B4.y;
        seg.z = D_003115A0.z - D_003115B4.z;
        if (D_00311558 > D_001D2A1C) {
            func_0012EA60(&seg);
            seg.x = seg.x * D_001D2A1C;
            seg.y = seg.y * D_001D2A1C;
            seg.z = seg.z * D_001D2A1C;
        }
        t0 = 0.0f;
        t1 = 1.0f;
        i = 1;
        do {
            t0 = t0 + D_001D2BB4;
            t1 = t1 + D_001D2BB4;
            sq = t0 * t0;
            if (i == 1) {
                colPrev.r = 0.0f;
                colPrev.g = 0.0f;
                colPrev.b = 0.0f;
            } else {
                colPrev.r = colKeep.r;
                colPrev.g = colKeep.g;
                colPrev.b = colKeep.b;
            }
            p.x = seg.x * sq + D_003115B4.x;
            p.y = seg.y * sq + D_003115B4.y;
            p.z = sq * seg.z + D_003115B4.z;
            a = (func_00131760() - D_001D27EC) * D_001D313C;
            b = (func_00131760() - D_001D27EC) * D_001D313C;
            c = (func_00131760() - D_001D27EC) * D_001D313C;
            if (boost) {
                a = a * D_001D386C;
                b = b * D_001D386C;
                c = c * D_001D386C;
            }
            p.x = dir.x * c + a * side.x + b * up.x + p.x;
            p.y = dir.y * c + a * side.y + b * up.y + p.y;
            p.z = dir.z * c + a * side.z + b * up.z + p.z;
            w = (t1 / D_00311558 + D_001D2808) * D_001D2B64;
            if (boost)
                w = w * D_001D386C;
            nl0.x = p.x - side.x * w;
            nl0.y = p.y - side.y * w;
            nl0.z = p.z - side.z * w;
            nr0.x = side.x * w + p.x;
            nr0.y = side.y * w + p.y;
            nr0.z = side.z * w + p.z;
            nl1.x = p.x - up.x * w;
            nl1.y = p.y - up.y * w;
            nl1.z = p.z - up.z * w;
            nr1.x = up.x * w + p.x;
            nr1.y = up.y * w + p.y;
            nr1.z = up.z * w + p.z;

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            n = func_001313C0(u0);
            u0 = u0 - (float)n;
            u1 = u1 - (float)n;
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&l0.x; D_0033273C = *(int *)&l0.y; D_00332740 = *(int *)&l0.z;
            func_00137A70(&colPrev);
            func_00137A90(0.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl0.x; D_0033273C = *(int *)&nl0.y; D_00332740 = *(int *)&nl0.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r0.x; D_0033273C = *(int *)&r0.y; D_00332740 = *(int *)&r0.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl0.x; D_0033273C = *(int *)&nl0.y; D_00332740 = *(int *)&nl0.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nr0.x; D_0033273C = *(int *)&nr0.y; D_00332740 = *(int *)&nr0.z;
            func_00137A70(&colCur);
            func_00137A90(1.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r0.x; D_0033273C = *(int *)&r0.y; D_00332740 = *(int *)&r0.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            n = func_001313C0(u0);
            u0 = u0 - (float)n;
            u1 = u1 - (float)n;
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&l1.x; D_0033273C = *(int *)&l1.y; D_00332740 = *(int *)&l1.z;
            func_00137A70(&colPrev);
            func_00137A90(0.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl1.x; D_0033273C = *(int *)&nl1.y; D_00332740 = *(int *)&nl1.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r1.x; D_0033273C = *(int *)&r1.y; D_00332740 = *(int *)&r1.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl1.x; D_0033273C = *(int *)&nl1.y; D_00332740 = *(int *)&nl1.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nr1.x; D_0033273C = *(int *)&nr1.y; D_00332740 = *(int *)&nr1.z;
            func_00137A70(&colCur);
            func_00137A90(1.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r1.x; D_0033273C = *(int *)&r1.y; D_00332740 = *(int *)&r1.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);

            l0 = nl0;
            r0 = nr0;
            l1 = nl1;
            r1 = nr1;
            i++;
        } while (i < 0x32);
        func_00137AB0();
    }
    func_0009F9C0();
}
