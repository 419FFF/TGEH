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
extern float D_001D27B8, D_001D27B0, D_001D35FC, D_001D2BF4, D_001D27F0, D_001D55BC, D_001D27EC;
extern float D_001D2BB4, D_001DCE94, D_001DCE90, D_001D35F8, D_001D2A2C, D_001D2868, D_001D2C00;
extern float D_001D29E0, D_001DCE54, D_001D290C, D_001D27B4, D_001D54D8, D_001D2804, D_001D4EB0;
extern float D_001D27FC, D_001D978C, D_001D7B70;
extern char D_001DCF34[], D_001DCF20[], D_001DCF0C[], D_001D734C[], D_001D42F0[];
extern char D_001DCE98[], D_001DCE88[], D_001D2968[], D_001D28E8[], D_001D47D8[];

extern "C" int atoi(const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
int func_0013E9DB(const char *);
float *object_get_property(void *, const char *, int);
void func_0009D280(void *);
int func_0011B4F0(const char *, const char *);
void func_000F6210(void *);
void func_00110060(int, float *);
void func_00130F00(float *, float *);
void func_0012F5B0(float *, float *, float *);
void func_0012F120(float *);
void func_0012FE20(float *, float, float, float);
void func_0012F2E0(float *, float *);
void func_0009D3E0(void *);
void func_000B5860(void);
float func_00131230(float);
float func_00131250(float);
void func_001307B0(float *, float *, float *, float);
void func_001308D0(float *, float *);
void func_001105E0(int, float *, int);
int sound_find(void *, const char *);
void sound_play(int, int);
void func_00110140(int, float *);
void func_0010FF70(int, float *);
char func_000F8580(int);
void func_0009D500(void *);
void anim_play(void *, int, float, float, float, int);
void func_0002D030(void *);
void func_000F61B0(int);
void func_00110480(int, int, int);
void vec3_rotate(float *, float *);
void vec3_add_to(float *, float *);
void func_00110000(int);
int func_000F8F40(int);
void func_00110420(int, int);
void func_000F8FA0(void *);
int func_00103210(const char *);
char func_000F8610(int);
void func_00102E80(int);
void func_000F6360(void);
void func_000F61E0(int);
void func_00088940(int, int);
void func_0009D620(void *);
void func_00110330(int, bool);
void func_0005F310(int);
void func_0005CCC0(int);
void func_0009A160(void);
void func_000452E0(void);
void func_0012F970(float *, float);
void func_0012FCF0(float *, float);
void func_0012FD80(float *, float);
void func_00088A50(int, float, int);
void func_0009A0D0(int);
void func_000450D0(void);
void func_00104770(void);

static __forceinline int WRAP3(int x)
{
    return x < 0 ? 2 - (2 - x) % 3 : x % 3;
}

static __forceinline int WrapIndex(int x, int n)
{
    if (x < 0)
        return n - 1 - (n - 1 - x) % n;
    return x % n;
}

static __forceinline int WrapIndex2(int x, int n)
{
    int last = n - 1;
    return x >= 0 ? x % n : last - (last - x) % n;
}

#pragma optimize("y", on)
void _func_000F63F0(void)
{
#define K 4
#define DEC --*(unsigned int *)&D_00324914
#include "mirror_body.h"
}
#pragma optimize("y", off)
