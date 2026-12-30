/* work variants of func_000DB0D0, chosen by V */
#define HOME_X (*(float *)&D_0031E518)
#define HOME_Y (*(float *)&D_0031E51C)
#define HOME_Z (*(float *)&D_0031E520)
#define POS (*(V3 *)s->pos)
#define VEL (*(V3 *)s->vel)
#define GO_HOME() POS.set(*(V3 *)&D_0031E518)
#define PLAY(name) sound_play(sound_find(*(int *)(D_0031E514 + 0x10), name), 0)
    char *g = (char *)D_0031E514;
    float v1[4];
#define v14 (*(V4 *)v1)
    float v2[4];
    float lim;
    float v3[3];
    float a[3];
    float b[4];
    float tv[4];
    float hit[0x16];
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) int buf[0x25c];
    int iv, k;

    switch (s->state) {
    case 0:
        return;
    case 1:
        func_0012E750(s->vel);
        s->a8 = 0.0f;
        GO_HOME();
        part_update_transform((int)s->m10, (void *)s->node);
        s->c0 = 1;
        s->state = 2;
        break;
    case 2:
        s->vel[1] -= 6.0f;
        v14.set(s->pos4);
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        lim = -910.0f;
        if (!s->b4)
            lim = -885.0f;
        POS.y += VEL.y;
        lim = HOME_Y + lim;
        if (s->pos[1] < lim) {
#if V == 4
            ((V3 *)v3)->set(*(V3 *)&D_0031E518);
            v3[1] = lim + 1.0f;
#elif V == 5
            v3[0] = HOME_X;
            v3[2] = HOME_Z;
            v3[1] = lim + 1.0f;
#elif V == 6
            v3[2] = HOME_Z;
            v3[1] = lim + 1.0f;
            v3[0] = HOME_X;
#elif V == 7
            v3[1] = lim + 1.0f;
            v3[0] = HOME_X;
            v3[2] = HOME_Z;
#elif V == 8
            ((V3 *)v3)->set(((V3 *)&D_0031E518)->x, lim + 1.0f, ((V3 *)&D_0031E518)->z);
#endif
#if V >= 15
            v3[2] = HOME_Z;
            v3[1] = lim + 1.0f;
            v3[0] = HOME_X;
            V3 &pos = POS;
            pos.y = v3[1];
            pos.z = v3[2];
            pos.x = v3[0];
#elif V == 12
            v3[2] = HOME_Z;
            v3[1] = lim + 1.0f;
            v3[0] = HOME_X;
            s->pos[1] = v3[1];
            s->pos[2] = v3[2];
            s->pos[0] = v3[0];
#elif V == 13
            POS.set(v3[0] = HOME_X, v3[1] = lim + 1.0f, v3[2] = HOME_Z);
#elif V == 14
            v3[2] = HOME_Z;
            v3[1] = lim + 1.0f;
            v3[0] = HOME_X;
            s->pos[2] = v3[2];
            s->pos[1] = v3[1];
            s->pos[0] = v3[0];
#elif V == 9
            v3[2] = HOME_Z;
            s->pos[0] = v3[0] = HOME_X;
            s->pos[1] = v3[1] = lim + 1.0f;
            s->pos[2] = v3[2];
#elif V == 10
            v3[2] = HOME_Z;
            v3[0] = HOME_X;
            s->pos[0] = v3[0];
            v3[1] = lim + 1.0f;
            s->pos[1] = v3[1];
            s->pos[2] = v3[2];
#elif V == 11
            {
                V3 &home = *(V3 *)&D_0031E518;
                float z = home.z;
                ((V3 *)v3)->set(home.x, lim + 1.0f, z);
                POS.set(*(V3 *)v3);
            }
#else
            POS.set(*(V3 *)v3);
#endif
            s->vel[1] *= -0.35f;
            if (!s->b4)
                PLAY(D_001DB5A8);
            else
                PLAY(D_001DB59C);
            if (s->vel[1] < 5.0f)
                s->state = 3;
        }
        break;
    case 3: {
#if V == 15
        float d = *(float *)(g + 0x91c) * 5.0f;
        a[1] = 0.0f;
        a[2] = 0.0f;
        s->a8 = s->a8 + 0.25f - d;
#elif V == 30
        float d = *(float *)(g + 0x91c) * 5.0f;
        _ReadWriteBarrier();
        s->a8 = s->a8 + 0.25f - d;
#elif V == 31
        struct Step { static float by(float *t) { return *t * 5.0f; } };
        s->a8 = s->a8 + 0.25f - Step::by((float *)(g + 0x91c));
#elif V == 32
        struct Step { static float by(float t, float r) { return t * r; } };
        s->a8 = s->a8 + 0.25f - Step::by(*(float *)(g + 0x91c), 5.0f);
#elif V == 33
        s->a8 -= *(float *)(g + 0x91c) * 5.0f;
        s->a8 += 0.25f;
#elif V == 34
        s->a8 = s->a8 + 0.25f - (float)(*(float *)(g + 0x91c) * 5.0f);
#elif V == 35
        s->a8 = s->a8 + 0.25f - (0.0f + *(float *)(g + 0x91c)) * 5.0f;
#elif V == 36
        s->a8 = s->a8 + 0.25f - *(float *)(g + 0x91c) * 10.0f * 0.5f;
#elif V == 37
        float d;
        s->a8 = (d = *(float *)(g + 0x91c) * 5.0f, s->a8 + 0.25f - d);
#elif V == 21
        a[0] = s->a8 + 0.25f;
        a[0] -= *(float *)(g + 0x91c) * 5.0f;
        s->a8 = a[0];
#elif V == 22
        s->a8 = s->a8 + 0.25f - *(float *)(g + 0x91c) * 5.0;
#elif V == 23
        s->a8 = s->a8 + 0.25 - *(float *)(g + 0x91c) * 5.0f;
#elif V == 24
        s->a8 = (float)(s->a8 + 0.25f) - *(float *)(g + 0x91c) / 0.2f;
#elif V == 25
        s->a8 = s->a8 - *(float *)(g + 0x91c) * 5.0f + 0.25f;
#elif V == 26
        s->a8 = s->a8 + (0.25f - *(float *)(g + 0x91c) * 5.0f);
#elif V == 27
        struct Step { static void back(float &v, float d) { v -= d; } };
        float off = s->a8 + 0.25f;
        Step::back(off, *(float *)(g + 0x91c) * 5.0f);
        s->a8 = off;
#elif V == 28
        struct Step { float v; void operator-=(float d) { v -= d; } };
        Step off;
        off.v = s->a8 + 0.25f;
        off -= *(float *)(g + 0x91c) * 5.0f;
        s->a8 = off.v;
#elif V == 18
        s->a8 = (s->a8 + 0.25f) + -(*(float *)(g + 0x91c) * 5.0f);
#elif V == 19
        s->a8 = -(*(float *)(g + 0x91c) * 5.0f - (s->a8 + 0.25f));
#elif V == 20
        s->a8 += 0.25f - *(float *)(g + 0x91c) * 5.0f;
#elif V == 16
        a[0] = *(float *)(g + 0x91c) * 5.0f;
        s->a8 = s->a8 + 0.25f - a[0];
#elif V == 17
        a[0] = *(float *)(g + 0x91c) * 5.0f;
        a[1] = 0.0f;
        a[2] = 0.0f;
        s->a8 = s->a8 + 0.25f - a[0];
#elif V == 12
        s->a8 = 0.25f - *(float *)(g + 0x91c) * 5.0f + s->a8;
#elif V == 13
        struct Sub { static float of(float a, float b) { return a - b; } };
        s->a8 = Sub::of(s->a8 + 0.25f, *(float *)(g + 0x91c) * 5.0f);
#elif V == 14
        float drop = 5.0f;
        drop *= *(float *)(g + 0x91c);
        s->a8 = s->a8 + 0.25f - drop;
#elif V == 6
        s->a8 = -(*(float *)(g + 0x91c) * 5.0f) + (s->a8 + 0.25f);
#elif V == 7
        s->a8 = s->a8 - (*(float *)(g + 0x91c) * 5.0f - 0.25f);
#elif V == 8
        s->a8 -= *(float *)(g + 0x91c) * 5.0f - 0.25f;
#elif V == 9
        s->a8 = s->a8 + 0.25f - *(float *)(D_0031E514 + 0x91c) * 5.0f;
#elif V == 10
        float offset = s->a8 + 0.25f;
        s->a8 = offset - *(float *)(g + 0x91c) * 5.0f;
#elif V == 11
        float offset = s->a8;
        offset += 0.25f;
        offset -= *(float *)(g + 0x91c) * 5.0f;
        s->a8 = offset;
#endif
        a[0] = s->a8;
        a[1] = 0.0f;
        a[2] = 0.0f;
        vec3_rotate(a, g + 0x20);
        vec3_add(v2, s->pos, a);
        v2[1] -= *(float *)(s->node + 0x14);
        v1[0] = 0.0f;
        v1[1] = 100.0f;
        v1[2] = 0.0f;
        vec3_add_to(v1, v2);
        b[0] = 0.0f;
        b[1] = -100.0f;
        b[2] = 0.0f;
        vec3_add_to(b, v2);
        func_000696A0(v1, 5000.0f, buf, s->obj);
        if (func_00069E60(v1, b, buf, hit, 0)) {
            POS.set(*(V3 *)&hit[18]);
        } else {
            POS.set(*(V3 *)v2);
        }
        s->pos[1] += *(float *)(s->node + 0x14);
        if (s->pos[0] < *(float *)(g + 0x3b0)) {
            s->vel[0] = -15.0f;
            s->vel[1] = 40.0f;
            s->vel[2] = 0.0f;
            s->state = 5;
            s->bc = 3;
        } else if (s->pos[0] > *(float *)(g + 0x170)) {
            s->vel[0] = 10.0f;
            s->vel[1] = 10.0f;
            s->vel[2] = 0.0f;
            s->state = 0xc;
        }
        break;
    }
    case 0xc: {
        s->vel[1] -= 6.0f;
        v14.set(s->pos4);
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        func_000696A0(s->pos, 5000.0f, buf, s->obj);
        if (s->vel[1] < 0.0f && func_00069E60(v1, v2, buf, hit, 0)) {
            ((V3 *)v3)->set(hit[18], hit[19] + 1.0f, hit[20]);
            POS.set(*(V3 *)v3);
            s->pos[1] += *(float *)(s->node + 0x14);
            s->vel[1] *= -0.5f;
            vec3_add_to(s->pos, s->vel);
            if (!s->b4)
                PLAY(D_001DB5A8);
            else
                PLAY(D_001DB59C);
        } else {
            vec3_add_to(s->pos, s->vel);
            if (s->pos[1] < *(float *)(g + 0xba4)) {
                if (!s->b4)
                    PLAY(D_001DB58C);
                func_000DA570();
            }
        }
        break;
    }
    case 5: {
        float *vp = s->vel;
        vp[0] *= 0.98f;
        s->vel[1] -= 6.0f;
        v14.set(s->pos4);
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        if (s->bc)
            s->bc--;
        func_000696A0(s->pos, 5000.0f, buf, s->obj);
        if (s->bc == 0 && func_00069E60(v1, v2, buf, hit, 0)) {
            if (*(int *)(g + 0x5e4) != 1) {
                if (!s->b4) {
                    PLAY(D_001DB580);
                    vp[0] = -30.0f;
                    vp[1] = 50.0f;
                    vp[2] = 0.0f;
                    s->state = 8;
                } else {
                    func_000D9BF0(s->node);
                    func_000DA0A0();
                    GO_HOME();
                    func_000DA570();
                }
            } else if (*(int *)(g + 0x49c) != 2 && HOME_Y - 800.0f < s->pos[1]) {
                if (*(int *)(g + 0x49c) != 3 && *(int *)(g + 0x49c) != 4) {
                    s->state = 8;
                    PLAY(D_001DB580);
                    vp[0] = -30.0f;
                    vp[1] = 50.0f;
                    vp[2] = 0.0f;
                } else {
                    s->state = 8;
                    PLAY(D_001DB580);
                    vp[0] = -30.0f;
                    vp[1] = -30.0f;
                    vp[2] = 0.0f;
                }
            } else {
                ((V3 *)v3)->set(hit[18], hit[19] + 1.0f, hit[20]);
                POS.set(*(V3 *)v3);
                s->pos[1] += *(float *)(s->node + 0x14);
                s->vel[1] *= -0.35f;
                vp[0] *= 0.95f;
                if (vec3_point_distance(v1, v3) < 5.0f) {
                    s->state = 6;
                    PLAY(D_001DB5A8);
                }
            }
        } else {
            vec3_add_to(s->pos, vp);
        }
        break;
    }
    case 6:
        s->state = 7;
        break;
    case 9:
        func_0012E750(g + 0x820);
        *(int *)(g + 0x830) = 1;
        func_0012F120(g + 0x7a0);
        ((V3 *)(g + 0x7d0))->set(POS);
        *(float *)(g + 0x7d4) -= 20.0f;
        part_update_transform((int)(g + 0x7a0), (void *)*(int *)(g + 0x794));
        node_commit_matrix(*(int *)(g + 0x794));
        s->state = 0xb;
        GO_HOME();
        s->c0 = 1;
        break;
    case 8: {
        s->vel[0] *= 0.98f;
        s->vel[1] -= 6.0f;
        vec3_add_to(s->pos, s->vel);
        if (!s->b4) {
            if (HOME_Y - 1500.0f > s->pos[1]) {
                PLAY(D_001DB58C);
                GO_HOME();
                func_000DA570();
            }
        } else if (HOME_Y - 1000.0f > s->pos[1]) {
            func_000D9BF0(s->node);
            func_000DA0A0();
            if (*(float *)(g + 0xbf0) != 0.0f) {
                *(float *)(g + 0xbf0) -= 1.0f;
                PLAY(D_001DB570);
            }
            GO_HOME();
            func_000DA570();
        }
        break;
    }
    case 10:
        func_000D9BF0(s->node);
        func_000DA0A0();
        GO_HOME();
        s->c0 = 1;
        func_000DA570();
        break;
    }

    if (s->b4 == 1) {
        iv = floor_float_to_int((*(float *)(g + 0xbfc) - s->ac) * 25.0f);
        k = 1;
        while (k < iv)
            k += k;
        k >>= 6;
        if (k < 2)
            k = 2;
        if (iv <= 200 && iv % k == 0) {
            if (*(int *)(g + 0xc14)) node_set_enabled(*(int *)(g + 0xc14), 0);
            if (*(int *)(g + 0xc1c)) node_set_enabled(*(int *)(g + 0xc1c), 0);
            if (*(int *)(g + 0xc18)) node_set_enabled(*(int *)(g + 0xc18), 1);
            if (*(int *)(g + 0xc20)) node_set_enabled(*(int *)(g + 0xc20), 1);
        } else {
            if (*(int *)(g + 0xc14)) node_set_enabled(*(int *)(g + 0xc14), 1);
            if (*(int *)(g + 0xc1c)) node_set_enabled(*(int *)(g + 0xc1c), 1);
            if (*(int *)(g + 0xc18)) node_set_enabled(*(int *)(g + 0xc18), 0);
            if (*(int *)(g + 0xc20)) node_set_enabled(*(int *)(g + 0xc20), 0);
        }
        if (s->ac > *(float *)(g + 0xbfc)) {
            func_000D9BF0(s->node);
            func_000DA0A0();
            GO_HOME();
            func_000DA570();
        }
    }
    MatrixStore(mtx, s->m10);
    vec3_scale(tv, s->node, -1.0f);
    func_0012F7A0(tv, s->m10);
    mtx[12] = tv[0];
    mtx[13] = tv[1];
    mtx[14] = tv[2];
    node_set_matrix(s->node, mtx, 0);
    if (s->c0) {
        node_commit_matrix(s->node);
        s->c0 = 0;
    }
