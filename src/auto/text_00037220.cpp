/* 1 function from 0x00037220 to 0x0003777B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct V3 { int x, y, z; };
struct Best { int obj; float dist; int* vec; };
struct Vec4i { int x, y, z, w; };
/* What the hammer can hit: an actor, or a point of an item. */
struct HitEntry { int type; Vec4i* item; int actor; };
extern HitEntry D_002EDDE8[];
static const unsigned int kFar = 0x47742400;
extern char D_001D3BC4, D_001D439C, D_001D4380, D_001D4364, D_001D4354;
extern int D_002EE754;
extern int D_002EDDF0[];
extern float D_001D35A4;
int func_00110300(int, void*, int);
int func_00110330(int, int);
V3* object_get_property(int, void*, int);
int anim_play(void*, int, int, int, int, int);
int func_00092240(int);
int func_0012F7A0(void*, void*);
char func_00037190(void*);
int func_0013F2E9(void*, void*);
int func_00110060(int, void*);
float func_0012E870(void*, void*);
float func_00047510(int, int);
int vec3_sub(void*, void*, void*);
float func_00012070(int, int);
float func_00131210(int);

#pragma optimize("y", on)
void func_00037220(int a, int* s)
{
    __m128 dummy = _mm_setzero_ps();
    V3 pos, d, e, f, g;
    char m1[64], m2[64], m3[64], m4[76];
    Best b;
    float dd;
    int* p;
    int n;
    int v;
    float *z = (float *)(s + 0xcb);
    z[0] = 0.0f; z[1] = 0.0f; z[2] = 0.0f; z[3] = 0.0f; z[4] = 0.0f;
    z[5] = 0.0f; z[6] = 0.0f; z[7] = 0.0f; z[8] = 0.0f; z[9] = 0.0f;
    s[200] = s[0x104];
    v = func_00110300(*(int*)(a + 0x2c), &D_001D3BC4, 0);
    s[0xca] = v;
    func_00110330(v, 1);
    *(char*)(s + 0x6a) = 1;
    *(char*)(s + 0xc4) = 0;
    switch (s[200]) {
    case 5: {
        V3* t = object_get_property(a, &D_001D439C, 0);
        s[0xe7] = t->x; s[0xe8] = t->y; s[0xe9] = t->z;
        t = object_get_property(a, &D_001D4380, 0);
        anim_play((char*)a + 100, 2, t->x, t->y, t->z, 0);
        s[200] = 6;
        *(char*)(s + 0xe6) = 0;
        *((char*)s + 0x399) = 0;
        *(char*)(s + 0xe5) = 0;
        s[0xea] = 0; s[0x7e] = 0; s[0x7f] = 0;
        if (*((char*)s + 0x1a3) != 0) {
            *((char*)s + 0x39a) = 1;
            *((char*)s + 0x1a3) = 0;
        } else {
            *((char*)s + 0x39a) = 0;
        }
        func_00092240(a);
        break;
    }
    case 1: {
        V3* t = object_get_property(a, &D_001D4364, 0);
        s[0xc9] = 0;
        anim_play((char*)a + 100, 1, t->x, t->y, t->z, 0x3e4ccccd);
        s[200] = 2;
        pos.x = *(int*)(a + 0xe8); pos.y = *(int*)(a + 0xec); pos.z = *(int*)(a + 0xf0);
        b.obj = 0; b.vec = 0; b.dist = 62500.0f;
        func_0012F7A0(&pos, s + 4);
        *(float *)&n = 0.0f;
        if (D_002EE754 != 0) {
            p = D_002EDDF0;
            do {
                if (*p != 0 && func_00037190(p - 2)) {
                    if ((*(char*)(*p + 0x13) == 4 && func_0013F2E9(&D_001D4354, **(void***)(*p + 0x1c)) == 0) || *(char*)(*p + 0x13) == 0x4f) {
                        int o = *p;
                        func_00110060(*(int*)(o + 0x2c), m1);
                        d.x = *(int*)(o + 0xe8); d.y = *(int*)(o + 0xec); d.z = *(int*)(o + 0xf0);
                        func_0012F7A0(&d, m1);
                        dd = func_0012E870(&pos, &d);
                        if (dd < b.dist) {
                            b.dist = dd;
                            *(float *)&b.vec = 0.0f;
                            b.obj = o;
                        }
                    }
                    if (p[-2] == 1 && *p != 0 && (*(char*)(*p + 0x13) == 0x19 || *(char*)(*p + 0x13) == 0x17)) {
                        int o = *p;
                        func_00110060(*(int*)(o + 0x2c), m2);
                        e.x = *(int*)(o + 0xe8); e.y = *(int*)(o + 0xec); e.z = *(int*)(o + 0xf0);
                        func_0012F7A0(&e, m2);
                        dd = func_0012E870(&pos, &e);
                        if (dd < b.dist) {
                            b.dist = dd;
                            *(float *)&b.vec = 0.0f;
                            b.obj = o;
                        }
                    }
                    V3* q = (V3*)p[-1];
                    if (q != 0) {
                        int o = *p;
                        func_00110060((int)q, m4);
                        f.x = q->x; f.y = q->y; f.z = q->z;
                        func_0012F7A0(&f, m4);
                        dd = func_0012E870(&pos, &f);
                        if (dd < b.dist) {
                            b.dist = dd;
                            b.obj = o;
                            b.vec = (int*)q;
                        }
                    }
                }
                n++;
                p += 3;
            } while (n != D_002EE754);
        }
        float w0 = func_00047510(s[0xc], s[0xe]);
        *(float*)(s + 199) = w0;
        V3 c;
        if (b.vec == 0) {
            if (b.obj != 0) {
                func_00110060(*(int*)(b.obj + 0x2c), m3);
                c.x = *(int*)(b.obj + 0xe8); c.y = *(int*)(b.obj + 0xec); c.z = *(int*)(b.obj + 0xf0);
                goto L;
            }
        } else {
            func_00110060((int)b.vec, m3);
            c.x = b.vec[0]; c.y = b.vec[1]; c.z = b.vec[2];
        L:
            if (b.obj != 0 || b.vec != 0) {
                func_0012F7A0(&c, m3);
                g.x = *(int*)(a + 0xe8); g.y = *(int*)(a + 0xec); g.z = *(int*)(a + 0xf0);
                func_0012F7A0(&g, s + 4);
                V3 r;
                vec3_sub(&r, &c, &g);
                r.y = 0;
                float w1 = func_00047510(r.x, r.z);
                float w2 = func_00012070(*(int*)&w1, s[199]);
                if (D_001D35A4 < func_00131210(*(int*)&w2)) {
                    b.obj = 0;
                    b.vec = 0;
                }
            }
        }
        s[0xc5] = b.obj;
        s[0xc6] = (int)b.vec;
        break;
    }
    }
    *s = 0x1b;
}
#pragma optimize("y", off)
