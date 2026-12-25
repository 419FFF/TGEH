/* 3 functions from 0x000E45C0 to 0x000E545F, found by Ghidra. */
#include "common.h"
struct Vec3E5 { float x, y, z; };
struct __declspec(align(16)) MtxE5 { float m[16]; };
struct EntE5 { int state; int obj; int arg; float f; Vec3E5 v; float timer; float speed; float scale; };
struct OwnerE5 { char unk0[0xb80]; float unkB80; char unkB84[0x20]; int unkBA4; char unkBA8[0x1ec]; EntE5 items[3]; char unkE0C[0xc]; float timer; };
static __inline void scaleMatrixE5(MtxE5 *m, float s)
{
    m->m[0] = s;
    m->m[5] = s;
    m->m[10] = s;
    m->m[1] = 0.0f;
    m->m[2] = 0.0f;
    m->m[4] = 0.0f;
    m->m[6] = 0.0f;
    m->m[8] = 0.0f;
    m->m[9] = 0.0f;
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
    extern float D_001E461C, D_001D27B8, D_001DBF48, D_001D7B70, D_001D35FC, D_001D29E0, D_001D4D34;
    char _func_000E4FD0(int, int *);
    float func_00131760(void);
    void func_00048430(int, float *, void *, void *, float, int);
    void func_0012F120(void *);
    void func_001100A0(int, int *);
    void func_0012F7A0(void *, int);
    void vec3_rotate(void *, int);
    void func_001105E0(int, void *, int);
    void func_00110000(int);
    void func_00110330(int, int);
    void func_00110060(int, void *);
    float func_0012EB70(void *, void *);
    void vec3_scale(void *, void *, float);
    void vec3_add_to(void *, void *);
    EntE5 *e;
    int i;
    int mp, mp2, mp3;
    Vec3E5 w, tmp, p, u, q;
    MtxE5 s, r, m;

    *(float *)(obj + 0xe18) -= D_001E461C;
    if (*(float *)(obj + 0xe18) < D_001D27B8 && _func_000E4FD0(a, (int *)obj))
        *(float *)(obj + 0xe18) = func_00131760() + D_001DBF48;
    e = (EntE5 *)(obj + 0xd94);
    i = 3;
    do {
        switch (e->state) {
        case 1:
            e->f = 0.0f;
            e->timer = 3.0f;
            e->speed = 300.0f;
            e->scale = 0.02f;
            e->state = 2;
            func_00048430(e->arg, &e->f, &p, &q, 0.0f, 3);
            func_0012F120(&r);
            r.m[0] = e->scale;
            r.m[1] = 0.0f;
            r.m[2] = 0.0f;
            r.m[4] = 0.0f;
            r.m[5] = e->scale;
            r.m[6] = 0.0f;
            r.m[8] = 0.0f;
            r.m[9] = 0.0f;
            r.m[10] = e->scale;
            func_001100A0(*(int *)(*(int *)(obj + 0xba4) + 0x2c), &mp);
            func_0012F7A0(&p, mp);
            r.m[12] = p.x;
            r.m[13] = p.y;
            r.m[14] = p.z;
            func_001105E0(*(int *)(e->obj + 0x2c), &r, 0);
            func_00110000(*(int *)(e->obj + 0x2c));
            func_00110330(*(int *)(e->obj + 0x2c), 1);
        case 2:
            e->speed += D_001E461C * D_001D35FC;
            e->scale += D_001E461C * D_001D29E0;
            if (e->scale > D_001D29E0) e->scale = 0.1f;
            func_00110060(*(int *)(e->obj + 0x2c), &s);
            s.m[0] = e->scale;
            s.m[1] = 0.0f;
            s.m[2] = 0.0f;
            s.m[4] = 0.0f;
            s.m[5] = e->scale;
            s.m[6] = 0.0f;
            s.m[8] = 0.0f;
            s.m[9] = 0.0f;
            s.m[10] = e->scale;
            func_00048430(e->arg, &e->f, &s.m[12], &u, e->speed, 3);
            func_001100A0(*(int *)(*(int *)(obj + 0xba4) + 0x2c), &mp2);
            func_0012F7A0(&s.m[12], mp2);
            vec3_rotate(&u, mp2);
            func_001105E0(*(int *)(e->obj + 0x2c), &s, 0);
            if (e->f > D_001D4D34) {
                func_00048430(e->arg, &e->f, &s.m[12], &w, 0.0f, 3);
                func_001100A0(*(int *)(*(int *)(obj + 0xba4) + 0x2c), &mp3);
                func_0012F7A0(&s.m[12], mp3);
                vec3_rotate(&w, mp3);
                w.y = 0.0f;
                func_0012EB70(&e->v, &w);
                e->state = 3;
                e->speed += *(float *)(obj + 0xb80);
            }
            e->timer -= D_001E461C;
            if (e->timer < D_001D27B8) {
                e->state = 0;
                func_00110330(*(int *)(e->obj + 0x2c), 0);
            }
            break;
        case 3:
            e->speed *= D_001D7B70;
            e->timer -= D_001E461C;
            if (e->timer < D_001D27B8) {
                e->state = 0;
                func_00110330(*(int *)(e->obj + 0x2c), 0);
            }
            func_00110060(*(int *)(e->obj + 0x2c), &m);
            vec3_scale(&tmp, &e->v, D_001E461C * e->speed);
            tmp.y += D_001DBF48;
            vec3_add_to(&m.m[12], &tmp);
            func_001105E0(*(int *)(e->obj + 0x2c), &m, 0);
            break;
        }
        e++;
    } while (--i);
}

#pragma optimize("", off)

