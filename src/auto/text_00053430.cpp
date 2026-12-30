/* 1 function from 0x00053430 to 0x00054550, found by Ghidra. */
#include "common.h"

#pragma optimize("gty", on)
#define SI(o) (*(int *)(s + (o)))
#define SF(o) (*(float *)(s + (o)))
#define SC(o) (*(char *)(s + (o)))
#define SP(o) (*(float **)(s + (o)))
#define S68 (*(int *)(s + 0x68))

int enemy_sense_player(int, void *, int, int, int, int);
void node_get_front_matrix(int, int *);
void func_0012F7A0(float *, int);
void anim_play(int, int, float, float, float, float);
float func_00131760(void);
char func_0004F1D0(int);
char func_00047260(int, int, void *, void *);
void func_00045CC0(int, void *);
void func_00045D00(int, void *);
void func_00045C20(int, int, int);
int path_update_target(int, void *, int);
void object_release_group_slot(int);
char func_0004F9B0(int, char *, int);
void func_0004F6A0(int, char *, void *);
int anim_is_playing(int);
void func_00046EB0(int, float, float, int, float, void *);
float func_00012070(float, float);
void func_00047040(int);
char func_000471B0(int, void *, int);
int func_0004F910(int, char *, int);
float angle_from_xz(int, int);
void func_0004ECC0(int, char *);
int func_00046300(int, void *);
void func_00048430(int, void *, void *, void *, int, int);
float func_0012EA60(float *);
void func_00046F90(int, float, float, int, float, void *);
void func_0004ECA0(int, char *);
float func_0012E870(void *, int);
char func_00045E00(int, void *, void *, int, float, int, unsigned int, int);
float func_000A2310(int);
void func_000A2350(int, float);
float angle_to_player(int);
void node_copy_front_matrix(int, void *);
void func_000124E0(int, void *, float, float);
int func_00131310(void);
void vec3_scale(void *, int, float);
void vec3_add(void *, void *, void *);
void func_00045AF0(int, float *, int);
void func_0004FE30(int, char *);
void func_0004FEC0(int, char *);
void func_0004FF10(int, char *);
char func_0004F750(int, char *);
void func_0012F120(void *);
struct Vec3_53430 {
    float x, y, z;
};
struct Point_53430 {
    Vec3_53430 pos;
    int unk_0xC;
};
struct Path_53430 {
    int count;
    Point_53430 *points;
};
struct Nav_53430 {
    char pad_0x0[0x600];
    float speed;
};
struct Enemy_53430 {
    char pad_0x0[0x60];
    Path_53430 *path;
    char pad_0x64[4];
    Nav_53430 *nav;
    char pad_0x6C[0x138 - 0x6C];
    Vec3_53430 pos;
    char pad_0x144[0x150 - 0x144];
    float timer;
    float limit;
    char pad_0x158[0x178 - 0x158];
    Vec3_53430 goal;
};
#define ENEMY ((Enemy_53430 *)s)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_000475E0(void *, float *, void *, int, void *);
void func_0004F0F0(int, void *, char *);
void node_set_matrix(int, void *, int);
void func_0004ED30(int, char *, char);
void func_0004F310(int, char *);
extern int g_player;
extern char D_00307D6C;
extern float float_0_0, frame_time, float_half, D_001D35A0, D_001D359C, D_001D29D8, D_001D290C, float_0_1, D_001D29DC;

