/* 1 function from 0x000F63F0 to 0x000F7788, found by Ghidra. */
#include "common.h"

#include <xmmintrin.h>

struct Obj_000F63F0 {
    char pad0[0xc];
    char *name;
    char pad10[0x2c - 0x10];
    int node;
    char pad30[0x40 - 0x30];
    float pos[4];
    char pad50[0x64 - 0x50];
    char sub64[4];
};
struct Btn_000F63F0 {
    char pad0[0x10];
    short state;
    char pad12[0x18 - 0x12];
};
struct Input_000F63F0 {
    char pad0[0x10];
    Btn_000F63F0 *btns;
};

extern int D_003248E0;
extern int D_00324914;
extern int D_00324964;
extern Obj_000F63F0 *D_003248E8[];
extern Obj_000F63F0 *D_003248EC;
extern Obj_000F63F0 *D_003248F0;
extern Obj_000F63F0 *D_00324930[];
extern int D_00324958[];
extern int D_0032495C;
extern int D_00324960;
extern float *D_0032494C[];
extern Obj_000F63F0 *D_00308158;
extern Obj_000F63F0 *g_player;
extern Obj_000F63F0 *D_00324884;
extern Obj_000F63F0 *D_0032485C;
extern Obj_000F63F0 *D_00324888;
static Obj_000F63F0 *D_00324948;
static char D_00324944;
extern int D_00313B60;
extern int D_00324924;
extern int D_00324928;
extern int D_00324940;
extern int D_003080AC;
extern Input_000F63F0 *D_00307D08;
extern int D_00313AC0, D_00313B10, D_00313B38, D_00313ABC, D_00313B58, D_00313B40;
extern float D_003248C8, D_003248CC, D_003248D0;
extern float D_003248D4, D_003248D8, D_003248DC;
extern float D_003248F4, D_003248F8, D_003248FC, D_00324900;
extern float D_00324904, D_00324908, D_0032490C, D_00324910;
extern float D_00324918;
extern float D_0032492C;
extern float D_003248E4;
extern float float_0_0, float_1_0, D_001D35FC, D_001D2BF4, D_001D27F0, D_001D55BC, float_half;
extern float D_001D2BB4, D_001DCE94, D_001DCE90, D_001D35F8, float_4_0, D_001D2868, D_001D2C00;
extern float float_0_1, D_001DCE54, D_001D290C, D_001D27B4, D_001D54D8, D_001D2804, D_001D4EB0;
extern float D_001D27FC, D_001D978C, D_001D7B70;
extern char D_001DCF34[], D_001DCF20[], D_001DCF0C[], D_001D734C[], D_001D42F0[];
extern char D_001DCE98[], D_001DCE88[], sAnimationFramesStand[], D_001D28E8[], D_001D47D8[];

