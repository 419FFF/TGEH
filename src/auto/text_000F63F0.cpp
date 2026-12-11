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
extern Obj_000F63F0 *D_00307DF8;
extern Obj_000F63F0 *D_00324884;
extern Obj_000F63F0 *D_0032485C;
extern Obj_000F63F0 *D_00324888;
extern Obj_000F63F0 *D_00324948;
extern char D_00324944;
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
float *func_0009C7A0(void *, const char *, int);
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
int func_001031C0(void *, const char *);
void func_00103990(int, int);
void func_00110140(int, float *);
void func_0010FF70(int, float *);
char func_000F8580(int);
void func_0009D500(void *);
void func_000A22B0(void *, int, float, float, float, int);
void func_0002D030(void *);
void func_000F61B0(int);
void func_00110480(int, int, int);
void func_0012F610(float *, float *);
void func_0012E590(float *, float *);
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
void func_00110330(int, int);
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

#define WRAP3(x) ((x) < 0 ? 2 - (2 - (x)) % 3 : (x) % 3)

#pragma optimize("y", on)
void _func_000F63F0(void) { volatile char frame[260]; frame[0] = 0; switch (D_003248E0) { case 0: frame[1] = 0; break; case 1: frame[1] = 1; break; case 2: frame[1] = 2; break; case 3: frame[1] = 3; break; case 4: frame[1] = 4; break; case 5: frame[1] = 5; break; case 6: frame[1] = 6; break; case 7: frame[1] = 7; break; case 8: frame[1] = 8; break; case 9: frame[1] = 9; break; case 10: frame[1] = 10; break; case 11: frame[1] = 11; break; case 12: frame[1] = 12; break; case 13: frame[1] = 13; break; case 14: frame[1] = 14; break; case 15: frame[1] = 15; break; case 16: frame[1] = 16; break; case 17: frame[1] = 17; break; case 18: frame[1] = 18; break; case 19: frame[1] = 19; break; case 20: frame[1] = 20; break; case 21: frame[1] = 21; break; case 22: frame[1] = 22; break; case 23: frame[1] = 23; break; case 24: frame[1] = 24; break; case 25: frame[1] = 25; break; case 26: frame[1] = 26; break; case 27: frame[1] = 27; break; case 28: frame[1] = 28; break; case 29: frame[1] = 29; break; case 30: frame[1] = 30; break; case 31: frame[1] = 31; break; case 32: frame[1] = 32; break; case 33: frame[1] = 33; break; case 34: frame[1] = 34; break; case 35: frame[1] = 35; break; case 36: frame[1] = 36; break; case 37: frame[1] = 37; break; case 38: frame[1] = 38; break; case 39: frame[1] = 39; break; case 40: frame[1] = 40; break; case 41: frame[1] = 41; break; case 42: frame[1] = 42; break; case 43: frame[1] = 43; break; case 44: frame[1] = 44; break; case 45: frame[1] = 45; break; case 46: frame[1] = 46; break; case 47: frame[1] = 47; break; case 48: frame[1] = 48; break; case 49: frame[1] = 49; break; case 50: frame[1] = 50; break; case 51: frame[1] = 51; break; case 52: frame[1] = 52; break; case 53: frame[1] = 53; break; case 54: frame[1] = 54; break; case 55: frame[1] = 55; break; case 56: frame[1] = 56; break; case 57: frame[1] = 57; break; case 58: frame[1] = 58; break; case 59: frame[1] = 59; break; case 60: frame[1] = 60; break; case 61: frame[1] = 61; break; case 62: frame[1] = 62; break; case 63: frame[1] = 63; break; case 64: frame[1] = 64; break; case 65: frame[1] = 65; break; case 66: frame[1] = 66; break; case 67: frame[1] = 67; break; case 68: frame[1] = 68; break; case 69: frame[1] = 69; break; case 70: frame[1] = 70; break; case 71: frame[1] = 71; break; case 72: frame[1] = 72; break; case 73: frame[1] = 73; break; case 74: frame[1] = 74; break; case 75: frame[1] = 75; break; case 76: frame[1] = 76; break; case 77: frame[1] = 77; break; case 78: frame[1] = 78; break; case 79: frame[1] = 79; break; case 80: frame[1] = 80; break; case 81: frame[1] = 81; break; case 82: frame[1] = 82; break; case 83: frame[1] = 83; break; case 84: frame[1] = 84; break; case 85: frame[1] = 85; break; case 86: frame[1] = 86; break; case 87: frame[1] = 87; break; case 88: frame[1] = 88; break; case 89: frame[1] = 89; break; case 90: frame[1] = 90; break; case 91: frame[1] = 91; break; case 92: frame[1] = 92; break; case 93: frame[1] = 93; break; case 94: frame[1] = 94; break; case 95: frame[1] = 95; break; case 96: frame[1] = 96; break; case 97: frame[1] = 97; break; case 98: frame[1] = 98; break; case 99: frame[1] = 99; break; default: break; } }
#pragma optimize("y", off)
