/* 1 function from 0x0006C850 to 0x0006D791, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "tri_normal.h"

typedef unsigned int uint;
typedef unsigned int undefined4;
typedef unsigned char undefined1;
typedef unsigned char undefined;
typedef unsigned char byte;
typedef long double longdouble;

#pragma optimize("y", on)
void func_0006C850(uint *param_1, int *param_2)
{
    struct V3 { float x, y, z; };
    struct M4 { float m[16]; };
    struct Hit { V3 pos; V3 normal; };
    struct Query {
        int a; M4 *mtx; V3 pos; int world; V3 contact; int b; float slope; int c; int *d; int e; int pad[3];
    };
    struct Ground { int tri; int obj; M4 tm; V3 normal; float pad; V3 point; };
    void func_00011CB0(void *, void *);
    void func_0012E590(void *, void *);
    char func_0006B690(void *, void *, int, void *, void *, int, void *, float, void *, void *);
    void func_0012F7A0(void *, void *);
    char func_00069AC0(void *, void *, int, void *);
    char func_00069C00(void *, void *, int, void *);
    char func_00069D30(void *, void *, int, void *);
    char func_00069E60(void *, void *, int, void *, int);
    void func_000459C0(float *, float (*)[4]);
    float func_00131250(float);
    void func_00112FA0(void *, float);
    void func_00110060(int, void *);
    void func_000660C0(int, void *, void *, void *, int);
    void func_0012F610(void *, void *);
    void func_0012E6D0(void *, void *, void *);
    void func_0012EE00(void *, void *, void *);
    void func_0012EA60(void *);
    float func_00131210(float);
    float func_0012E8C0(void *, void *);
    void func_0012F420(void *);
    void func_0012F250(void *, void *, void *);
    char func_00112250(int, void *, void *);
    char func_0006AC50(void *);
    void func_0006A1C0(int, void *, void *, int, int);
    int func_00069990(void *, void *, int, void *);
    extern float D_001D57AC, D_001D2808, D_001D4270, D_002F82F4, D_001D4F88, D_001D286C;
    extern float D_001D314C, D_001D37FC, D_001D27EC, D_001D27B8;
    extern float D_002EEA40[3];
    extern float D_002EEA00[16];
    extern char D_0032F720, D_0032F728, D_0032F730;
    extern int D_0032F724, D_0032F72C, D_0032F710, D_00313B1C, D_0032F718, D_0032F71C;
    extern int D_0032F714, D_0032F73C, D_0032F738, D_0032F734, D_0032F740;

    __declspec(align(16)) M4 world;
    float *o = (float *)param_1;
    int *node = (int *)*param_2;
    float *ctx = (float *)param_2;

    func_00011CB0(&world, node);
    func_0012E590((char *)node + 0x30, param_2 + 1);
    if (param_1[0] & 4) {
        __declspec(align(16)) M4 cur;
        __declspec(align(16)) M4 out;
        int tri;
        char *hit;
        func_00011CB0(&cur, (void *)*param_2);
        if (func_0006B690(&cur, &world, param_2[0xb], param_1 + 7, param_1 + 10, param_2[4], &out, 20.0f, &tri, &hit)
            && (!hit || hit[0x13] != 0x22)) {
            func_00011CB0(param_1 + 0x14, &out);
            func_00011CB0((void *)*param_2, &out);
            param_1[0x10] |= 1;
            param_1[0x4d] = tri;
            param_1[0x4e] = (uint)hit;
            return;
        }
    }
    if (param_1[0] & 0x40) {
        V3 p, top, bottom;
        Hit h;
        p.x = ctx[8];
        p.y = ctx[9] + ctx[6];
        p.z = ctx[10];
        func_0012F7A0(&p, (void *)*param_2);
        float d = ctx[6] + ctx[6];
        top = p;
        top.y = p.y + d;
        bottom = p;
        bottom.y = p.y - d;
        if (func_00069AC0(&top, &bottom, param_2[0xb], &h)) {
            o[0x25] = h.pos.y - *(float *)(*param_2 + 0x34);
            param_1[0x10] |= 0x80;
        } else if (func_00069C00(&top, &bottom, param_2[0xb], &h)) {
            o[0x25] = h.pos.y - *(float *)(*param_2 + 0x34);
            param_1[0x10] |= 0x400;
        }
    }
    if (param_1[0] & 0x100) {
        V3 p, top, dir;
        Hit h;
        p = *(V3 *)(ctx + 8);
        func_0012F7A0(&p, (void *)*param_2);
        p.y += ctx[6];
        top = p;
        top.y = p.y + ctx[6];
        dir.x = 0;
        dir.z = 0;
        dir.y = ctx[6] * D_001D57AC;
        func_0012E590(&dir, &top);
        if (func_00069D30(&top, &dir, param_2[0xb], &h)) {
            o[0x25] = h.pos.y;
            if ((o[0x24] = ctx[6] * D_001D2808 + (h.pos.y - top.y)) > D_001D4270) {
                param_1[0x10] |= 0x200;
            }
        }
    }
    if (param_1[0] & 1) {
        V3 p, down;
        Ground g;
        p = *(V3 *)(ctx + 8);
        func_0012F7A0(&p, (void *)*param_2);
        down.y = -ctx[6];
        down.x = 0;
        down.z = 0;
        func_0012E590(&down, &p);
        p.y -= ctx[2];
        if (func_00069E60(&p, &down, param_2[0xb], &g, 0)) {
            if (!g.obj) {
                param_1[0x3b] = g.tri;
                param_1[0x3a] = 0;
                float y = g.point.y - ctx[9] + ctx[6];
                if (y - p.y < o[4]) {
                    *(float *)(*param_2 + 0x34) = y;
                    param_1[0x10] |= 2;
                }
            } else {
                float n[4];
                func_000459C0(n, (float (*)[4])&g.tm);
                float ny = n[1];
                float slope = (param_1[0] & 0x20) ? o[0x50] : D_002F82F4;
                if ((param_1[0] & 0x200) || func_00131250(slope) < ny) {
                    *(M4 *)(param_1 + 0x2a) = g.tm;
                    param_1[0x3b] = g.tri;
                    param_1[0x3a] = g.obj;
                    *(float *)(*param_2 + 0x34) = g.point.y - ctx[9] + ctx[6];
                    param_1[0x10] |= 2;
                }
            }
        }

        V3 scale, start;
        __declspec(align(16)) M4 inv;
        scale.x = o[5] * D_001D4F88;
        scale.y = ctx[0xc];
        scale.z = o[6] * D_001D4F88;
        start.x = ctx[8];
        start.y = ctx[9] - (ctx[6] - ctx[0xc]);
        start.z = ctx[10];
        func_00011CB0(&inv, (void *)*param_2);
        func_0012F7A0(&start, &inv);
        *(V3 *)&inv.m[12] = start;
        func_00011CB0(D_002EEA00, &inv);
        *(V3 *)D_002EEA40 = scale;
        if (param_1[0x10] & 0x100) {
            param_1[0x10] -= 0x100;
        }
        D_0032F720 = 1;
        D_0032F724 = 0;
        D_0032F728 = 0;
        D_0032F72C = 0;
        D_0032F730 = 0;
        D_0032F710 = D_00313B1C;
        D_0032F718 = 1000;
        D_0032F71C = 0x40;
        D_0032F714 = 0;
        D_0032F73C = 0;
        D_0032F738 = 0;
        D_0032F734 = 0;
        D_0032F740 = 0;

        V3 up;
        up.x = 0;
        up.y = -1.0f;
        up.z = 0;
        int count = 0;
        func_00112FA0(&up, D_001D286C - ((param_1[0] & 0x20) ? o[0x50] : D_002F82F4));

        int sizes[50];
        int owners[50];
        int meshes[53];
        int last = 0;
        int i;
        for (i = 0; i != *(int *)(param_2[0xb] + 0x96c); i++) {
            char *e = (char *)(param_2[0xb] + i * 0xc);
            char *owner = *(char **)(e + 8);
            if (*(int *)(e + 4)) {
                if (owner && (owner[0x14] == 3 || owner[0x13] == 0xc || owner[0x13] == 0x42 || owner[0x13] == 0x21
                              || owner[0x13] == 0x24 || owner[0x13] == 0xd)) {
                    continue;
                }
                __declspec(align(16)) M4 tm;
                func_00110060(*(int *)(e + 4), &tm);
                func_000660C0(*(int *)(param_2[0xb] + i * 0xc + 4), &inv, &scale, &tm, 0);
            }
            if (D_0032F714 > last) {
                owners[count] = (int)owner;
                meshes[count] = *(int *)(param_2[0xb] + i * 0xc + 4);
                sizes[count] = D_0032F714 - last;
                last = D_0032F714;
                count++;
            }
        }

        V3 a = *(V3 *)(param_2[4] + 0x48);
        int tris = D_0032F710;
        float best = 3.4028235e+38f;
        func_0012F610(&a, (void *)*param_2);
        V3 c = *(V3 *)(param_2[4] + 0x48);
        func_0012F7A0(&c, (void *)*param_2);

        int first = 0;
        float bestY;
        int bestTri;
        int bestSet;
        for (i = 0; i != count; i++) {
            int end = first + sizes[i];
            for (int j = first; j != end; j++) {
                V3 *v = (V3 *)(tris + j * 0x40);
                V3 e1, e2;
                float n[4];
                func_0012E6D0(&e1, (char *)v + 0x10, v);
                func_0012E6D0(&e2, (char *)v + 0x20, v);
                func_0012EE00(n, &e1, &e2);
                func_0012EA60(n);
                if (func_00131210(n[1]) > D_001D314C) {
                    float dist = func_0012E8C0(n, v);
                    float y = (dist - c.x * n[0] - c.z * n[2]) / n[1] + *(float *)(param_2[4] + 0x58) - a.y;
                    float delta = func_00131210(*(float *)(*param_2 + 0x34) - y);
                    if (delta < best) {
                        best = delta;
                        bestY = y;
                        bestTri = j;
                        bestSet = i;
                    }
                }
            }
            first = end;
        }
        if (best < D_001D37FC) {
            *(float *)(*param_2 + 0x34) = bestY;
            param_1[0x10] |= 0x100;
            *(M4 *)(param_1 + 0x2a) = *(M4 *)(tris + bestTri * 0x40);
            param_1[0x3b] = owners[bestSet];
            param_1[0x3a] = meshes[bestSet];
        }
        D_0032F724 = 0;
        D_0032F72C = 0;
        D_0032F710 = 0;
        D_0032F718 = 0;
        D_0032F71C = 0;
        D_0032F714 = 0;
        D_0032F720 = 0;
        D_0032F728 = 0;
        D_0032F730 = 0;
        D_0032F73C = 0;
        D_0032F738 = 0;
        D_0032F734 = 0;
        D_0032F740 = 0;

        if (best == D_001D37FC) {
            for (uint k = 0; k != *(uint *)(param_2[0xb] + 0x96c); k++) {
                char *owner = *(char **)(param_2[0xb] + k * 0xc + 8);
                if (owner && owner[0x14] == 2) {
                    __declspec(align(16)) M4 tm;
                    func_00110060(*(int *)(owner + 0x2c), &tm);
                    __declspec(align(16)) M4 box = tm;
                    *(V3 *)&box.m[12] = *(V3 *)(owner + 0xe8);
                    func_0012F7A0(&box.m[12], &tm);
                    float top = box.m[13] + *(float *)(owner + 0xf8);
                    float planes[4];
                    func_0012F420(&box);
                    func_0012F250(planes, &inv, &box);
                    if (top - *(float *)(*param_2 + 0x34) < scale.y + scale.y
                        && func_00112250((int)owner + 0xf4, planes, &scale)) {
                        *(float *)(*param_2 + 0x34) = top;
                        param_1[0x10] |= 0x100;
                        memset(param_1 + 0x2a, 0, 0x40);
                        param_1[0x3b] = (uint)owner;
                        param_1[0x3a] = 0;
                    }
                }
            }
        }
    }
    if (param_1[0] & 0x10) {
        __declspec(align(16)) M4 m = *(M4 *)*param_2;
        V3 p = *(V3 *)(param_2[4] + 0x48);
        func_0012F7A0(&p, (void *)*param_2);
        m.m[12] = p.x;
        m.m[13] = p.y + ctx[0xc] * D_001D27EC;
        m.m[14] = p.z;
        V3 size = *(V3 *)(param_2[4] + 0x54);
        size.y -= ctx[0xc] * D_001D27EC;
        float slope = (param_1[0] & 0x20) ? o[0x50] : D_002F82F4;
        Query q;
        memset(&q, 0, 0x44);
        q.slope = slope;
        q.a = param_2[0xf];
        q.mtx = &m;
        q.pos = size;
        q.b = param_2[0xd];
        q.world = param_2[0xb];
        q.c = param_1[0x52];
        q.d = (int *)(param_1 + 0x3c);
        q.contact.z = 0;
        q.contact.y = 0;
        q.contact.x = 0;
        char ok = func_0006AC50(&q);
        V3 contact = q.contact;
        param_1[0x4c] = q.e;
        if (!ok || (contact.y < D_001D27B8 && (param_1[0x10] & 2))) {
            *(char *)(param_2 + 0xe) = 1;
        } else {
            func_0012E590((char *)*param_2 + 0x30, &contact);
            param_1[0x10] |= 0x40;
            *(V3 *)(param_1 + 0x27) = contact;
        }
        if (param_1[0x52]) {
            func_0006A1C0(param_2[0xf], &m, &size, param_2[0xb], param_1[0x52]);
        }
    }
    if (param_1[0] & 2) {
        V3 p, top, dir;
        Hit h;
        p = *(V3 *)(ctx + 8);
        func_0012F7A0(&p, (void *)*param_2);
        p.y += ctx[6];
        top = p;
        top.y = p.y + ctx[6];
        dir.x = 0;
        dir.z = 0;
        dir.y = ctx[6] * D_001D57AC;
        func_0012E590(&dir, &top);
        int found = func_00069990(&top, &dir, param_2[0xb], &h);
        if (found) {
            o[0x25] = h.pos.y;
            if ((o[0x24] = ctx[6] * D_001D2808 + (h.pos.y - top.y)) > D_001D27B8) {
                param_1[0x10] |= 0x10;
            }
            param_1[0x26] = found;
        }
    }
}
