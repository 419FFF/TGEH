/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(memset, _ReadWriteBarrier)
static __forceinline float lerp(float from, float to, float t) { return (to - from) * t + from; }

extern float g_game_time;
extern float D_001D29F4;
extern float D_001D31D0;
extern float D_001D9788;
extern float D_001D2C00;
extern float D_001D515C;
extern float float_1_0;
extern float D_001D9B6C;
extern float D_001D9B68;
extern float D_001E48C0[];
extern float D_001E48B4;
extern float D_001E48B0;
extern float D_001E48AC;
extern float float_half;
extern float D_001D288C;
extern float frame_time;
extern float float_5_0;
extern float D_001D35F8;
extern float D_001D341C;
extern float D_001D27F8;
extern float D_001D9AEC;
extern float D_001D9AF0;
extern int D_00314EF4;
extern int D_00314EDC;
extern int D_00314EF0;
extern int D_00307D08;
extern int D_00313B34;
extern int D_00313AD0;
extern int g_player;
extern int D_003251E0;
extern int D_00308158;
extern int D_00314E70;
extern int D_00314ED4;
extern int D_00307D00;
extern unsigned char D_00314ED8;
extern unsigned char D_001E48B8[];
extern unsigned char D_001E48BC[];
extern char D_00314E80[];
extern char sAnimationFramesStand[];
extern char D_001D4DDC[];
extern char D_001D2ACC[];
extern char D_001D3314[];
extern char D_001D9B50[];
extern char D_001D9B34[];
extern char D_001D9B18[];
extern char D_001D9B00[];
extern char D_001D9AD4[];
extern char D_001D9AF4[];
#define SF(o) (*(float *)((char *)s + (o)))
#define SI(o) (*(int *)((char *)s + (o)))
#define SU(o) (*(unsigned int *)((char *)s + (o)))
#define SB(o) (*(char *)((char *)s + (o)))
#define OI(o) (*(int *)(obj + (o)))

