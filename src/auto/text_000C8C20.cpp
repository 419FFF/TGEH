/* 10 functions from 0x000C8C20 to 0x000C9AD9, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
extern char D_00316D00, D_001DA990;
extern int D_00316B90, D_00316BE0, D_00316BE4, D_00316C70, D_00316C74, D_00316B94, D_00316D4C, D_00316D48;
extern int D_00316948[];
extern float D_00316D04, D_00316D18, D_00316D1C, D_00316D20, D_00316D24, D_00316D28, D_00316D2C, D_00316D3C, D_00316D40, D_00316D44;
extern float D_00316C20, D_00316C24, D_00316C28, D_00316C60, D_00316C64, D_00316C68, D_00316CB0, D_00316CB4, D_00316CB8, D_00316CF0, D_00316CF4, D_00316CF8;
extern unsigned D_00316BF0, D_00316C30, D_00316C80, D_00316CC0, D_00316D30;

extern int D_003080AC;
extern char D_00316850;
struct Unk316850 { float x0; float y0; int u8; int uc; int s; float v; char on; char pad[3]; };
extern Unk316850 D_0031683C[];
#pragma optimize("y", on)
extern const float float_half;
extern char D_001DA8BC;
extern char D_001DA8B4;
extern int D_00316258;
void func_000A2500(float);
void func_00120E70(float,float,float,float);
void func_00120E50(float,float);
void func_00121990(char*, ...);
char* get_localized_string(char*);

extern float D_0031621C, D_00316220, D_001D3418;
extern int D_00316224, D_00316228, D_0031622C;
extern int D_00316210, g_player;
extern char D_00316244, D_00316234, D_003161D0;
extern float D_001DA86C;
extern int D_00316238;
extern int D_0031623C;
extern int D_00316180;
// Plays one swing of g_anim_obj: while g_anim_timer runs it moves the object along an arc
// (a rotation about the Y axis of the base matrix plus a position), and when the timer passes
// 3.0 it resets and reactivates the object. Idle, it waits until the trigger distance and starts
// the timer with a sound.
void _func_000C8C20(void)
{
    extern float g_anim_timer, frame_time;
    extern int g_anim_obj;
    extern char D_00316924;
    extern char D_001DA85C;
    float func_00131760(...);
    int sound_find(...);
    int sound_play(...);
    void func_0012F7A0(...);
    void func_0012F120(...);
    void func_0012FCF0(...);
    void matrix_multiply(...);
    void node_set_matrix(...);
    void object_deactivate(...);
    void node_commit_matrix(...);
    void node_set_opacity(...);
    void object_activate(...);
    struct V { float x, y, z, w; };
    struct __declspec(align(16)) M { float m[16]; };
    V pos;
    M res, mat, rot;
    float t;

    if (g_anim_timer) {
        t = g_anim_timer + frame_time;
        g_anim_timer = t;
        mat = *(M *)&D_00316180;
        t = (t - 1.5f) * 0.6666667f;
        t *= -600.0f;
        pos.x = t * 0.25f;
        pos.y = 25.0f;
        pos.z = 175.0f;
        func_0012F7A0(&pos, &mat);
        func_0012F120(&rot);
        func_0012FCF0(&rot, 0x3fc90fdb);
        matrix_multiply(&res, &rot, &mat);
        res.m[12] = pos.x;
        res.m[13] = pos.y;
        res.m[14] = pos.z;
        node_set_matrix(*(int *)(g_anim_obj + 0x2c), &res, 0);
        if (D_00316924) {
            object_deactivate(g_anim_obj);
            node_commit_matrix(*(int *)(g_anim_obj + 0x2c));
            node_set_opacity(*(int *)(g_anim_obj + 0x2c), 0x3f800000, 1);
            D_00316924 = 0;
        }
        if (g_anim_timer > 3.0f) {
            g_anim_timer = 0.0f;
            object_activate(g_anim_obj);
        }
    } else if (func_00131760() < 0.01f) {
        g_anim_timer = 0.001f;
        D_00316924 = 1;
        sound_play(sound_find(g_anim_obj, &D_001DA85C), 0);
    }
}

void _func_000C8DD0(void)
{
    void func_0012F120(unsigned *);
    void vec3_sub(unsigned *, float *, float *);
    float func_0012EA60(unsigned *);
    void vec3_cross(unsigned *, unsigned *, unsigned *);
    struct M { float m[16]; };
    float p[4];
    float up[4];
    float b[4];
    __declspec(align(16)) M mat;

    p[0] = *(float *)&D_00316224;
    p[1] = *(float *)&D_00316228 + 167.0f;
    p[2] = *(float *)&D_0031622C;
    b[0] = *(float *)&D_00316234;
    b[1] = *(float *)&D_00316238 + 167.0f;
    b[2] = *(float *)&D_0031623C;
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 0.0f;

    func_0012F120((unsigned *)mat.m);
    vec3_sub((unsigned *)&mat.m[8], b, p);
    func_0012EA60((unsigned *)&mat.m[8]);
    vec3_cross((unsigned *)&mat.m[0], (unsigned *)up, (unsigned *)&mat.m[8]);
    func_0012EA60((unsigned *)&mat.m[0]);
    vec3_cross((unsigned *)&mat.m[4], (unsigned *)&mat.m[8], (unsigned *)&mat.m[0]);
    func_0012EA60((unsigned *)&mat.m[4]);
    mat.m[12] = p[0];
    mat.m[13] = p[1];
    mat.m[14] = p[2];
    *(M *)&D_00316180 = mat;
}