void _func_00053430(int a, char *s)
{
    int flags;
    char busy;
    char sent;
    float *p;
    float v[4];
    float pos[3];
    int h;
    __declspec(align(16)) float mtx[16];

    flags = enemy_sense_player(a, s + 0x6c, SI(0x90), SI(0x84), 0, 0);
    node_get_front_matrix(*(int *)(g_player + 0x2c), &h);
    v[0] = *(float *)(g_player + 0xe8);
    v[1] = *(float *)(g_player + 0xec);
    v[2] = *(float *)(g_player + 0xf0);
    func_0012F7A0(v, h);
    busy = *(char *)(g_player + 0x175);
    sent = 0;
    if (SF(0x164) > 0.0f)
        SF(0x164) = SF(0x164) - frame_time;
    switch (SI(0x98)) {
    case 0x2c:
        p = SP(0x48);
        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x2d;
        SF(0x150) = 0.0f;
        SF(0x154) = func_00131760() * SF(0x78) + SF(0x7c);
    case 0x2d: {
        float hit[3];
        if ((flags & 3) && func_0004F1D0(a) && !func_00047260(a, *(int *)(S68 + 8), s + 0x138, hit)) {
            func_00045CC0(S68, s + 0x178);
            func_00045D00(S68, s + 0x138);
            func_00045C20(S68, 1, 0);
            if (path_update_target(S68, v, SI(0x74)) == 0) {
                p = SP(0x14);
                if (p == 0)
                    goto to31;
                anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                SI(0x98) = 0x30;
                break;
            }
            object_release_group_slot(a);
        }
        ENEMY->timer = frame_time + ENEMY->timer;
        if (ENEMY->timer > ENEMY->limit && func_0004F9B0(a, s, flags))
            SI(0x98) = 0x2e;
        SI(0x188) = SI(0x184);
        func_0004F6A0(a, s, s + 0x184);
        p = (float *)(s + 0x138);
        SF(0x178) = p[0];
        SF(0x17c) = p[1];
        SF(0x180) = p[2];
        break;
    }
    case 0x2e:
        if (anim_is_playing(a + 0x64) == 0) {
            SI(0x150) = 0;
            SF(0x154) = func_00131760() * SF(0x78) + SF(0x7c);
            p = SP(0x48);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            SI(0x98) = 0x2d;
        }
        if ((flags & 3) && func_0004F1D0(a)) {
            func_00045CC0(S68, s + 0x138);
            func_00045D00(S68, s + 0x138);
            func_00045C20(S68, 1, 0);
            if (path_update_target(S68, v, SI(0x74)) == 0) {
                p = SP(0x14);
                if (p == 0)
                    goto to31;
                anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                SI(0x98) = 0x30;
                break;
            }
            object_release_group_slot(a);
        }
        break;
    case 0x30:
        if (anim_is_playing(a + 0x64) != 0)
            break;
    to31:
        SI(0x98) = 0x31;
        break;
    case 0x31:
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 1, 0);
        SI(0x174) = SI(0x158);
        if (path_update_target(S68, v, SI(0x74)) == 0) {
            p = SP(0x50);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            func_00046EB0(S68, *SP(0x54), frame_time, SI(0x88), 0.5f, v);
            SI(0x98) = 0x32;
            break;
        }
        object_release_group_slot(a);
        p = SP(0x48);
        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x2d;
        break;
    case 0x80: {
        float t = func_00012070(SF(0x158), SF(0x130));
        if (!SC(0x12d))
            t *= 0.5f;
        if (t > 0.16f) {
            SF(0x158) = SF(0x158) + 0.16f;
            break;
        }
        if (t < -0.16f) {
            SF(0x158) = SF(0x158) - 0.16f;
            break;
        }
        *(int *)(S68 + 0x600) = 0;
        SI(0x158) = SI(0x130);
        func_00047040(S68);
        SI(0x98) = SC(0x12d) ? 0x31 : 0x33;
        break;
    }
    case 0x32: {
        int flags2;
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        flags2 = enemy_sense_player(a, s + 0x6c, SI(0x90), SI(0x84), 1, 0);
        sent = 1;
        if (anim_is_playing(a + 0x64) == 0) {
            p = SP(0x50);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        }
        if (func_000471B0(S68, s + 0x138, 0)) {
            if (SC(0x95) && SF(0x164) <= 0.0f && (flags2 & 0x40)) {
                SI(0x98) = 0x37;
                break;
            }
            if ((flags2 & 8) && SI(0x30) != 0 && *(float *)(S68 + 0x600) >= 0.8f) {
                SI(0x98) = 0x3c;
                break;
            }
            if ((flags2 & 4) && SI(0x18) != 0) {
                SI(0x98) = 0x35;
                break;
            }
            if (busy || !(flags2 & 0x20)) {
                object_release_group_slot(a);
                SI(0x98) = 0x33;
            }
        }
        switch (func_0004F910(a, s, S68)) {
        case 3:
            SF(0x130) = angle_from_xz(*(int *)(S68 + 0x608), *(int *)(S68 + 0x610));
            SC(0x12d) = 1;
            SI(0x98) = 0x80;
            break;
        case 1:
        case 2:
            func_00045D00(S68, s + 0x138);
            func_00045C20(S68, 1, 0);
            if (path_update_target(S68, v, SI(0x74)) == 0) {
                func_00046EB0(S68, *SP(0x54), frame_time, SI(0x88), 0.5f, v);
            } else {
                object_release_group_slot(a);
                SI(0x98) = 0x33;
            }
            break;
        }
        func_0004ECC0(a, s);
        break;
    }
    case 0x33:
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 0, 0);
        if (func_00046300(S68, s + 0x178) == 0) {
            float C[2];
            float dir[3];
            float next[3];
            func_00048430(SI(0x60), s + 0x188, next, dir, 0, 3);
            dir[1] = 0.0f;
            func_0012EA60(dir);
            C[0] = dir[0];
            C[1] = dir[2];
            func_00046F90(S68, *SP(0x4c), frame_time, SI(0x88), 3.4028235e38f, C);
            func_0004ECA0(a, s);
            SI(0x98) = 0x34;
        } else {
            int mat;
            unsigned int i;
            int idx;
            float best;
            float W[3];
            node_get_front_matrix(*(int *)(a + 0x2c), &mat);
            best = 3.4028235e38f;
            idx = -1;
            for (i = 0; i != *(unsigned int *)SI(0x60); i++) {
                float d = func_0012E870(s + 0x138, *(int *)(SI(0x60) + 4) + i * 16);
                if (d < best) {
                    best = d;
                    idx = i;
                }
            }
            p = (float *)(*(int *)(SI(0x60) + 4) + idx * 16);
            W[0] = p[0];
            W[1] = p[1];
            W[2] = p[2];
            func_00045CC0(S68, W);
            func_00045D00(S68, W);
            func_00045C20(S68, 0, 0);
            if (func_00045E00(S68, s + 0x9c, s + 0x138, mat + 0x20, *SP(0x4c), 0, SI(0x88), 0)) {
                func_0004ECA0(a, s);
                SF(0x188) = SF(0x184) = (float)(unsigned int)idx;
                float *goal = (float *)(s + 0x178);
                p = (float *)(*(int *)(SI(0x60) + 4) + idx * 16);
                goal[0] = p[0];
                goal[1] = p[1];
                goal[2] = p[2];
                func_00045CC0(S68, (float *)(*(int *)(SI(0x60) + 4) + idx * 16));
                SI(0x98) = 0x3e;
            } else {
                SI(0x98) = 0x81;
            }
        }
        break;
    case 0x34:
        if (anim_is_playing(a + 0x64) == 0) {
            p = SP(0x48);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.1f);
        }
        if ((flags & 3) && func_0004F1D0(a)) {
            float hit[3];
            if (!func_00047260(a, *(int *)(S68 + 8), s + 0x138, hit) && func_000471B0(S68, s + 0x138, 0)) {
                func_00045D00(S68, s + 0x138);
                func_00045C20(S68, 1, 0);
                SI(0x174) = SI(0x158);
                if (path_update_target(S68, v, SI(0x74)) == 0) {
                    if (SI(0x58) != 0) {
                        float t = func_000A2310(a + 0x64);
                        p = SP(0x48);
                        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.0f);
                        func_000A2350(a + 0x64, t);
                    } else {
                        p = SP(0x50);
                        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
                    }
                    func_00046F90(S68, *SP(0x54), frame_time, SI(0x88), 0.0f, 0);
                    SI(0x98) = 0x32;
                    break;
                }
            }
            object_release_group_slot(a);
        }
        switch (func_0004F910(a, s, S68)) {
        case 2: {
            float dir[3];
            float next[3];
            float t;
            func_00048430(SI(0x60), s + 0x188, dir, next, 0, 3);
            SI(0x184) = SI(0x188);
            SI(0x150) = 0;
            SI(0x98) = 0x2d;
            t = func_000A2310(a + 0x64);
            p = SP(0x48);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.0f);
            func_000A2350(a + 0x64, t);
            break;
        }
        case 3:
            SF(0x130) = angle_from_xz(*(int *)(S68 + 0x608), *(int *)(S68 + 0x610));
            SC(0x12d) = 0;
            SI(0x98) = 0x80;
            break;
        default:
            *(int *)(S68 + 0x5fc) = 0;
            func_0004ECC0(a, s);
            break;
        }
        break;
    case 0x35:
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        p = SP(0x18);
        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x36;
        break;
    case 0x36: {
        __declspec(align(16)) float mtx2[16];
        float target;
        float t;
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        target = angle_to_player(a);
        t = func_00012070(SF(0x158), target);
        if (t > 0.1f)
            SF(0x158) = SF(0x158) + 0.1f;
        else if (t < -0.1f)
            SF(0x158) = SF(0x158) - 0.1f;
        else
            SF(0x158) = target;
        if (anim_is_playing(a + 0x64) == 0) {
            if (flags & 4) {
                SI(0x98) = 0x35;
                break;
            }
            p = SP(0x50);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            func_00047040(S68);
            SI(0x98) = 0x32;
            break;
        }
        node_copy_front_matrix(*(int *)(a + 0x2c), mtx2);
        func_000124E0(a, mtx2, *SP(0x2c), 15.0f);
        break;
    }
    case 0x3c:
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        {
            float *anim = SP(0x30);
            if (SI(0x34) != 0 && (func_00131310() & 1))
                anim = SP(0x34);
            anim_play(a + 0x64, 1, anim[0], anim[1], anim[2] * *(float *)(S68 + 0x600), 0.1f);
        }
        SF(0x15c) = *SP(0x54) * *(float *)(S68 + 0x600);
        *(int *)(S68 + 0x600) = 0;
        SI(0x98) = 0x3d;
        func_00047040(S68);
    case 0x3d: {
        int mat;
        float step[3];
        float W[3];
        float hit[3];
        if (D_00307D6C) {
            object_release_group_slot(a);
            goto to33;
        }
        node_get_front_matrix(*(int *)(a + 0x2c), &mat);
        p = (float *)(s + 0x15c);
        vec3_scale(step, mat + 0x20, frame_time * *p);
        vec3_add(W, s + 0x138, step);
        if (!func_00047260(a, *(int *)(S68 + 8), W, hit) && func_000471B0(S68, W, 0)) {
            p = (float *)(s + 0x138);
            p[0] = W[0];
            p[1] = W[1];
            p[2] = W[2];
        }
        if (anim_is_playing(a + 0x64) != 0)
            break;
        if ((flags & 8) && SI(0x30) != 0) {
            if (*(float *)(S68 + 0x600) >= 0.8f)
                SI(0x98) = 0x3c;
            break;
        }
        p = SP(0x50);
        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.1f);
        SI(0x98) = 0x32;
        break;
    }
    case 0x39:
        if (anim_is_playing(a + 0x64) != 0)
            break;
        *(char *)(a + 0x175) = 0;
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 1, 0);
        SI(0x174) = SI(0x158);
        if (func_0004F1D0(a)) {
            if (path_update_target(S68, v, SI(0x74)) == 0) {
                func_00045AF0(a, SP(0x50), 1);
                func_00046F90(S68, *SP(0x54), frame_time, SI(0x88), 0.0f, 0);
                SI(0x98) = 0x32;
                break;
            }
            object_release_group_slot(a);
        }
        func_00045AF0(a, SP(0x48), 1);
        goto to33;
    case 0x81:
        func_0004FE30(a, s);
        break;
    case 0x82:
        func_0004FEC0(a, s);
        break;
    case 0x83:
        func_0004FF10(a, s);
        break;
    case 0x3e:
        if (anim_is_playing(a + 0x64) == 0) {
            p = SP(0x48);
            anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        }
        if (!func_0004F750(a, s))
            break;
        func_0004ECA0(a, s);
    to33:
        SI(0x98) = 0x33;
        break;
    }
    func_0012F120(mtx);
    pos[0] = *(float *)(a + 0xe8);
    pos[1] = *(float *)(a + 0xec);
    pos[2] = *(float *)(a + 0xf0);
    pos[1] = 0.0f;
    if (SC(0x94))
        func_000475E0(mtx, pos, s + 0x138, SI(0x158), s + 0x144);
    else
        func_000475E0(mtx, pos, s + 0x138, SI(0x158), 0);
    func_0004F0F0(a, mtx, s);
    node_set_matrix(*(int *)(a + 0x2c), mtx, 1);
    if (SI(0x16c) != 0)
        func_0004ED30(a, s, sent);
    if (*(char *)(a + 0x174))
        func_0004F310(a, s);
}
