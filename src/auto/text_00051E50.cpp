/* 2 functions from 0x00051E50 to 0x00052CF2, found by Ghidra. */
#include "common.h"

struct Vec3_51E50 { float x, y, z; };
extern int g_player;
extern float float_0_0;
extern float frame_time;
extern float D_001D505C;
extern float float_half;
extern float D_001D35A0;
extern float D_001D359C;
extern float float_0_1;
extern float D_001D29DC;
extern float D_001D37D0;
#define QF(o) (*(float *)(q + (o)))
#define QI(o) (*(int *)(q + (o)))
#define Q68 (*(int *)(q + 0x68))
#pragma optimize("y", on)

extern int enemy_sense_player(int, int, int, int, int, int);
extern void node_get_front_matrix(int, int *);
extern void node_copy_front_matrix(int, void *);
extern void func_0012F7A0(void *, int);
extern float func_00131760(void);
extern int func_00131310(void);
extern void anim_play(int, int, float, float, float, float);
extern int anim_is_playing(int);
extern char func_0004F1D0(int);
extern void object_release_group_slot(int);
extern char func_0004F9B0(int, int, int);
extern void func_00045CC0(int, void *);
extern void func_00045D00(int, void *);
extern void func_00045C20(int, int, int);
extern int path_update_target(int, void *, int);
extern int func_00046300(int, void *);
extern void func_00046EB0(int, float, float, int, float, void *);
extern void func_00046F90(int, float, float, int, float, void *);
extern char func_000471B0(int, void *, int);
extern char func_00047260(int, int, void *, void *);
extern void func_00047040(int);
extern float angle_from_xz(int, int);
extern void func_0004ECA0(int, int);
extern void func_0004ECC0(int, int);
extern int func_0004F910(int, int, int);
extern float func_00012070(float, float);
extern float angle_to_player(int);
extern void func_000124E0(int, void *, float, float);
extern void func_00045AF0(int, int, int);
extern char func_00045E00(int, int, int, int, float, int, int, int);
extern void vec3_scale(void *, int, float);
extern void vec3_add(void *, void *, void *);
extern void func_0004FE30(int, int);
extern void func_0004FEC0(int, int);
extern void func_0004FF10(int, int);
extern char func_0004F750(int, int);
extern void func_0012F120(void *);
extern void func_000475E0(void *, void *, int, int, int);
extern void func_0004F0F0(int, void *, int);
extern void node_set_matrix(int, void *, int);
extern void func_0004ED30(int, int, char);
extern void func_0004F310(int, int);
void _func_00051E50(int object, int q) {
    char saved;
    int flags;
    char flag2;
    Vec3_51E50 w;
    struct { float x, y, z, w; } v;
    Vec3_51E50 u;
    Vec3_51E50 a;
    Vec3_51E50 b;
    float d;
    float *p;
    __declspec(align(16)) float M[16];
    int D;

    flags = enemy_sense_player(object, q + 0x6c, QI(0x90), QI(0x84), 0, 0);
    D = g_player;
    v.x = *(float *)(D + 0xe8);
    v.y = *(float *)(D + 0xec);
    v.z = *(float *)(D + 0xf0);
    v.y = 0.0f;
    {
        int facing;
        node_get_front_matrix(*(int *)(D + 0x2c), &facing);
        func_0012F7A0(&v, facing);
    }
    saved = *(char *)(g_player + 0x175);
    if (QF(0x164) > float_0_0)
        QF(0x164) = QF(0x164) - frame_time;
    flag2 = 0;
    switch (QI(0x98)) {
    case 0x11:
        QI(0x150) = 0;
        QF(0x154) = func_00131760() * QF(0x78) + QF(0x7c);
        QI(0x98) = 0x12;
        p = *(float **)(q + 0x4);
        anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.2f);
        *(int *)(Q68 + 0x600) = 0;
    case 0x12:
        if ((flags & 3) && func_0004F1D0(object)) {
            func_00045CC0(Q68, (void *)(q + 0x174));
            func_00045D00(Q68, (void *)(q + 0x138));
            func_00045C20(Q68, 1, 0);
            if (path_update_target(Q68, &v, QI(0x188)) == 0) {
                QI(0x98) = QI(0x14) == 0 ? 0x16 : 0x14;
                break;
            }
            object_release_group_slot(object);
        }
        p = (float *)(q + 0x150);
        *p = frame_time + *p;
        if (*p > p[1] && func_0004F9B0(object, q, flags))
            QI(0x98) = 0x13;
        break;
    case 0x13:
        if (anim_is_playing(object + 0x64) == 0)
            QI(0x98) = 0x11;
        if ((flags & 3) && func_0004F1D0(object)) {
            func_00045CC0(Q68, (void *)(q + 0x174));
            func_00045D00(Q68, (void *)(q + 0x138));
            func_00045C20(Q68, 1, 0);
            if (path_update_target(Q68, &v, QI(0x188)) == 0) {
                QI(0x98) = QI(0x14) == 0 ? 0x16 : 0x14;
                break;
            }
            object_release_group_slot(object);
        }
        break;
    case 0x14:
        p = *(float **)(q + 0x14);
        anim_play(object + 0x64, 1, p[0], p[1], p[2], 0.2f);
        QI(0x98) = 0x15;
    case 0x15:
        if (anim_is_playing(object + 0x64) == 0)
            QI(0x98) = 0x16;
        break;
    case 0x16:
        p = *(float **)(q + 0x50);
        anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.2f);
        func_00046EB0(Q68, **(float **)(q + 0x54), frame_time, QI(0x88), 0.5f, &v);
        QI(0x98) = 0x17;
    case 0x17:
        flags = enemy_sense_player(object, q + 0x6c, QI(0x90), QI(0x84), 1, 0);
        flag2 = 1;
        if (anim_is_playing(object + 0x64) == 0) {
            p = *(float **)(q + 0x50);
            anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.0f);
        }
        if (func_000471B0(Q68, (void *)(q + 0x138), 0)) {
            if (*(char *)(q + 0x95) && QF(0x164) <= float_0_0 && (flags & 0x40)) {
                QI(0x98) = 0x20;
                break;
            }
            if ((flags & 8) && QI(0x30) && *(float *)(Q68 + 0x600) >= D_001D505C)
                QI(0x98) = 0x1e;
            if ((flags & 4) && QI(0x18)) {
                QI(0x98) = 0x18;
                break;
            }
            if (saved || !(flags & 0x20)) {
                func_0004ECA0(object, q);
                object_release_group_slot(object);
                QI(0x98) = 0x1a;
            }
        }
        switch (func_0004F910(object, q, Q68)) {
        case 1:
        case 2:
            func_00045CC0(Q68, (void *)(q + 0x174));
            func_00045D00(Q68, (void *)(q + 0x138));
            func_00045C20(Q68, 1, 0);
            if (path_update_target(Q68, &v, QI(0x188)) == 0) {
                func_00046EB0(Q68, **(float **)(q + 0x54), frame_time, QI(0x88), 0.5f, &v);
            } else {
                object_release_group_slot(object);
                QI(0x98) = 0x1a;
            }
            break;
        case 3:
            QF(0x130) = angle_from_xz(*(int *)(Q68 + 0x608), *(int *)(Q68 + 0x610));
            *(char *)(q + 0x12d) = 1;
            QI(0x98) = 0x80;
            break;
        }
        func_0004ECC0(object, q);
        break;
    case 0x80:
        d = func_00012070(QF(0x158), QF(0x130));
        if (!*(char *)(q + 0x12d))
            d = d * float_half;
        if (d > D_001D35A0)
            QF(0x158) = QF(0x158) + 0.16f;
        else if (d < D_001D359C)
            QF(0x158) = QF(0x158) - D_001D35A0;
        else {
            *(int *)(Q68 + 0x600) = 0;
            QI(0x158) = QI(0x130);
            QI(0x98) = *(char *)(q + 0x12d) == 0 ? 0x1a : 0x16;
        }
        break;
    case 0x1a:
        func_00045CC0(Q68, (void *)(q + 0x174));
        func_00045D00(Q68, (void *)(q + 0x138));
        func_00045C20(Q68, 0, 0);
        if (func_00046300(Q68, (void *)(q + 0x174)) == 0) {
            func_00046F90(Q68, **(float **)(q + 0x4c), frame_time, QI(0x88), 3.4028235e38f, (void *)(q + 0x180));
            func_0004ECA0(object, q);
            QI(0x98) = 0x1b;
        } else {
            int mat;
            w = *(Vec3_51E50 *)(q + 0x174);
            func_00045CC0(Q68, &w);
            func_00045D00(Q68, &w);
            func_00045C20(Q68, 0, 0);
            node_get_front_matrix(*(int *)(object + 0x2c), &mat);
            if (func_00045E00(Q68, q + 0x9c, q + 0x138, mat + 0x20, **(float **)(q + 0x4c), 0, QI(0x88), 0)) {
                func_0004ECA0(object, q);
                QI(0x98) = 0x22;
            } else
                QI(0x98) = 0x81;
            break;
        }
    case 0x1b:
        if ((flags & 3) && func_0004F1D0(object)) {
            if (func_000471B0(Q68, (void *)(q + 0x138), 0)) {
                func_00045CC0(Q68, (void *)(q + 0x174));
                func_00045D00(Q68, (void *)(q + 0x138));
                func_00045C20(Q68, 1, 0);
                if (path_update_target(Q68, &v, QI(0x188)) == 0) {
                    func_0004ECA0(object, q);
                    func_00046F90(Q68, **(float **)(q + 0x54), frame_time, QI(0x88), 0.0f, 0);
                    QI(0x98) = 0x17;
                    break;
                }
            }
            object_release_group_slot(object);
        }
        switch (func_0004F910(object, q, Q68)) {
        case 2:
            QI(0x98) = 0x11;
            break;
        case 3:
            QF(0x130) = angle_from_xz(*(int *)(Q68 + 0x608), *(int *)(Q68 + 0x610));
            *(char *)(q + 0x12d) = 0;
            QI(0x98) = 0x80;
            break;
        }
        *(int *)(Q68 + 0x5fc) = 0;
        if (anim_is_playing(object + 0x64) == 0) {
            p = *(float **)(q + 0x48);
            anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.2f);
        }
        func_0004ECC0(object, q);
        break;
    case 0x18:
        p = *(float **)(q + 0x18);
        anim_play(object + 0x64, 1, p[0], p[1], p[2], 0.2f);
        QI(0x98) = 0x19;
        *(int *)(Q68 + 0x600) = 0;
        break;
    case 0x19: {
        float m2[16];
        float t = angle_to_player(object);
        d = func_00012070(QF(0x158), t);
        if (d > float_0_1)
            QF(0x158) = QF(0x158) + 0.1f;
        else if (d < D_001D29DC)
            QF(0x158) = QF(0x158) - float_0_1;
        else
            QF(0x158) = t;
        node_copy_front_matrix(*(int *)(object + 0x2c), m2);
        if (anim_is_playing(object + 0x64) == 0) {
            if (flags & 4) {
                QI(0x98) = 0x18;
                break;
            }
            p = *(float **)(q + 0x50);
            anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.2f);
            QI(0x98) = 0x17;
            break;
        }
        if (QI(0x2c))
            func_000124E0(object, m2, **(float **)(q + 0x2c), 15.0f);
        break;
    }
    case 0x1e:
        p = *(float **)(q + 0x30);
        if (QI(0x34) && (func_00131310() & 1))
            p = *(float **)(q + 0x34);
        anim_play(object + 0x64, 1, p[0], p[1], *(float *)(Q68 + 0x600) * p[2], 0.1f);
        QI(0x98) = 0x1f;
        if (*(float *)(Q68 + 0x600) < D_001D37D0)
            *(float *)(Q68 + 0x600) = 0.85f;
        QF(0x15c) = **(float **)(q + 0x54) * *(float *)(Q68 + 0x600);
        func_00047040(Q68);
        *(int *)(Q68 + 0x600) = 0;
    case 0x1f: {
        int mat;
        node_get_front_matrix(*(int *)(object + 0x2c), &mat);
        p = (float *)(q + 0x15c);
        vec3_scale(&a, mat + 0x20, frame_time * *p);
        vec3_add(&w, &a, (void *)(q + 0x138));
        if (!func_00047260(*(int *)(Q68 + 4), *(int *)(Q68 + 8), &w, &b) && func_000471B0(Q68, &w, 0))
            *(Vec3_51E50 *)(q + 0x138) = w;
        if (anim_is_playing(object + 0x64) == 0) {
            p = *(float **)(q + 0x50);
            anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.1f);
            QI(0x98) = 0x17;
        }
        break;
    }
    case 0x1c:
        if (anim_is_playing(object + 0x64))
            break;
        if (func_0004F1D0(object)) {
            func_00045CC0(Q68, (void *)(q + 0x174));
            func_00045D00(Q68, (void *)(q + 0x138));
            func_00045C20(Q68, 1, 0);
            if (path_update_target(Q68, &v, QI(0x188)) == 0) {
                func_00045AF0(object, QI(0x50), 1);
                func_00046F90(Q68, **(float **)(q + 0x54), frame_time, QI(0x88), 0.0f, 0);
                QI(0x98) = 0x17;
                break;
            }
            object_release_group_slot(object);
        }
        QI(0x98) = 0x1a;
        break;
    case 0x1d:
        if (anim_is_playing(object + 0x64) == 0) {
            *(char *)(object + 0x175) = 0;
            QI(0x98) = 0x16;
            p = *(float **)(q + 0x4);
            anim_play(object + 0x64, 1, p[0], p[1], p[2], 0.2f);
        }
        break;
    case 0x81:
        func_0004FE30(object, q);
        break;
    case 0x82:
        func_0004FEC0(object, q);
        break;
    case 0x83:
        func_0004FF10(object, q);
        break;
    case 0x22:
        if (anim_is_playing(object + 0x64) == 0) {
            p = *(float **)(q + 0x48);
            anim_play(object + 0x64, 2, p[0], p[1], p[2], 0.1f);
        }
        if (func_0004F750(object, q))
            QI(0x98) = 0x1a;
        break;
    }
    func_0012F120(M);
    u.x = *(float *)(object + 0xe8);
    u.y = *(float *)(object + 0xec);
    u.z = *(float *)(object + 0xf0);
    u.y = 0.0f;
    func_000475E0(M, &u, q + 0x138, QI(0x158), q + 0x144);
    func_0004F0F0(object, M, q);
    node_set_matrix(*(int *)(object + 0x2c), M, 1);
    if (QI(0x16c))
        func_0004ED30(object, q, flag2);
    if (*(char *)(object + 0x174))
        func_0004F310(object, q);
}

