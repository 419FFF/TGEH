/* work variants of func_000DB0D0, chosen by V */
#define HOME_X (*(float *)&D_0031E518)
#define HOME_Y (*(float *)&D_0031E51C)
#define HOME_Z (*(float *)&D_0031E520)
    struct V3 {
        float x, y, z;
        void set(const V3 &o) { x = o.x; y = o.y; z = o.z; }
        void set(float a, float b, float c) { x = a; y = b; z = c; }
    };
    struct V4 { float x, y, z, w; };
#define POS (*(V3 *)s->pos)
#define VEL (*(V3 *)s->vel)
#define GO_HOME() POS.set(*(V3 *)&D_0031E518)
#define PLAY(name) sound_play(sound_find(*(int *)(D_0031E514 + 0x10), name), 0)
    char *g = (char *)D_0031E514;
    float v1[4];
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
        v1[0] = s->pos[0];
        v1[1] = s->pos[1];
        v1[2] = s->pos[2];
        v1[3] = s->pos[3];
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        lim = -910.0f;
        if (!s->b4)
            lim = -885.0f;
        s->pos[1] += s->vel[1];
        lim = HOME_Y + lim;
        if (s->pos[1] < lim) {
            v3[0] = HOME_X;
            v3[1] = lim + 1.0f;
            v3[2] = HOME_Z;
            s->pos[0] = v3[0];
            s->pos[1] = v3[1];
            s->pos[2] = v3[2];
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
        float *pos = s->pos;
        s->a8 = (s->a8 + 0.25f) - *(float *)(g + 0x91c) * 5.0f;
        a[0] = s->a8;
        a[1] = 0.0f;
        a[2] = 0.0f;
        vec3_rotate(a, g + 0x20);
        vec3_add(v2, pos, a);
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
            pos[0] = hit[18];
            pos[1] = hit[19];
            pos[2] = hit[20];
        } else {
            pos[0] = v2[0];
            pos[1] = v2[1];
            pos[2] = v2[2];
        }
        s->pos[1] += *(float *)(s->node + 0x14);
        if (pos[0] < *(float *)(g + 0x3b0)) {
            s->vel[0] = -15.0f;
            s->vel[1] = 40.0f;
            s->vel[2] = 0.0f;
            s->state = 5;
            s->bc = 3;
        } else if (pos[0] > *(float *)(g + 0x170)) {
            s->vel[0] = 10.0f;
            s->vel[1] = 10.0f;
            s->vel[2] = 0.0f;
            s->state = 0xc;
        }
        break;
    }
    case 0xc: {
        float *pos = s->pos;
        s->vel[1] -= 6.0f;
        v1[0] = pos[0];
        v1[1] = pos[1];
        v1[2] = pos[2];
        v1[3] = pos[3];
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        func_000696A0(pos, 5000.0f, buf, s->obj);
        if (s->vel[1] < 0.0f && func_00069E60(v1, v2, buf, hit, 0)) {
            v3[0] = hit[18];
            v3[1] = hit[19] + 1.0f;
            v3[2] = hit[20];
            pos[0] = v3[0];
            pos[1] = v3[1];
            pos[2] = v3[2];
            s->pos[1] += *(float *)(s->node + 0x14);
            s->vel[1] *= -0.5f;
            vec3_add_to(pos, s->vel);
            if (!s->b4)
                PLAY(D_001DB5A8);
            else
                PLAY(D_001DB59C);
        } else {
            vec3_add_to(pos, s->vel);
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
        v1[0] = s->pos[0];
        v1[1] = s->pos[1];
        v1[2] = s->pos[2];
        v1[3] = s->pos[3];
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
            } else if (*(int *)(g + 0x49c) != 2 && HOME_Y - 700.0f < s->pos[1]) {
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
                v3[0] = hit[18];
                v3[1] = hit[19] + 1.0f;
                v3[2] = hit[20];
                s->pos[0] = v3[0];
                s->pos[1] = v3[1];
                s->pos[2] = v3[2];
                s->pos[1] += *(float *)(s->node + 0x14);
                s->vel[1] *= -0.35f;
                vp[0] *= 0.95f;
                if (func_0012E7B0(v1, v3) < 5.0f) {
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
        *(float *)(g + 0x7d0) = s->pos[0];
        *(float *)(g + 0x7d4) = s->pos[1];
        *(float *)(g + 0x7d8) = s->pos[2];
        *(float *)(g + 0x7d4) -= D_001D4270;
        part_update_transform((int)(g + 0x7a0), (void *)*(int *)(g + 0x794));
        func_00110000(*(int *)(g + 0x794));
        s->state = 0xb;
        GO_HOME();
        s->c0 = 1;
        break;
    case 8: {
        s->vel[0] *= 0.98f;
        s->vel[1] -= 6.0f;
        vec3_add_to(s->pos, s->vel);
        if (!s->b4) {
            if (HOME_Y - D_001D3AE4 > s->pos[1]) {
                PLAY(D_001DB58C);
                GO_HOME();
                func_000DA570();
            }
        } else if (HOME_Y - D_001D27F8 > s->pos[1]) {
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
        iv = func_001313C0((*(float *)(g + 0xbfc) - s->ac) * D_001D2B60);
        k = 1;
        while (k < iv)
            k += k;
        k >>= 6;
        if (k < 2)
            k = 2;
        if (iv <= 200 && iv % k == 0) {
            if (*(int *)(g + 0xc14)) func_00110330(*(int *)(g + 0xc14), 0);
            if (*(int *)(g + 0xc1c)) func_00110330(*(int *)(g + 0xc1c), 0);
            if (*(int *)(g + 0xc18)) func_00110330(*(int *)(g + 0xc18), 1);
            if (*(int *)(g + 0xc20)) func_00110330(*(int *)(g + 0xc20), 1);
        } else {
            if (*(int *)(g + 0xc14)) func_00110330(*(int *)(g + 0xc14), 1);
            if (*(int *)(g + 0xc1c)) func_00110330(*(int *)(g + 0xc1c), 1);
            if (*(int *)(g + 0xc18)) func_00110330(*(int *)(g + 0xc18), 0);
            if (*(int *)(g + 0xc20)) func_00110330(*(int *)(g + 0xc20), 0);
        }
        if (s->ac > *(float *)(g + 0xbfc)) {
            func_000D9BF0(s->node);
            func_000DA0A0();
            GO_HOME();
            func_000DA570();
        }
    }
    func_00011CB0(mtx, s->m10);
    vec3_scale(tv, s->node, -1.0f);
    func_0012F7A0(tv, s->m10);
    mtx[12] = tv[0];
    mtx[13] = tv[1];
    mtx[14] = tv[2];
    func_001105E0(s->node, mtx, 0);
    if (s->c0) {
        func_00110000(s->node);
        s->c0 = 0;
    }
