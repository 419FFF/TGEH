/* 2 functions from 0x00076760 to 0x00077190, found by Ghidra. */
#include "common.h"

extern int D_002FA590;
int func_0011BDD0(...);
int func_00133F30(...);
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584;
extern float D_00329234, D_001D27B0, D_002FA3EC, D_002FA3F0, D_001D27FC;
int func_0011E4A0(...);
int func_000688D0(...);
int func_00063F30(...);
int func_0012F120(...);
int func_00116130(...);
int func_000A2350(...);
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC;
extern float D_00329234, D_001D27B0, D_002FA3EC, D_002FA3F0, D_001D27FC, D_001D6164, D_001D6160;
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC, D_002FA57C, D_002FA3C8, D_002FA3E8, D_002FA378, D_002FA520, D_002FA518, D_002FA538, D_002FA3D8, D_002FA380, D_002FA544, D_002FA574;
extern float D_00329234, D_001D27B0, D_002FA3EC, D_002FA3F0, D_001D27FC, D_001D6164, D_001D6160, D_001D3F8C;
int func_001105E0(...);
int func_00120B60(...);
int func_001383B0(...);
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