#pragma optimize("y", on)
void func_00052C10(int p, int q)
{
  extern void node_copy_front_matrix(int, void *);
  extern void func_0012F7A0(void *, void *);
  extern void func_00048820(int, void *);
  extern void func_00045CC0(int, void *);
  extern float func_0012EA60(void *);
  struct Vec3_52C10 { float x, y, z; __forceinline void Set(const Vec3_52C10 &o) { x = o.x; y = o.y; z = o.z; } };
  struct Locals_52C10 { Vec3_52C10 dir; Vec3_52C10 pos; int unused; };
  struct Obj_52C10 { char pad0[0x68]; int unk68; char pad6C[0x2c]; int unk98; char pad9C[0x9c]; Vec3_52C10 unk138; char pad144[0x30]; Vec3_52C10 unk174; float unk180; float unk184; };
  Obj_52C10 *o = (Obj_52C10 *) q;
  __declspec(align(16)) float m[16];
  Locals_52C10 v;
  Vec3_52C10 *src = (Vec3_52C10 *) (p + 0xe8);
  o->unk98 = 0x23;
  v.pos.x = src->x;
  v.pos.z = src->z;
  v.pos.y = 0.0f;
  node_copy_front_matrix(*(int *) (p + 0x2c), m);
  func_0012F7A0(&v.pos, m);
  func_00048820(*(int *) (o->unk68 + 8), &v.pos);
  o->unk138.Set(v.pos);
  o->unk174.Set(v.pos);
  func_00045CC0(o->unk68, &v.pos);
  v.dir.x = m[8];
  v.dir.y = 0.0f;
  v.dir.z = m[10];
  func_0012EA60(&v.dir);
  o->unk180 = v.dir.x;
  o->unk184 = v.dir.z;
}