#pragma optimize("y", on)
void func_000C1E50(void)
{
    int find_object_by_name(void *);
    extern int D_001D9AAC;
    void node_copy_front_matrix(int, void *);
    char func_000B5650(int);
    void func_000A68F0(float);
    void node_set_matrix(int, void *, int);
    void node_commit_matrix(int);
    int *object_get_property(int, void *, int);
    void state_enter(int, int *);
    void func_00056C00(int, int *);
    float func_00131760(void);
    unsigned int func_00131310(void);
    float vec3_point_distance(void *, void *);
    void func_00047DA0(int *, int, float, int, float, void *);
    char func_00047840(int *, void *);
    void func_000480E0(int, int);
    int anim_is_playing(int);
    int func_000C1E00(int *);
    void anim_play(int, int, int, int, float, float);
    void func_000A1D10(int, int, int, int, float, float);
    void mesh_get_bone_matrix(int, int, void *);
    void vec3_sub(void *, void *, void *);
    void vec3_rotate(void *, void *);
    void vec3_sub_in_place(void *, void *);
    void func_000B6600(int);
    void func_00107C40(int, int, int);
    float func_000A2310(int);
    void func_000A1E60(int);
    int func_0009CBF0(int, void *);
    void func_0012F0F0(void *);
    void func_0012FCF0(void *, float);
    void func_000A1C00(int);
    void func_0002DF20(int);
    void object_deactivate(int);
    int obj;
    int *s;
    int i;
    unsigned int idx;
    int base;
    int x;
    int *o;
    char done;
    int *g;
    int *src;
    int *dst;
    float *e;
    __declspec(align(16)) float m[16];
    float v[3];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float m3[16];
    __declspec(align(16)) float m4[16];

    obj = find_object_by_name(&D_001D9AAC);
    s = *(int **)(obj + 0x110);
    node_copy_front_matrix(OI(0x2c), m);
    if (func_000B5650(4))
        func_000A68F0((float)s[1]);
    D_00314EF4 = s[0];
    switch (s[0]) {
    case 0:
        node_set_matrix(OI(0x2c), D_00314E80, 0);
        node_commit_matrix(OI(0x2c));
        memset(s + 2, 0, 0x95 * 4);
        s[3] = (int)object_get_property(obj, sAnimationFramesStand, 0);
        s[4] = (int)object_get_property(obj, D_001D4DDC, 0);
        s[2] = 0;
        state_enter(obj, s + 2);
        s[0] = 1;
        s[1] = 0;
        break;
    case 1:
        func_00056C00(obj, s + 2);
        break;
    case 2:
        s[0] = 3;
        SF(0x2c8) = g_game_time + 2.0f;
        SI(0x2e0) = 0;
        break;
    case 3:
        if (SF(0x2c8) < g_game_time)
            s[0] = 0x11;
        break;
    case 0x11:
        SF(0x2e8) = g_game_time + 2.0f;
        s[0] = 0x12;
        break;
    case 0x12:
        if (SF(0x2e8) < g_game_time)
            s[0] = 4;
        break;
    case 0x13:
        SF(0x2e8) = g_game_time + 2.0f;
        s[0] = 0x14;
        break;
    case 0x14:
        if (SF(0x2e8) < g_game_time)
            s[0] = 0x11;
        break;
    case 4: {
        float k;
        s[0] = 5;
        k = ((float)s[1] + 7.0f) * D_001D9788 * 0.2f + 0.7f;
        if (D_00314ED8 == 0)
            SF(0x2c8) = func_00131760() + g_game_time + 1.0f;
        else
            SF(0x2c8) = func_00131760() + g_game_time + 2.0f;
        g = object_get_property(obj, D_001D2ACC, 0);
        anim_play(obj + 0x64, 2, g[0], g[1], k * ((float *)g)[2], 0.2f);
        func_000A1D10(s[0xb1], 2, g[0], g[1], k * ((float *)g)[2], 0.2f);
        *(int *)s[0xb3] = 1;
        for (i = 0; i < 100; i++) {
            idx = func_00131310();
            idx %= *(unsigned int *)s[0xb4];
            float dist = vec3_point_distance(&m[12], (void *)(((int *)s[0xb4])[1] + idx * 16));
            src = (int *)(((int *)s[0xb4])[1] + idx * 16);
            dst = *(int **)(s[0xb3] + 4);
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            if (dist > 450.0f)
                break;
        }
        g = object_get_property(obj, D_001D3314, 0);
        func_00047DA0(s + 0x97, s[0xb3], 300.0f, 0, k * ((float *)g)[0], &m[12]);
        break;
    }
    case 5: {
        float k = ((float)s[1] + 7.0f) * D_001D9788 * 0.2f + 0.7f;
        if (func_00047840(s + 0x97, m)) {
            if (SF(0x2c8) < g_game_time) {
                s[0] = (func_00131310() & 1) ? 6 : 8;
            } else {
                float dist;
                do {
                    idx = func_00131310();
                    idx %= *(unsigned int *)s[0xb4];
                    dist = vec3_point_distance(&m[12], (void *)(((int *)s[0xb4])[1] + idx * 16));
                } while (!(dist > 550.0f));
                src = (int *)(((int *)s[0xb4])[1] + idx * 16);
                dst = *(int **)(s[0xb3] + 4);
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                g = object_get_property(obj, D_001D3314, 0);
                func_00047DA0(s + 0x97, s[0xb3], 300.0f, 0, k * ((float *)g)[0], &m[12]);
                s[0] = 5;
                func_00047840(s + 0x97, m);
            }
        }
        node_set_matrix(OI(0x2c), m, 0);
        func_000480E0(obj, 0);
        node_copy_front_matrix(OI(0x2c), m);
        node_set_matrix(*(int *)(g_player + 0x2c), m, 0);
        break;
    }
    case 6:
        g = object_get_property(obj, D_001D4DDC, 0);
        anim_play(obj + 0x64, 1, g[0], g[1], ((float *)g)[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], ((float *)g)[2], 0.2f);
        s[0] = 7;
        break;
    case 7:
        if (anim_is_playing(obj + 0x64) == 0) {
            s[0] = 8;
            SI(0x2e4) = 0;
        }
        break;
    case 8:
        SB(0x2d4) = 0;
        SB(0x2dc) = 0;
        SB(0x2de) = 0;
        SB(0x2dd) = 0;
        SI(0x2d8) = func_000C1E00(s);
        s[0] = 9;
        SI(0x2e4)++;
        SF(0x2c8) = g_game_time + D_001E48C0[D_00314ED8];
        switch (SI(0x2d8)) {
        case 0:
            g = object_get_property(obj, D_001D9B50, 0);
            SB(0x2d4) = 1;
            D_00314EDC = 2;
            break;
        case 1:
            g = object_get_property(obj, D_001D9B34, 0);
            SB(0x2d4) = 1;
            D_00314EDC = 1;
            break;
        case 2:
            g = object_get_property(obj, D_001D9B18, 0);
            D_00314EDC = 3;
            break;
        case 3:
            g = object_get_property(obj, D_001D9B00, 0);
            D_00314EDC = 4;
            break;
        }
        D_00314EF0 = SI(0x2c8);
        D_001E48B4 = (D_001E48B0 - D_001E48AC) * (((float)s[1] + 7.0f) * D_001D9788) + D_001E48AC;
        anim_play(obj + 0x64, 1, g[0], g[1], D_001E48B4 * ((float *)g)[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], D_001E48B4 * ((float *)g)[2], 0.2f);
        break;
    case 9:
        if (SF(0x2c8) >= g_game_time) {
            if (!SB(0x2dc)) {
                base = *(int *)(D_00307D08 + 0x10);
                e = (float *)(base + D_00313B34 * 24);
                if (*e > 0.5f || *(float *)(base + 0x138) > 0.5f) {
                    SB(0x2dc) = 1;
                    if (SI(0x2d8) == 0)
                        SB(0x2dd) = 1;
                } else if (*e < -0.5f || *(float *)(base + 0x120) > 0.5f) {
                    SB(0x2dc) = 1;
                    if (SI(0x2d8) == 1)
                        SB(0x2dd) = 1;
                } else {
                    e = (float *)(base + D_00313AD0 * 24);
                    if (*e > 0.5f || *(float *)(base + 0xf0) > 0.5f) {
                        SB(0x2dc) = 1;
                        if (SI(0x2d8) == 3)
                            SB(0x2dd) = 1;
                    } else if (*e < -0.5f || *(float *)(base + 0x108) > 0.5f) {
                        SB(0x2dc) = 1;
                        if (SI(0x2d8) == 2)
                            SB(0x2dd) = 1;
                    }
                }
                if (SB(0x2dd)) {
                    D_00314EDC = 0;
                    s[1]++;
                }
            }
        } else
            D_00314EDC = 0;
        done = 0;
        if (anim_is_playing(obj + 0x64) == 0)
            done = 1;
        if (!(SF(0x2c8) < g_game_time) && !SB(0x2dc))
            break;
        if (SB(0x2dc) && !SB(0x2dd) && !SB(0x2de)) {
            s[1]--;
            SB(0x2de) = 1;
        }
        if (!done)
            break;
        D_00314EDC = 0;
        node_copy_front_matrix(OI(0x2c), m2);
        if (SB(0x2d4)) {
            mesh_get_bone_matrix(OI(0x98), 0, m3);
            g = object_get_property(obj, sAnimationFramesStand, 0);
            anim_play(obj + 0x64, 1, g[0], g[0], 0, 0);
            func_000A1D10(s[0xb1], 1, g[0], g[0], 0, 0);
            mesh_get_bone_matrix(OI(0x98), 0, m4);
            vec3_sub(v, m4 + 12, m3 + 12);
            node_copy_front_matrix(OI(0x2c), m2);
            vec3_rotate(v, m2);
            vec3_sub_in_place(m2 + 12, v);
            node_set_matrix(OI(0x2c), m2, 0);
            node_commit_matrix(OI(0x2c));
        }
        node_set_matrix(*(int *)(g_player + 0x2c), m2, 0);
        node_commit_matrix(*(int *)(g_player + 0x2c));
        if (SB(0x2dd)) {
            if (s[1] > D_001E48B8[D_00314ED8] / 2) {
                s[0] = 0xa;
                break;
            }
            if (SU(0x2e4) < D_001E48BC[D_00314ED8]) {
                s[0] = 8;
                break;
            }
        } else {
            if (!SB(0x2de))
                s[1]--;
            if (s[1] < -(D_001E48B8[D_00314ED8] / 2)) {
                s[0] = 0xc;
                break;
            }
            if (SU(0x2e4) >= D_001E48BC[D_00314ED8]) {
                SI(0x2e4) = 0;
                s[0] = 4;
            } else {
                s[0] = 8;
            }
            break;
        }
        SI(0x2e4) = 0;
        s[0] = 4;
        break;
    case 0xa:
        g = object_get_property(obj, sAnimationFramesStand, 0);
        anim_play(obj + 0x64, 2, g[0], g[1], ((float *)g)[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], ((float *)g)[2], 0.2f);
        SF(0x2c8) = 0.0f;
        s[0] = 0xb;
    case 0xb:
        if (D_00314ED8 >= 2) {
            SF(0x2c8) += frame_time;
            if (SF(0x2c8) > 5.0f) {
                func_000B6600(4);
                func_00107C40(D_003251E0, D_00308158, D_00308158);
            }
        } else {
            SI(0x2e4) = 0;
            s[1] = 0;
            D_00314ED8++;
            s[0] = 0x13;
        }
        break;
    case 0xc:
        state_enter(obj, s + 2);
        g = object_get_property(obj, D_001D9B18, 0);
        anim_play(obj + 0x64, 1, g[0], g[1], ((float *)g)[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], ((float *)g)[2], 0.2f);
        SF(0x2c8) = g_game_time;
        s[0] = 0xd;
    case 0xd:
        g = object_get_property(obj, D_001D9B18, 0);
        if (func_000A2310(obj + 0x64) > (float)(unsigned int)(g[0] + 3)) {
            func_000A1E60(s[0xb1]);
            node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
            m[13] += 50.0f;
            node_set_matrix(*(int *)(g_player + 0x2c), m, 0);
        }
        if (!(SF(0x2c8) + 1.0f < g_game_time))
            break;
        s[0] = 0xe;
        if (D_00314E70)
            D_00314E70 = 0;
        break;
    case 0xe:
        o = *(int **)(g_player + 0x110);
        SF(0x2c8) = g_game_time;
        s[0] = 0xf;
        D_00314ED4 = 1;
        x = func_0009CBF0(D_00308158, D_001D9AD4);
        node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
        func_0012F0F0(m);
        func_0012FCF0(m, -1.5707964f);
        src = *(int **)(x + 8);
        ((int *)m)[12] = src[0];
        ((int *)m)[13] = src[1];
        ((int *)m)[14] = src[2];
        m[12] -= 3000.0f;
        node_set_matrix(*(int *)(g_player + 0x2c), m, 0);
        node_commit_matrix(*(int *)(g_player + 0x2c));
        if (s[0xb1])
            func_000A1C00(s[0xb1]);
        s[0xb1] = 0;
        func_0002DF20(D_00307D00);
        o[0] = 0xa;
        *(float *)((char *)o + 0x98) = 2500.0f;
        *(float *)((char *)o + 0x9c) = 5000.0f;
        o[0x28] = 0;
        x = find_object_by_name(D_001D9AF4);
        if (x)
            object_deactivate(x);
    case 0xf:
        o = *(int **)(g_player + 0x110);
        if (o[0] == 0xb) {
            *(float *)((char *)o + 0x9c) -= frame_time * 1000.0f;
            o[0xc6] = 0;
            float elapsed = g_game_time - SF(0x2c8);
            *(float *)((char *)o + 0x98) = 2500.0f - elapsed * 1244.4445f;
        }
        if (SF(0x2c8) + 5.0f < g_game_time)
            func_000B6600(4);
        break;
    case 0x10:
        if (D_00314E70)
            D_00314E70 = 0;
        break;
    }
}
#pragma optimize("", on)

bool func_000C2BF0(void)
{
 int find_object_by_name(...);
 extern int D_001D9AAC;
 int *p = (int *)(find_object_by_name(&D_001D9AAC) + 0x110);
 return *(int *)*p == 0xf;
}
