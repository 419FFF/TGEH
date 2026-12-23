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
extern const float D_001D27EC;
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
void _func_000C8C20(void)
{
    extern float D_00316920, D_001D27B8, D_001D314C, D_001E461C, D_001D27F4, D_001D4508, D_001DA868, D_001D28E4, D_001D2808;
    extern int D_0031691C;
    extern char D_00316924;
    extern char D_001DA85C;
    float func_00131760(...);
    int sound_find(...);
    int sound_play(...);
    void func_0012F7A0(...);
    void func_0012F120(...);
    void func_0012FCF0(...);
    void func_0012F250(...);
    void func_001105E0(...);
    void func_0009D280(...);
    void func_00110000(...);
    void func_00088A50(...);
    void func_0009D3E0(...);
    struct M { int m[16]; };
    float pos[3];
    __declspec(align(16)) M mat;
    M rot, res;

    if ((double)D_00316920 == (double)D_001D27B8) {
        if ((double)func_00131760() < (double)D_001D314C) {
            *(int *)&D_00316920 = 0x3a83126f;
            D_00316924 = 1;
            int x = sound_find(D_0031691C, &D_001DA85C, 0);
            sound_play(x);
        }
    } else {
        D_00316920 = (float)((double)D_001E461C + (double)D_00316920);
        mat = *(M *)&D_00316180;
        *(int *)&pos[1] = 0x41c80000;
        *(int *)&pos[2] = 0x432f0000;
        double t = ((double)D_00316920 - (double)D_001D27F4) * (double)D_001D4508;
        t = t * (double)D_001DA868;
        t = t * (double)D_001D28E4;
        pos[0] = (float)t;
        func_0012F7A0(pos, &mat);
        func_0012F120(&rot);
        func_0012FCF0(&rot, 0x3fc90fdb);
        func_0012F250(&res, &rot, &mat);
        res.m[12] = *(int *)&pos[0];
        res.m[13] = *(int *)&pos[1];
        res.m[14] = *(int *)&pos[2];
        func_001105E0(*(int *)(D_0031691C + 0x2c), &res, 0);
        if (D_00316924) {
            func_0009D280(D_0031691C);
            func_00110000(*(int *)(D_0031691C + 0x2c));
            func_00088A50(*(int *)(D_0031691C + 0x2c), 0x3f800000, 1);
            D_00316924 = 0;
        }
        if ((double)D_00316920 > (double)D_001D2808) {
            *(int *)&D_00316920 = 0;
            func_0009D3E0(D_0031691C);
        }
    }
}

void _func_000C8DD0(void)
{
    void func_0012F120(unsigned *);
    void vec3_sub(unsigned *, float *, float *);
    float func_0012EA60(unsigned *);
    void func_0012EE00(unsigned *, unsigned *, unsigned *);
    struct M { float m[16]; };
    float p[4];
    float up[4];
    float b[4];
    __declspec(align(16)) M mat;

    p[0] = *(float *)&D_00316224;
    p[1] = *(float *)&D_00316228 + D_001DA86C;
    p[2] = *(float *)&D_0031622C;
    b[0] = *(float *)&D_00316234;
    b[1] = *(float *)&D_00316238 + D_001DA86C;
    b[2] = *(float *)&D_0031623C;
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 0.0f;

    func_0012F120((unsigned *)mat.m);
    vec3_sub((unsigned *)&mat.m[8], b, p);
    func_0012EA60((unsigned *)&mat.m[8]);
    func_0012EE00((unsigned *)&mat.m[0], (unsigned *)up, (unsigned *)&mat.m[8]);
    func_0012EA60((unsigned *)&mat.m[0]);
    func_0012EE00((unsigned *)&mat.m[4], (unsigned *)&mat.m[8], (unsigned *)&mat.m[0]);
    func_0012EA60((unsigned *)&mat.m[4]);
    mat.m[12] = p[0];
    mat.m[13] = p[1];
    mat.m[14] = p[2];
    *(M *)&D_00316180 = mat;
}
