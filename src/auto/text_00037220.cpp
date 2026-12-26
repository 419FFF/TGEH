/* 1 function from 0x00037220 to 0x0003777B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct V3 { int x, y, z; };
struct Best { int obj; float dist; int* vec; };
struct Vec4i { int x, y, z, w; };
/* What the hammer can hit: an actor, or a point of an item. */
struct HitEntry { int type; Vec4i* item; int actor; };
extern HitEntry D_002EDDE8[];
extern "C" void* memset(void*, int, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(memset, _ReadWriteBarrier)
/* func_00037220's vectors and matrices. */
struct __declspec(align(16)) HitFrame {
    Vec4i local, target, pos, self, itemPos, otherPos;
    char targetMatrix[64], otherMatrix[64], actorMatrix[64], itemMatrix[64];
};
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
float func_00012070(float, float);
float func_00131210(float);
inline float absolute(float x) { return func_00131210(x); }
inline float angle_distance(float from, float to) { return absolute(func_00012070(from, to)); }
inline float angle_distance2(float from, float to) { float d = func_00012070(from, to); return func_00131210(d); }
struct __declspec(align(16)) Matrix { char bytes[64]; };
struct __declspec(align(16)) Point { int x, y, z, w; };
inline void copy_point(void* to, const void* from)
{
    ((V3*)to)->x = ((const V3*)from)->x;
    ((V3*)to)->y = ((const V3*)from)->y;
    ((V3*)to)->z = ((const V3*)from)->z;
}
/* Distance from `from` to a point of a node, both in the world. */
inline float node_distance(Point* from, int node, void* point)
{
    Matrix world;
    Point position;
    func_00110060(node, &world);
    copy_point(&position, point);
    func_0012F7A0(&position, &world);
    return func_0012E870(from, &position);
}

#pragma optimize("y", on)
void func_00037220(int a, int* s)
{
    float* timers = (float*)(s + 0xcb);
    struct Timer { float t; } off;
    memset(&off, 0, sizeof(off));
    for (int j = 0; j < 9; j++)
        ((Timer*)timers)[j] = off;
    timers[9] = timers[8];
    s[200] = s[0x104];
    s[0xca] = func_00110300(*(int*)(a + 0x2c), &D_001D3BC4, 0);
    func_00110330(s[0xca], 1);
    *(char*)(s + 0x6a) = 1;
    *(char*)(s + 0xc4) = 0;
    switch (s[200]) {
    case 5: {
        V3* t = object_get_property(a, &D_001D439C, 0);
        s[0xe7] = t->x;
        s[0xe8] = t->y;
        s[0xe9] = t->z;
        t = object_get_property(a, &D_001D4380, 0);
        anim_play((char*)a + 100, 2, t->x, t->y, t->z, 0);
        s[200] = 6;
        *(char*)(s + 0xe6) = 0;
        *((char*)s + 0x399) = 0;
        *(char*)(s + 0xe5) = 0;
        s[0xea] = 0;
        s[0x7e] = 0;
        s[0x7f] = 0;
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
        HitFrame f;
        char (&m3)[64] = f.targetMatrix, (&m1)[64] = f.actorMatrix, (&m2)[64] = f.otherMatrix, (&m4)[64] = f.itemMatrix;
        Vec4i &pos = f.pos, &c = f.target, &g = f.self, &d1 = f.local, &d2 = f.otherPos, &d3 = f.itemPos, &r = f.local;
        Best hit;
        int o;
        V3* t = object_get_property(a, &D_001D4364, 0);
        s[0xc9] = 0;
        anim_play((char*)a + 100, 1, t->x, t->y, t->z, 0x3e4ccccd);
        s[200] = 2;
        hit.obj = 0;
        hit.vec = 0;
        hit.dist = 62500.0f;
        pos.x = *(int*)(a + 0xe8);
        pos.y = *(int*)(a + 0xec);
        pos.z = *(int*)(a + 0xf0);
        func_0012F7A0(&pos, s + 4);
        for (int i = 0; i != D_002EE754; i++) {
            HitEntry* e = &D_002EDDE8[i];
            if (e->actor != 0 && func_00037190(e)) {
                if ((*(char*)(e->actor + 0x13) == 4 && func_0013F2E9(&D_001D4354, **(void***)(e->actor + 0x1c)) == 0) ||
                    *(char*)(e->actor + 0x13) == 0x4f) {
                    int o = e->actor;
                    func_00110060(*(int*)(o + 0x2c), m1);
                    d1.x = *(int*)(o + 0xe8);
                    d1.y = *(int*)(o + 0xec);
                    d1.z = *(int*)(o + 0xf0);
                    func_0012F7A0(&d1, m1);
                    float dist = func_0012E870(&pos, &d1);
                    if (dist < hit.dist) {
                        hit.dist = dist;
                        hit.obj = o;
                        hit.vec = 0;
                    }
                }
                if (e->type == 1) {
                    int o = e->actor;
                    if (o != 0 && (*(char*)(o + 0x13) == 0x19 || *(char*)(o + 0x13) == 0x17)) {
                        func_00110060(*(int*)(o + 0x2c), m2);
                        d2.x = *(int*)(o + 0xe8);
                        d2.y = *(int*)(o + 0xec);
                        d2.z = *(int*)(o + 0xf0);
                        func_0012F7A0(&d2, m2);
                        float dist = func_0012E870(&pos, &d2);
                        if (dist < hit.dist) {
                            hit.dist = dist;
                            hit.obj = o;
                            hit.vec = 0;
                        }
                    }
                }
                Vec4i* q = e->item;
                if (q != 0) {
                    o = e->actor;
                    func_00110060((int)q, m4);
                    d3.x = q->x;
                    d3.y = q->y;
                    d3.z = q->z;
                    func_0012F7A0(&d3, m4);
                    float dist = func_0012E870(&pos, &d3);
                    if (dist < hit.dist) {
                        hit.dist = dist;
                        hit.vec = (int*)q;
                        hit.obj = o;
                    }
                }
            }
        }
        *(float*)(s + 199) = func_00047510(s[0xc], s[0xe]);
        if (hit.vec != 0) {
            func_00110060((int)hit.vec, m3);
            c.x = hit.vec[0];
            c.y = hit.vec[1];
            c.z = hit.vec[2];
        } else if (hit.obj != 0) {
            func_00110060(*(int*)(hit.obj + 0x2c), m3);
            c.x = *(int*)(hit.obj + 0xe8);
            c.y = *(int*)(hit.obj + 0xec);
            c.z = *(int*)(hit.obj + 0xf0);
        }
        if (hit.obj != 0 || hit.vec != 0) {
            func_0012F7A0(&c, m3);
            g.x = *(int*)(a + 0xe8);
            g.y = *(int*)(a + 0xec);
            g.z = *(int*)(a + 0xf0);
            func_0012F7A0(&g, s + 4);
            vec3_sub(&r, &c, &g);
            *(float*)&r.y = 0.0f;
            *(float*)&o = func_00047510(r.x, r.z);
            float diff = func_00012070(o, s[199]);
            if (func_00131210(*(int*)&diff) > 1.0472f) {
                hit.obj = 0;
                hit.vec = 0;
            }
        }
        s[0xc5] = hit.obj;
        s[0xc6] = (int)hit.vec;
        break;
    }
    }
    *s = 0x1b;
}
#pragma optimize("y", off)