extern "C" int atoi(const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
int str_to_int(const char *);
float *object_get_property(void *, const char *, int);
void object_deactivate(void *);
int stricmp_ci(const char *, const char *);
void func_000F6210(void *);
void node_copy_front_matrix(int, float *);
void func_00130F00(float *, float *);
void func_0012F5B0(float *, float *, float *);
void func_0012F120(float *);
void matrix_set_euler_rotation(float *, float, float, float);
void MatrixMultiplyInPlace(float *, float *);
void object_activate(void *);
void func_000B5860(void);
float Sin(float);
float Cos(float);
void func_001307B0(float *, float *, float *, float);
void func_001308D0(float *, float *);
void node_set_matrix(int, float *, int);
int sound_find(void *, const char *);
void sound_play(int, int);
void func_00110140(int, float *);
void func_0010FF70(int, float *);
char func_000F8580(int);
void func_0009D500(void *);
void anim_play(void *, int, float, float, float, int);
void func_0002D030(void *);
void func_000F61B0(int);
void node_link(int, int, int);
void vec3_rotate(float *, float *);
void vec3_add_to(float *, float *);
void node_commit_matrix(int);
int node_get_scene(int);
void node_unlink(int, int);
void func_000F8FA0(void *);
int sound_find_by_path(const char *);
char func_000F8610(int);
void sound_stop(int);
void func_000F6360(void);
void func_000F61E0(int);
void func_00088940(int, int);
void func_0009D620(void *);
void node_set_enabled(int, bool);
void func_0005F310(int);
void func_0005CCC0(int);
void func_0009A160(void);
void func_000452E0(void);
void MatrixScale(float *, float);
void func_0012FCF0(float *, float);
void func_0012FD80(float *, float);
void node_set_opacity(int, float, int);
void func_0009A0D0(int);
void func_000450D0(void);
void func_00104770(void);

static __forceinline int WRAP3(int x)
{
    return x < 0 ? 2 - (2 - x) % 3 : x % 3;
}

#pragma optimize("y", on)
void _func_000F63F0(void)
{
    int mode;
    int sel;
    int k;
    unsigned int i;
    float *p;
    float *q;
    Obj_000F63F0 *obj;
    float v[4];
    float t[3];
    float pos[3];
    float ang;
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float quat[4];
    __declspec(align(16)) float rot[16];

    sel = WRAP3(D_00324914);
    switch (D_003248E0) {
    case 0:
        mode = 0;
        D_00324914 = 0;
        D_00324964 = 0;
        for (unsigned int i = 0; i < 3; i++) {
            char *name = D_003248E8[i]->name;
            int n = str_to_int(name + strlen(name) - 2);
            D_00324958[i] = ((Obj_000F63F0 **)&D_0032492C)[n]->node;
            switch (n - 1) {
            case 0:
                p = object_get_property(D_00308158, D_001DCF0C, 0);
                if (p) {
                    *p = 1.0f;
                    object_deactivate(D_003248E8[i]);
                }
                break;
            case 1:
                p = object_get_property(D_00308158, D_001DCF20, 0);
                break;
            case 2:
                p = object_get_property(D_00308158, D_001DCF34, 0);
                break;
            default:
                p = 0;
                break;
            }
            if (p && i == 0)
                *p = 1.0f;
            D_0032494C[i] = p;
            if (p && *p != 0.0f)
                *p = 1.0f;
        }
        if (stricmp_ci(g_player->name, D_001D734C) == 0)
            obj = D_00324884;
        else if (stricmp_ci(g_player->name, D_001D42F0) == 0)
            obj = D_0032485C;
        else
            obj = D_00324888;
        D_00324948 = obj;
        D_00324944 = *(char *)(obj->node + 0x20) & 1;
        func_000F6210(D_003248E8[0]);
        node_copy_front_matrix(D_00313B60, mtx);
        D_003248C8 = mtx[12];
        D_003248CC = mtx[13];
        D_003248D0 = mtx[14];
        func_00130F00(&D_00324904, mtx);
        node_copy_front_matrix(D_003248E8[0]->node, mtx);
        func_0012F5B0(&D_003248D4, D_003248E8[0]->pos, mtx);
        D_003248D4 = mtx[8] * 200.0f + D_003248D4 + mtx[12];
        D_003248D8 = mtx[9] * 200.0f + D_003248D8 + mtx[13];
        D_003248DC = mtx[10] * 200.0f + D_003248DC + mtx[14];
        func_0012F120(rot);
        matrix_set_euler_rotation(rot, 0.0f, 3.1415901f, 0.0f);
        MatrixMultiplyInPlace(rot, mtx);
        func_00130F00(&D_003248F4, rot);
        if (D_003248F4 * D_00324904 + D_00324908 * D_003248F8 + D_0032490C * D_003248FC + D_00324910 * D_00324900 < 0.0f) {
            D_00324904 = -D_00324904;
            D_00324908 = -D_00324908;
            D_0032490C = -D_0032490C;
            D_00324910 = -D_00324910;
        }
        object_activate(g_player);
        func_000B5860();
        D_003248E0 = 1;
        D_0032492C = 0.0f;
        D_00324918 = 0.0f;
        break;
    case 1:
        mode = 0;
        D_00324918 += 0.05f;
        if (D_00324918 > 1.0f)
            D_00324918 = 1.0f;
        D_0032492C = (Sin(D_00324918 * 3.1415901f - 1.5707951f) + 1.0f) * 0.5f;
        pos[0] = (D_003248D4 - D_003248C8) * D_0032492C + D_003248C8;
        pos[1] = (D_003248D8 - D_003248CC) * D_0032492C + D_003248CC;
        pos[2] = (D_003248DC - D_003248D0) * D_0032492C + D_003248D0;
        func_001307B0(quat, &D_00324904, &D_003248F4, D_0032492C);
        func_0012F120(mtx);
        func_001308D0(quat, mtx);
        mtx[12] = pos[0];
        mtx[13] = pos[1];
        mtx[14] = pos[2];
        node_set_matrix(D_00313B60, mtx, 0);
        if (D_00324918 == 1.0f) {
            D_00324918 = 0.0f;
            D_0032492C = 0.0f;
            D_003248E0 = 2;
            k = sound_find(D_003248E8[0], D_001DCE98);
            sound_play(k, 0);
        }
        break;
    case 2:
        mode = 0;
        D_00324918 += 0.02f;
        if (D_00324918 > 1.0f)
            D_00324918 = 1.0f;
        func_00110140(D_00324924, v);
        func_0012F120(mtx);
        mtx[12] = -v[0];
        mtx[13] = -v[1];
        mtx[14] = -v[2];
        func_0012F120(rot);
        matrix_set_euler_rotation(rot, 0.0f, D_00324918 * -1.8849541f, 0.0f);
        MatrixMultiplyInPlace(mtx, rot);
        mtx[12] = v[0] + mtx[12];
        mtx[13] = v[1] + mtx[13];
        mtx[14] = v[2] + mtx[14];
        func_0010FF70(D_00324924, mtx);
        func_001307B0(quat, &D_00324904, &D_003248F4, 1.0f);
        func_0012F120(mtx);
        func_001308D0(quat, mtx);
        mtx[12] = D_00324918 * mtx[8] * 165.0f + D_003248D4;
        mtx[13] = D_00324918 * mtx[9] * 165.0f + D_003248D8;
        mtx[14] = D_00324918 * mtx[10] * 165.0f + D_003248DC;
        node_set_matrix(D_00313B60, mtx, 0);
        if (func_000F8580(D_003248E8[0]->node) && func_000F8580(D_003248EC->node) &&
            func_000F8580(D_003248F0->node) && func_000F8580(D_00324958[0]) &&
            func_000F8580(D_0032495C) && func_000F8580(D_00324960) &&
            func_000F8580(D_00324948->node) && D_00324918 >= 1.0f) {
            D_00324918 = 0.0f;
            D_0032492C = 0.0f;
            D_003248E0 = 3;
            k = sound_find(D_003248E8[0], D_001DCE88);
            sound_play(k, 0);
            func_0009D500(D_00324948);
            q = object_get_property(D_00324948, sAnimationFramesStand, 0);
            anim_play(D_00324948->sub64, 2, q[0], q[1], q[2], 0);
            func_0002D030(D_00324948);
            func_000F61B0(D_003248E8[0]->node);
            func_000F61B0(D_003248EC->node);
            func_000F61B0(D_003248F0->node);
            func_000F61B0(D_00324958[0]);
            func_000F61B0(D_0032495C);
            func_000F61B0(D_00324960);
            node_link(D_00324928, D_00324958[0], 8);
            node_link(D_00324928, D_0032495C, 8);
            node_link(D_00324928, D_00324960, 8);
            node_link(D_00324928, D_00324948->node, 8);
        }
        break;
    case 3:
        mode = 1;
        D_003248E4 = (1.0f - D_0032492C) * (1.0f - D_0032492C) * 50.0f;
        D_0032492C += 0.02f;
        if (D_0032492C >= 1.0f) {
            D_003248E4 = 0.0f;
            D_0032492C = 1.0f;
            D_003248E0 = 5;
        }
        break;
    case 5:
        mode = 1;
        D_003248E4 = (D_003248E4 * 4.0f + (float)D_00324914 * 6.2831855f) * 0.2f;
        if (D_00307D08->btns[D_00313AC0].state != 0 || D_00307D08->btns[D_00313B10].state == 1) {
            k = WRAP3(D_00324914 - 1);
            if (D_003248E8[k] && D_0032494C[k] && *D_0032494C[k] != 0.0f) {
                --*(unsigned int *)&D_00324914;
                k = sound_find(D_003248E8[0], D_001D28E8);
                sound_play(k, 0);
            }
        }
        if (D_00307D08->btns[D_00313B38].state != 0 || D_00307D08->btns[D_00313B10].state == -1) {
            sel = WRAP3(D_00324914 + 1);
            if (D_003248E8[sel] && D_0032494C[sel] && *D_0032494C[sel] != 0.0f) {
                D_00324914++;
                k = sound_find(D_003248E8[0], D_001D28E8);
                sound_play(k, 0);
            }
        }
        if (D_00307D08->btns[D_00313ABC].state != 0 && D_003248E8[sel] && D_0032494C[sel]) {
            D_0032492C = 1.0f;
            D_003248E0 = 6;
            *D_0032494C[sel] = 1.0f;
        }
        if (D_00307D08->btns[D_00313B58].state != 0) {
            D_0032492C = 0.0f;
            D_003248E0 = 8;
            D_00324918 = 0.0f;
            D_003248E4 = 50.0f;
            node_copy_front_matrix(D_003248E8[0]->node, m2);
            t[0] = 0.0f;
            t[1] = 0.0f;
            t[2] = 100.0f;
            vec3_rotate(t, m2);
            vec3_add_to(&m2[12], t);
            node_set_matrix(g_player->node, m2, 0);
            node_commit_matrix(g_player->node);
        }
        break;
    case 6:
        mode = 1;
        k = node_get_scene(D_003248E8[sel]->node);
        node_unlink(g_player->node, **(int **)(g_player->node + 0x2c));
        node_link(*(int *)(k + 0xe0), g_player->node, 8);
        node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
        node_link(*(int *)(k + 0xe0), D_00313B60, 8);
        node_copy_front_matrix(D_003248E8[sel]->node, m2);
        t[0] = 0.0f;
        t[1] = 0.0f;
        t[2] = 100.0f;
        vec3_rotate(t, m2);
        vec3_add_to(&m2[12], t);
        node_set_matrix(g_player->node, m2, 0);
        node_commit_matrix(g_player->node);
        func_0002D030(g_player);
        func_000F8FA0(g_player);
        D_00324964 = sound_find_by_path(D_001D47D8);
        sound_play(D_00324964, 0);
        D_003248E0 = 7;
        break;
    case 7:
        mode = 2;
        D_003248E4 = (1.0f - D_0032492C) * (1.0f - D_0032492C) * 50.0f;
        D_0032492C -= 0.02f;
        if (D_0032492C < 0.0f) {
            D_0032492C = 0.0f;
            if (func_000F8610(node_get_scene(D_003248E8[sel]->node))) {
                D_003248E0 = 8;
                mode = 0;
                if (D_00324964)
                    sound_stop(D_00324964);
                D_00324964 = 0;
            }
        }
        break;
    case 8:
        mode = 2;
        D_00324918 -= 0.1f;
        if (D_00324918 < 0.0f) {
            D_00324918 = 0.0f;
            D_003248E0 = 99;
        }
        func_00110140(D_00324924, v);
        func_0012F120(mtx);
        mtx[12] = -v[0];
        mtx[13] = -v[1];
        mtx[14] = -v[2];
        func_0012F120(rot);
        matrix_set_euler_rotation(rot, 0.0f, D_00324918 * -1.256636f, 0.0f);
        MatrixMultiplyInPlace(mtx, rot);
        mtx[12] = v[0] + mtx[12];
        mtx[13] = v[1] + mtx[13];
        mtx[14] = v[2] + mtx[14];
        func_0010FF70(D_00324924, mtx);
        break;
    case 99:
        mode = 0;
        object_deactivate(g_player);
        func_000F6360();
        func_000F61E0(D_003248E8[0]->node);
        func_000F61E0(D_003248EC->node);
        func_000F61E0(D_003248F0->node);
        node_unlink(D_00324928, D_00324958[0]);
        node_unlink(D_00324928, D_0032495C);
        node_unlink(D_00324928, D_00324960);
        func_00088940(D_00324958[0], 1);
        func_00088940(D_0032495C, 1);
        func_00088940(D_00324960, 1);
        func_000F61E0(D_00324958[0]);
        func_000F61E0(D_0032495C);
        func_000F61E0(D_00324960);
        func_0009D620(D_00324948);
        node_unlink(D_00324928, D_00324948->node);
        func_00088940(D_00324948->node, 1);
        node_set_enabled(D_00324948->node, 1);
        if (D_00324940)
            node_set_enabled(D_00324940, 1);
        func_0005F310(1);
        func_0005CCC0(1);
        func_0009A160();
        D_003248E0 = 0;
        func_000452E0();
        break;
    }
    switch (mode) {
    case 0:
        node_set_enabled(D_00324948->node, 0);
        for (i = 0; i < 3; i++) {
            node_set_enabled(D_00324958[i], 0);
            MatrixScale(m2, 0.0f);
            node_set_matrix(D_00324958[i], m2, 0);
            if (D_003248E0 == 1)
                node_commit_matrix(D_00324958[i]);
        }
        break;
    case 1:
        node_set_enabled(D_00324948->node, 0);
        for (i = 0; i < 3; i++) {
            p = D_0032494C[i];
            node_set_enabled(D_00324958[i], p && *p != 0.0f);
            func_0012F120(m2);
            func_0012FCF0(m2, 3.14159265f);
            MatrixScale(m2, D_0032492C);
            ang = (float)i * 6.2831855f;
            m2[12] = Sin((D_003248E4 - ang) / 3.0f) * D_0032492C * 200.0f;
            m2[13] = 32.0f - D_0032492C * 80.0f;
            m2[14] = 400.0f - Cos((D_003248E4 - ang) / 3.0f) * D_0032492C * 200.0f;
            node_set_matrix(D_00324958[i], m2, 0);
            if (D_003248E0 == 1)
                node_commit_matrix(D_00324958[i]);
        }
        break;
    case 2:
        node_set_enabled(D_00324958[0], 0);
        node_set_enabled(D_0032495C, 0);
        node_set_enabled(D_00324960, 0);
        node_set_enabled(D_00324948->node, 1);
        func_0012F120(m2);
        func_0012FD80(m2, (-D_003248E4) / 3.0f);
        MatrixScale(m2, D_0032492C);
        m2[12] = Sin((-D_003248E4) / 3.0f) * D_0032492C * 200.0f;
        m2[13] = 32.0f - Cos((-D_003248E4) / 3.0f) * D_0032492C * 200.0f;
        m2[14] = D_0032492C * 100.0f + 220.0f;
        node_set_matrix(D_00324948->node, m2, 0);
        node_set_opacity(D_00324948->node, D_0032492C, 1);
        if (D_0032492C >= 0.98f)
            node_commit_matrix(D_00324948->node);
        break;
    }
    if (D_00307D08->btns[D_00313B40].state != 0)
        func_0009A0D0(8);
    func_000450D0();
    func_00104770();
    if (D_003080AC != 4) {
        if (D_00324944)
            node_set_enabled(D_00324948->node, 0);
        else
            node_set_enabled(D_00324948->node, 1);
    }
}
#pragma optimize("y", off)
