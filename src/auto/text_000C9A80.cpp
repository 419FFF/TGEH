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

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("y", on)

void func_000C9A80(float *m, float s)
{
  void MatrixRotateAboutAxis(float *, void *, float *, float);
  extern int D_00316D08;
  __declspec(align(16)) float t[16];
  struct M16 { float f[16]; };
  *(M16 *)t = *(M16 *)m;
  MatrixRotateAboutAxis(m, &D_00316D08, &t[12], s * 0.8f);
  m[15] = 1.0f;
  m[13] += s * 20.0f;
}
#pragma optimize("", on)
