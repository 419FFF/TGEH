/* 2 functions from 0x00076760 to 0x00077190, found by Ghidra. */
#include "common.h"

struct MenuEntry { char *name; int unk4; void (*fn)(int); };
struct MenuItem { float a; float b; float t; int unkC; int pad[5]; };
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC, D_002FA3C8;
extern int D_002FA54C, D_002FA504, D_002FA5A8, D_002FA528, D_002FA534, D_002FA564, D_002FA578, D_002FA3D0, D_002FA5A0, D_002FA56C, D_002FA37C, D_002FA4FC;
extern int D_002FA544, D_002FA574, D_00313B6C;
extern char D_002FA57C, D_002FA5B5;
extern float D_00329234, D_001D27B0, D_002FA3EC, D_002FA3F0, D_001D27FC, D_001D6164, D_001D6160, D_001D3F8C;
extern float D_002FA3E8, D_002FA378, D_002FA520, D_002FA518, D_002FA538, D_001D6144, D_002FA594, D_001D6138, D_001D27B8, D_002FA5A4;
extern float D_001D27EC, D_001D3E00, D_001D2C00;
extern MenuItem D_002FA3D8[8];
extern MenuEntry *D_002FA380[];
extern char D_001D6154[], D_001D6148[], D_001D613C[], D_001D6128[], D_001D6118[];
int func_0011BDD0(int, int);
void func_00133F30(int *);
void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
void func_000688D0(void);
void func_00063F30(int, float, float);
void func_0012F120(float *);
void func_00116130(int, float);
void func_000A2350(int, float);
void func_001105E0(int, void *, int);
void func_00120B60(int, int);
void func_001383B0(void);
void func_000737F0(char *, float, int, int);
void func_00110330(int, int);
void func_00120E00(int);
void func_00120EA0(int, int, int, int);
void func_00120ED0(int, int);
void func_00120F60(float);
void func_00120F70(float);
void func_00120F80(float, float);
void func_00120E70(float, float, float, float);
void func_00120E50(float, float);
int func_000AFD10(char *);
float func_001219C0(int, float);
void func_00121990(int);
void func_00075620(int);
void func_0006F4D0(int);
void func_000727F0(void);
void func_0006F410(void);
#pragma optimize("y", off)
void func_00076760(void) {
    int local[22] = {0};
    float v0[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    float v1[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    float scratch[16];
    unsigned int colors[15];
    local[0] = 1; local[1] = 1; local[2] = func_0011BDD0(D_002FA590, 0);
    local[18] = 3; local[16] = 1; local[15] = 0; local[14] = 0; local[10] = 6; local[9] = 0; local[8] = 2;
    func_00133F30(local);
    func_0011E4A0(0, 0, 0x44200000, 0x43f00000, v1, v0, 0, 0x3f800000);
    *(unsigned short *)(D_002FA590 + 0x2a) -= 1;
    func_000688D0();
    func_00063F30(D_002FA55C, 0x40000000, 0x4029999a);
    func_0012F120(scratch);
    float x = D_00329234 * D_002FA3EC + (D_001D27B0 - D_00329234) * D_002FA3F0;
    float y = x * D_001D27FC;
    func_00116130(D_002FA5B0, y);
    func_00116130(D_002FA58C, y);
    func_00116130(D_002FA584, y);
    func_000A2350(D_002FA500 + 100, x * D_001D6164);
    y = x * D_001D6160;
    func_000A2350(D_002FA530 + 100, y);
    func_000A2350(D_002FA568 + 100, y);
    func_000A2350(D_002FA580 + 100, y);
    func_000A2350(D_002FA3CC + 100, y);
    if (!*(unsigned char *)&D_002FA57C) {
        float z = (D_002FA3E8 * D_00329234 + (D_001D27B0 - D_00329234) * D_002FA378) * D_001D3F8C;
        func_000A2350(D_002FA3C8 + 100, z);
    }
    colors[0]=0xbf76412d; colors[1]=0xbc2d14a1; colors[2]=0x3e8bd189;
    colors[4]=0x3bdb8bac; colors[5]=0x3f7f7f9d; colors[6]=0x3d7ecdd1;
    colors[8]=0xbe8be187; colors[9]=0x3d7c98a2; colors[10]=0xbf75c10d;
    colors[12]=0x4436e4b4; colors[13]=0x4308fb56; colors[14]=0x4311f42c;
    func_001105E0(D_002FA55C, colors, 0);
    func_00120B60(D_002FA55C, 0);
    D_002FA520 = D_002FA518 * D_00329234 + (D_001D27B0 - D_00329234) * D_002FA538;
    func_001383B0();
}
#pragma optimize("", on)
void func_00077180(void) {
    int func_00073DD0(...);
    extern int D_002FA4FC;
    func_00073DD0();
    D_002FA4FC = 0;
}
