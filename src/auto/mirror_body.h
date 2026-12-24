#if K & 1024
#define WRAP3(x) WrapIndex(x, 3)
#elif K & 2048
#define WRAP3(x) WrapIndex2(x, 3)
#endif
#if K & 512
#define SOUND(name) { int sound = sound_find(D_003248E8[0], name); sound_play(sound, 0); }
#define INT int
#else
#define SOUND(name) k = sound_find(D_003248E8[0], name); sound_play(k, 0)
#define INT
#endif
    int mode;
    int sel;
    int k;
    unsigned int i;
    float *p;
    float *q;
    Obj_000F63F0 *obj;
    float v[4];
    float t[3];
    float pos[3];
    float ang;
#if K & 1
    __m128 dummy = _mm_setzero_ps();
    float mtx[16];
    float m2[16];
    float quat[4];
    float rot[16];
#elif K & 2
    __declspec(align(16)) float rot[16];
    __declspec(align(16)) float quat[4];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float mtx[16];
#else
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float quat[4];
    __declspec(align(16)) float rot[16];
#endif

#if K & 32
    if (D_00324914 < 0)
        sel = 2 - (2 - D_00324914) % 3;
    else
        sel = D_00324914 % 3;
#else
    sel = WRAP3(D_00324914);
#endif
    switch (D_003248E0) {
    case 0:
        mode = 0;
        D_00324914 = 0;
        D_00324964 = 0;
#if K & 4096
        for (ITYPE i = ISTART; i < 3; i++) {
#elif K & 8192
        i = 0;
        D_00324914 = 0;
        D_00324964 = 0;
        for (; i < 3; i++) {
#elif K & 16384
        for (unsigned int i = 0; i < 3; i++) {
#elif K & 4
        for (unsigned int i = 0; i < 3; i++) {
#else
        for (i = 0; i < 3; i++) {
#endif
            char *name = D_003248E8[i]->name;
            int n = func_0013E9DB(name + strlen(name) - 2);
            D_00324958[i] = ((Obj_000F63F0 **)&D_0032492C)[n]->node;
            switch (n - 1) {
            case 0:
                p = object_get_property(D_00308158, D_001DCF0C, 0);
                if (p) {
                    *p = 1.0f;
                    func_0009D280(D_003248E8[i]);
                }
                break;
            case 1:
                p = object_get_property(D_00308158, D_001DCF20, 0);
                break;
            case 2:
                p = object_get_property(D_00308158, D_001DCF34, 0);
                break;
            default:
                p = 0;
                break;
            }
            if (p && i == 0)
                *p = 1.0f;
            D_0032494C[i] = p;
            if (p && *p != 0.0f)
                *p = 1.0f;
#if K & 8192
            i++;
        } while (i < 3);
#else
        }
#endif
#if K & 16
        if (func_0011B4F0(g_player->name, D_001D734C) == 0)
            D_00324948 = D_00324884;
        else if (func_0011B4F0(g_player->name, D_001D42F0) == 0)
            D_00324948 = D_0032485C;
        else
            D_00324948 = D_00324888;
        D_00324944 = *(char *)(D_00324948->node + 0x20) & 1;
#else
        if (func_0011B4F0(g_player->name, D_001D734C) == 0)
            obj = D_00324884;
        else if (func_0011B4F0(g_player->name, D_001D42F0) == 0)
            obj = D_0032485C;
        else
            obj = D_00324888;
        D_00324948 = obj;
        D_00324944 = *(char *)(obj->node + 0x20) & 1;
#endif
        func_000F6210(D_003248E8[0]);
        func_00110060(D_00313B60, mtx);
        D_003248C8 = mtx[12];
        D_003248CC = mtx[13];
        D_003248D0 = mtx[14];
        func_00130F00(&D_00324904, mtx);
        func_00110060(D_003248E8[0]->node, mtx);
        func_0012F5B0(&D_003248D4, D_003248E8[0]->pos, mtx);
        D_003248D4 = mtx[8] * 200.0f + D_003248D4 + mtx[12];
        D_003248D8 = mtx[9] * 200.0f + D_003248D8 + mtx[13];
        D_003248DC = mtx[10] * 200.0f + D_003248DC + mtx[14];
        func_0012F120(rot);
        func_0012FE20(rot, 0.0f, 3.1415901f, 0.0f);
        func_0012F2E0(rot, mtx);
        func_00130F00(&D_003248F4, rot);
        if (D_003248F4 * D_00324904 + D_003248F8 * D_00324908 + D_003248FC * D_0032490C + D_00324900 * D_00324910 < 0.0f) {
            D_00324904 = -D_00324904;
            D_00324908 = -D_00324908;
            D_0032490C = -D_0032490C;
            D_00324910 = -D_00324910;
        }
        func_0009D3E0(g_player);
        func_000B5860();
        D_003248E0 = 1;
        D_0032492C = 0.0f;
        D_00324918 = 0.0f;
        break;
    case 1:
        mode = 0;
        D_00324918 += 0.05f;
        if (D_00324918 > 1.0f)
            D_00324918 = 1.0f;
        D_0032492C = (func_00131230(D_00324918 * 3.1415901f - 1.5707951f) + 1.0f) * 0.5f;
        pos[0] = (D_003248D4 - D_003248C8) * D_0032492C + D_003248C8;
        pos[1] = (D_003248D8 - D_003248CC) * D_0032492C + D_003248CC;
        pos[2] = (D_003248DC - D_003248D0) * D_0032492C + D_003248D0;
        func_001307B0(quat, &D_00324904, &D_003248F4, D_0032492C);
        func_0012F120(mtx);
        func_001308D0(quat, mtx);
        mtx[12] = pos[0];
        mtx[13] = pos[1];
        mtx[14] = pos[2];
        func_001105E0(D_00313B60, mtx, 0);
        if (D_00324918 == 1.0f) {
            D_00324918 = 0.0f;
            D_0032492C = 0.0f;
            D_003248E0 = 2;
            SOUND(D_001DCE98);
        }
        break;
    case 2:
        mode = 0;
        D_00324918 += 0.02f;
        if (D_00324918 > 1.0f)
            D_00324918 = 1.0f;
        func_00110140(D_00324924, v);
        func_0012F120(mtx);
        mtx[12] = -v[0];
        mtx[13] = -v[1];
        mtx[14] = -v[2];
        func_0012F120(rot);
        func_0012FE20(rot, 0.0f, D_00324918 * -1.8849541f, 0.0f);
        func_0012F2E0(mtx, rot);
        mtx[12] = v[0] + mtx[12];
        mtx[13] = v[1] + mtx[13];
        mtx[14] = v[2] + mtx[14];
        func_0010FF70(D_00324924, mtx);
        func_001307B0(quat, &D_00324904, &D_003248F4, 1.0f);
        func_0012F120(mtx);
        func_001308D0(quat, mtx);
        mtx[12] = D_00324918 * mtx[8] * 165.0f + D_003248D4;
        mtx[13] = D_00324918 * mtx[9] * 165.0f + D_003248D8;
        mtx[14] = D_00324918 * mtx[10] * 165.0f + D_003248DC;
        func_001105E0(D_00313B60, mtx, 0);
        if (func_000F8580(D_003248E8[0]->node) && func_000F8580(D_003248EC->node) &&
            func_000F8580(D_003248F0->node) && func_000F8580(D_00324958[0]) &&
            func_000F8580(D_0032495C) && func_000F8580(D_00324960) &&
            func_000F8580(D_00324948->node) && D_00324918 >= 1.0f) {
            D_00324918 = 0.0f;
            D_0032492C = 0.0f;
            D_003248E0 = 3;
            SOUND(D_001DCE88);
            func_0009D500(D_00324948);
            q = object_get_property(D_00324948, D_001D2968, 0);
            anim_play(D_00324948->sub64, 2, q[0], q[1], q[2], 0);
            func_0002D030(D_00324948);
            func_000F61B0(D_003248E8[0]->node);
            func_000F61B0(D_003248EC->node);
            func_000F61B0(D_003248F0->node);
            func_000F61B0(D_00324958[0]);
            func_000F61B0(D_0032495C);
            func_000F61B0(D_00324960);
            func_00110480(D_00324928, D_00324958[0], 8);
            func_00110480(D_00324928, D_0032495C, 8);
            func_00110480(D_00324928, D_00324960, 8);
            func_00110480(D_00324928, D_00324948->node, 8);
        }
        break;
    case 3:
        mode = 1;
        D_003248E4 = (1.0f - D_0032492C) * (1.0f - D_0032492C) * 50.0f;
        D_0032492C += 0.02f;
        if (D_0032492C >= 1.0f) {
            D_003248E4 = 0.0f;
            D_0032492C = 1.0f;
            D_003248E0 = 5;
        }
        break;
    case 5:
        mode = 1;
        D_003248E4 = (D_003248E4 * 4.0f + (float)D_00324914 * 6.2831855f) * 0.2f;
        if (D_00307D08->btns[D_00313AC0].state != 0 || D_00307D08->btns[D_00313B10].state == 1) {
            INT k = WRAP3(D_00324914 - 1);
            if (D_003248E8[k] && D_0032494C[k] && *D_0032494C[k] != 0.0f) {
                D_00324914--;
                SOUND(D_001D28E8);
            }
        }
        if (D_00307D08->btns[D_00313B38].state != 0 || D_00307D08->btns[D_00313B10].state == -1) {
            sel = WRAP3(D_00324914 + 1);
            if (D_003248E8[sel] && D_0032494C[sel] && *D_0032494C[sel] != 0.0f) {
                D_00324914++;
                SOUND(D_001D28E8);
            }
        }
        if (D_00307D08->btns[D_00313ABC].state != 0 && D_003248E8[sel] && D_0032494C[sel]) {
            D_0032492C = 1.0f;
            D_003248E0 = 6;
            *D_0032494C[sel] = 1.0f;
        }
        if (D_00307D08->btns[D_00313B58].state != 0) {
            D_0032492C = 0.0f;
            D_003248E0 = 8;
            D_00324918 = 0.0f;
            D_003248E4 = 50.0f;
            func_00110060(D_003248E8[0]->node, m2);
            t[0] = 0.0f;
            t[1] = 0.0f;
            t[2] = 100.0f;
            vec3_rotate(t, m2);
            vec3_add_to(&m2[12], t);
            func_001105E0(g_player->node, m2, 0);
            func_00110000(g_player->node);
        }
        break;
    case 6:
        mode = 1;
        k = func_000F8F40(D_003248E8[sel]->node);
        func_00110420(g_player->node, **(int **)(g_player->node + 0x2c));
        func_00110480(*(int *)(k + 0xe0), g_player->node, 8);
        func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
        func_00110480(*(int *)(k + 0xe0), D_00313B60, 8);
        func_00110060(D_003248E8[sel]->node, m2);
        t[0] = 0.0f;
        t[1] = 0.0f;
        t[2] = 100.0f;
        vec3_rotate(t, m2);
        vec3_add_to(&m2[12], t);
        func_001105E0(g_player->node, m2, 0);
        func_00110000(g_player->node);
        func_0002D030(g_player);
        func_000F8FA0(g_player);
        D_00324964 = func_00103210(D_001D47D8);
        sound_play(D_00324964, 0);
        D_003248E0 = 7;
        break;
    case 7:
        mode = 2;
        D_003248E4 = (1.0f - D_0032492C) * (1.0f - D_0032492C) * 50.0f;
        D_0032492C -= 0.02f;
        if (D_0032492C < 0.0f) {
            D_0032492C = 0.0f;
            if (func_000F8610(func_000F8F40(D_003248E8[sel]->node))) {
                D_003248E0 = 8;
                mode = 0;
                if (D_00324964)
                    func_00102E80(D_00324964);
                D_00324964 = 0;
            }
        }
        break;
    case 8:
        mode = 2;
        D_00324918 -= 0.1f;
        if (D_00324918 < 0.0f) {
            D_00324918 = 0.0f;
            D_003248E0 = 99;
        }
        func_00110140(D_00324924, v);
        func_0012F120(mtx);
        mtx[12] = -v[0];
        mtx[13] = -v[1];
        mtx[14] = -v[2];
        func_0012F120(rot);
        func_0012FE20(rot, 0.0f, D_00324918 * -1.256636f, 0.0f);
        func_0012F2E0(mtx, rot);
        mtx[12] = v[0] + mtx[12];
        mtx[13] = v[1] + mtx[13];
        mtx[14] = v[2] + mtx[14];
        func_0010FF70(D_00324924, mtx);
        break;
    case 99:
        mode = 0;
        func_0009D280(g_player);
        func_000F6360();
        func_000F61E0(D_003248E8[0]->node);
        func_000F61E0(D_003248EC->node);
        func_000F61E0(D_003248F0->node);
        func_00110420(D_00324928, D_00324958[0]);
        func_00110420(D_00324928, D_0032495C);
        func_00110420(D_00324928, D_00324960);
        func_00088940(D_00324958[0], 1);
        func_00088940(D_0032495C, 1);
        func_00088940(D_00324960, 1);
        func_000F61E0(D_00324958[0]);
        func_000F61E0(D_0032495C);
        func_000F61E0(D_00324960);
        func_0009D620(D_00324948);
        func_00110420(D_00324928, D_00324948->node);
        func_00088940(D_00324948->node, 1);
        func_00110330(D_00324948->node, 1);
        if (D_00324940)
            func_00110330(D_00324940, 1);
        func_0005F310(1);
        func_0005CCC0(1);
        func_0009A160();
        D_003248E0 = 0;
        func_000452E0();
        break;
    }
    switch (mode) {
    case 0:
        func_00110330(D_00324948->node, 0);
#if K & 32768
        for (unsigned int i = 0; i < 3; i++) {
#else
        for (i = 0; i < 3; i++) {
#endif
            func_00110330(D_00324958[i], false);
            func_0012F970(m2, 0.0f);
            func_001105E0(D_00324958[i], m2, 0);
            if (D_003248E0 == 1)
                func_00110000(D_00324958[i]);
        }
        break;
    case 1:
        func_00110330(D_00324948->node, 0);
#if K & 32768
        for (unsigned int i = 0; i < 3; i++) {
            float *p;
#else
        for (i = 0; i < 3; i++) {
#endif
            p = D_0032494C[i];
            func_00110330(D_00324958[i], p && *p != 0.0f);
            func_0012F120(m2);
            func_0012FCF0(m2, 3.14159265f);
            func_0012F970(m2, D_0032492C);
            ang = (float)i * 6.2831855f;
            m2[12] = func_00131230((D_003248E4 - ang) / 3.0f) * D_0032492C * 200.0f;
            m2[13] = 32.0f - D_0032492C * 80.0f;
            m2[14] = 400.0f - func_00131250((D_003248E4 - ang) / 3.0f) * D_0032492C * 200.0f;
            func_001105E0(D_00324958[i], m2, 0);
            if (D_003248E0 == 1)
                func_00110000(D_00324958[i]);
        }
        break;
    case 2:
        func_00110330(D_00324958[0], 0);
        func_00110330(D_0032495C, 0);
        func_00110330(D_00324960, 0);
        func_00110330(D_00324948->node, 1);
        func_0012F120(m2);
#if K & 64
#define NEG(x) (0.0f - (x))
#elif K & 128
#define NEG(x) ((x) * -1.0f)
#elif K & 256
#define NEG(x) ((float)-(double)(x))
#else
#define NEG(x) (-(x))
#endif
        func_0012FD80(m2, NEG(D_003248E4) / 3.0f);
        func_0012F970(m2, D_0032492C);
        m2[12] = func_00131230(NEG(D_003248E4) / 3.0f) * D_0032492C * 200.0f;
        m2[13] = 32.0f - func_00131250(NEG(D_003248E4) / 3.0f) * D_0032492C * 200.0f;
#undef NEG
        m2[14] = D_0032492C * 100.0f + 220.0f;
        func_001105E0(D_00324948->node, m2, 0);
        func_00088A50(D_00324948->node, D_0032492C, 1);
        if (D_0032492C >= 0.98f)
            func_00110000(D_00324948->node);
        break;
    }
    if (D_00307D08->btns[D_00313B40].state != 0)
        func_0009A0D0(8);
    func_000450D0();
    func_00104770();
    if (D_003080AC != 4) {
        if (D_00324944)
            func_00110330(D_00324948->node, 0);
        else
            func_00110330(D_00324948->node, 1);
    }
