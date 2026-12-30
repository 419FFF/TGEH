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
int node_set_enabled(int, int);
V3* object_get_property(int, void*, int);
int anim_play(void*, int, int, int, int, int);
int func_00092240(int);
int func_0012F7A0(void*, void*);
char func_00037190(void*);
int func_0013F2E9(void*, void*);
int node_copy_front_matrix(int, void*);
float func_0012E870(void*, void*);
float angle_from_xz(int, int);
int vec3_sub(void*, void*, void*);
float func_00012070(int, int);
float fabs_f(int);
float func_00012070(float, float);
float fabs_f(float);
inline float absolute(float x) { return fabs_f(x); }
inline float angle_distance(float from, float to) { return absolute(func_00012070(from, to)); }
inline float angle_distance2(float from, float to) { float d = func_00012070(from, to); return fabs_f(d); }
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
    node_copy_front_matrix(node, &world);
    copy_point(&position, point);
    func_0012F7A0(&position, &world);
    return func_0012E870(from, &position);
}

#pragma optimize("y", on)
/* Actor state reset: clears the per-actor timers and state flags, then runs the state machine for the current
   state (5: play the start anim and reset flags; 1: look for the nearest target within reach and aim at it). */
void func_00037220(int actor, int* data)
{
    float* timers = (float*)(data + 0xcb);
    struct Timer { float t; } zero;
    memset(&zero, 0, sizeof(zero));
    for (int j = 0; j < 9; j++)
        ((Timer*)timers)[j] = zero;
    timers[9] = timers[8];
    data[200] = data[0x104];
    data[0xca] = func_00110300(*(int*)(actor + 0x2c), &D_001D3BC4, 0);
    node_set_enabled(data[0xca], 1);
    *(char*)(data + 0x6a) = 1;
    *(char*)(data + 0xc4) = 0;
    switch (data[200]) {
    case 5: {
        V3* t = object_get_property(actor, &D_001D439C, 0);
        data[0xe7] = t->x;
        data[0xe8] = t->y;
        data[0xe9] = t->z;
        t = object_get_property(actor, &D_001D4380, 0);
        anim_play((char*)actor + 100, 2, t->x, t->y, t->z, 0);
        data[200] = 6;
        *(char*)(data + 0xe6) = 0;
        *((char*)data + 0x399) = 0;
        *(char*)(data + 0xe5) = 0;
        data[0xea] = 0;
        data[0x7e] = 0;
        data[0x7f] = 0;
        if (*((char*)data + 0x1a3) != 0) {
            *((char*)data + 0x39a) = 1;
            *((char*)data + 0x1a3) = 0;
        } else {
            *((char*)data + 0x39a) = 0;
        }
        func_00092240(actor);
        break;
    }
    case 1: {
        Matrix m3, m2, m1, m4;
        Point c, pos, g, d3, d2;
        Best hit;
        V3* t = object_get_property(actor, &D_001D4364, 0);
        data[0xc9] = 0;
        anim_play((char*)actor + 100, 1, t->x, t->y, t->z, 0x3e4ccccd);
        data[200] = 2;
        hit.obj = 0;
        hit.vec = 0;
        hit.dist = 62500.0f;
        pos.x = *(int*)(actor + 0xe8);
        pos.y = *(int*)(actor + 0xec);
        pos.z = *(int*)(actor + 0xf0);
        func_0012F7A0(&pos, data + 4);
        for (int i = 0; i != D_002EE754; i++) {
            HitEntry* e = &D_002EDDE8[i];
            if (e->actor != 0 && func_00037190(e)) {
                if ((*(char*)(e->actor + 0x13) == 4 && func_0013F2E9(&D_001D4354, **(void***)(e->actor + 0x1c)) == 0) ||
                    *(char*)(e->actor + 0x13) == 0x4f) {
                    int o = e->actor;
                    Point d1;
                    node_copy_front_matrix(*(int*)(o + 0x2c), &m1);
                    d1.x = *(int*)(o + 0xe8);
                    d1.y = *(int*)(o + 0xec);
                    d1.z = *(int*)(o + 0xf0);
                    func_0012F7A0(&d1, &m1);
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
                        node_copy_front_matrix(*(int*)(o + 0x2c), &m2);
                        d2.x = *(int*)(o + 0xe8);
                        d2.y = *(int*)(o + 0xec);
                        d2.z = *(int*)(o + 0xf0);
                        func_0012F7A0(&d2, &m2);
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
                    int o = e->actor;
                    node_copy_front_matrix((int)q, &m4);
                    d3.x = q->x;
                    d3.y = q->y;
                    d3.z = q->z;
                    func_0012F7A0(&d3, &m4);
                    float dist = func_0012E870(&pos, &d3);
                    if (dist < hit.dist) {
                        hit.dist = dist;
                        hit.vec = (int*)q;
                        hit.obj = o;
                    }
                }
            }
        }
        *(float*)(data + 199) = angle_from_xz(data[0xc], data[0xe]);
        if (hit.vec != 0) {
            node_copy_front_matrix((int)hit.vec, &m3);
            c.x = hit.vec[0];
            c.y = hit.vec[1];
            c.z = hit.vec[2];
        } else if (hit.obj != 0) {
            node_copy_front_matrix(*(int*)(hit.obj + 0x2c), &m3);
            c.x = *(int*)(hit.obj + 0xe8);
            c.y = *(int*)(hit.obj + 0xec);
            c.z = *(int*)(hit.obj + 0xf0);
        }
        if (hit.obj != 0 || hit.vec != 0) {
            Point r;
            func_0012F7A0(&c, &m3);
            g.x = *(int*)(actor + 0xe8);
            g.y = *(int*)(actor + 0xec);
            g.z = *(int*)(actor + 0xf0);
            func_0012F7A0(&g, data + 4);
            vec3_sub(&r, &c, &g);
            *(float*)&r.y = 0.0f;
            float angle = angle_from_xz(r.x, r.z);
            float diff = func_00012070(angle, *(float*)(data + 199));
            if (fabs_f(diff) > 1.04719758f) {
                hit.obj = 0;
                hit.vec = 0;
            }
        }
        data[0xc5] = hit.obj;
        data[0xc6] = (int)hit.vec;
        break;
    }
    }
    *data = 0x1b;
}
#pragma optimize("y", off)
