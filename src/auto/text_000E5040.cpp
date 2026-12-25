/* 3 functions from 0x000E45C0 to 0x000E545F, found by Ghidra. */
#include "common.h"
struct Vec3E5 { float x, y, z; };
struct __declspec(align(16)) MtxE5 { float m[16]; };
struct EntE5 { int state; int obj; int arg; float f; Vec3E5 v; float timer; float speed; float scale; };
struct OwnerE5 { char unk0[0xb80]; float unkB80; char unkB84[0x20]; int unkBA4; char unkBA8[0x1ec]; EntE5 items[3]; char unkE0C[0xc]; float timer; };
static __inline void scaleMatrixE5(MtxE5 *m, float s)
{
    Vec3E5 v;
    v.x = s;
    v.y = s;
    v.z = s;
    m->m[0] = v.x;
    m->m[5] = v.y;
    m->m[10] = v.z;
    m->m[1] = 0.0f;
    m->m[2] = 0.0f;
    m->m[4] = 0.0f;
    m->m[6] = 0.0f;
    m->m[8] = 0.0f;
    m->m[9] = 0.0f;
}
struct VecCtorE5 : Vec3E5 { VecCtorE5(float a, float b, float c) { x = a; y = b; z = c; } };
static __inline void scaleMatrixVE5(MtxE5 *m, const Vec3E5 &v)
{
    m->m[0] = v.x;
    m->m[5] = v.y;
    m->m[10] = v.z;
    m->m[1] = 0.0f;
    m->m[2] = 0.0f;
    m->m[4] = 0.0f;
    m->m[6] = 0.0f;
    m->m[8] = 0.0f;
    m->m[9] = 0.0f;
}
struct VecD3E5 { float x, y, z; VecD3E5() {} VecD3E5(const VecD3E5 &o) : x(o.x), y(o.y), z(o.z) {} VecD3E5(float a, float b, float c) : x(a), y(b), z(c) {} };
static __inline void setVecE5(float *dst, Vec3E5 src)
{
    dst[0] = src.x;
    dst[1] = src.y;
    dst[2] = src.z;
}
static __inline void copyVecE5(float *dst, const Vec3E5 *src)
{
    dst[0] = src->x;
    dst[1] = src->y;
    dst[2] = src->z;
}

#pragma optimize("y", on)

#pragma optimize("", on)

void func_000E5040(int a, int obj)
{
    extern float D_001E461C;
    char _func_000E4FD0(int, int);
    float func_00131760(void);
    void func_00048430(int, float *, void *, void *, float, int);
    void func_0012F120(void *);
    void func_001100A0(int, int *);
    void func_0012F7A0(void *, int);
    void func_0012F610(void *, int);
    void func_001105E0(int, void *, int);
    void func_00110000(int);
    void func_00110330(int, int);
    void func_00110060(int, void *);
    float func_0012EB70(void *, void *);
    void func_0012ED20(void *, void *, float);
    void func_0012E590(void *, void *);
    OwnerE5 *owner = (OwnerE5 *)obj;
    int i;

    owner->timer -= D_001E461C;
    if (owner->timer < 0.0f && _func_000E4FD0(a, obj))
        owner->timer = func_00131760() + 0.25f;

    for (i = 0; i != 3; i++) {
        switch (owner->items[i].state) {
        case 1: {
            Vec3E5 p, q;
            MtxE5 r;
            int mp;
            owner->items[i].f = 0.0f;
            owner->items[i].timer = 3.0f;
            owner->items[i].speed = 300.0f;
            owner->items[i].scale = 0.02f;
            owner->items[i].state = 2;
            func_00048430(owner->items[i].arg, &owner->items[i].f, &p, &q, 0.0f, 3);
            func_0012F120(&r);
            scaleMatrixE5(&r, owner->items[i].scale);
            func_001100A0(*(int *)(owner->unkBA4 + 0x2c), &mp);
            func_0012F7A0(&p, mp);
            copyVecE5(&r.m[12], &p);
            func_001105E0(*(int *)(owner->items[i].obj + 0x2c), &r, 0);
            func_00110000(*(int *)(owner->items[i].obj + 0x2c));
            func_00110330(*(int *)(owner->items[i].obj + 0x2c), 1);
        }
        case 2: {
            MtxE5 s;
            Vec3E5 u;
            int mp2;
            owner->items[i].speed += D_001E461C * 200.0f;
            owner->items[i].scale += D_001E461C * 0.1f;
            if (owner->items[i].scale > 0.1f)
                owner->items[i].scale = 0.1f;
            func_00110060(*(int *)(owner->items[i].obj + 0x2c), &s);
            scaleMatrixE5(&s, owner->items[i].scale);
            func_00048430(owner->items[i].arg, &owner->items[i].f, &s.m[12], &u, owner->items[i].speed, 3);
            func_001100A0(*(int *)(owner->unkBA4 + 0x2c), &mp2);
            func_0012F7A0(&s.m[12], mp2);
            func_0012F610(&u, mp2);
            func_001105E0(*(int *)(owner->items[i].obj + 0x2c), &s, 0);
            if (owner->items[i].f > 1.7f) {
                Vec3E5 w;
                int mp3;
                func_00048430(owner->items[i].arg, &owner->items[i].f, &s.m[12], &w, 0.0f, 3);
                func_001100A0(*(int *)(owner->unkBA4 + 0x2c), &mp3);
                func_0012F7A0(&s.m[12], mp3);
                func_0012F610(&w, mp3);
                w.y = 0.0f;
                func_0012EB70(&owner->items[i].v, &w);
                owner->items[i].state = 3;
                owner->items[i].speed += owner->unkB80;
            }
            owner->items[i].timer -= D_001E461C;
            if (owner->items[i].timer < 0.0f) {
                owner->items[i].state = 0;
                func_00110330(*(int *)(owner->items[i].obj + 0x2c), 0);
            }
            break;
        }
        case 3: {
            MtxE5 m;
            Vec3E5 tmp;
            owner->items[i].speed *= 0.98f;
            owner->items[i].timer -= D_001E461C;
            if (owner->items[i].timer < 0.0f) {
                owner->items[i].state = 0;
                func_00110330(*(int *)(owner->items[i].obj + 0x2c), 0);
            }
            func_00110060(*(int *)(owner->items[i].obj + 0x2c), &m);
            func_0012ED20(&tmp, &owner->items[i].v, D_001E461C * owner->items[i].speed);
            tmp.y += 0.25f;
            func_0012E590(&m.m[12], &tmp);
            func_001105E0(*(int *)(owner->items[i].obj + 0x2c), &m, 0);
            break;
        }
        }
    }
}

#pragma optimize("", off)

