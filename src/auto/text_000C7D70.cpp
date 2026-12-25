/* 12 functions from 0x000C7D70 to 0x000C8C12, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_000C8530 { float a, b, c, d; unsigned int y; float e; unsigned char active; };
struct Ent_C8180 { int obj; char c; char pad[0x1b]; int a; int b; int d; };
struct GtObj { char pad0[0x14]; char unk14; char pad15[7]; char **info; char pad20[0xc]; void *unk2C; };
struct GtPath { int unk0; int count; };
struct GtGhost { GtObj *obj; char unk4; char pad5[0x1b]; int points; int type; float value; };
struct GtSlot { char pad0[0x18]; char unk18; char pad19[3]; };
struct GtState {
  int state; float unk4; float speed; GtObj *train;
  float mtx[16];
  GtPath *path; int count; float total; float unk5C; float unk60;
  char pad64[0x34];
  int unk98;
  float lengths[101];
  GtGhost ghosts[25];
  GtSlot slots[8];
  GtObj *unk75C; float unk760; char unk764; GtObj *unk768; GtObj *unk76C; int unk770;
};
struct Mtx_C85E0 { float m[16]; };
struct Pt_C84C0 { float x, y, vx, vy; int score; float timer; char active; };
struct Board_C84C0 { int total; char pad[0x5e0]; Pt_C84C0 popups[8]; };
struct Ent_C85E0 { int obj; char active; char pad[3]; float f8, fC, f10, f14, f18, f1C, f20, f24, f28; };
#include <math.h>

void func_000C7D70(void)
{
  int func_000C3830(...);
  int func_0011B990(...);
  extern undefined4 D_00316050;
  extern undefined4 D_0031609C;
  func_000C3830();
  func_0011B990(D_00316050);
  func_0011B990(D_0031609C);
  return;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000C7D90(void)
{
  extern int D_003159A4, D_00315004;
  extern float D_001E4928[], D_001E493C[], D_00314F70, D_00314F74, D_00314F78;
  int func_00133F30(...);
  int func_00110060(...);
  int func_000C7790(...);
  int func_000C32F0(...);
  if (D_003159A4 != -1) {
    __declspec(align(16)) float m[16];
    int a[21];
    float c0[3];
    float c1[3];
    memset(a, 0, sizeof(a));
    a[0] = 0;
    a[1] = 0;
    a[10] = 1;
    a[11] = 0;
    a[12] = 0;
    a[18] = 0;
    a[17] = 0;
    a[19] = 0;
    func_00133F30(a);
    float t0 = D_001E4928[D_003159A4];
    float t1 = D_001E493C[D_003159A4];
    func_00110060(*(int *)(D_00315004 + 0x2c), m);
    float b[4] = {0.0f, 1.0f, 0.0f, 1.0f};
    c0[0] = m[12] * (1.0f - t0) + D_00314F70 * t0;
    c0[1] = m[13] * (1.0f - t0) + D_00314F74 * t0;
    c0[2] = m[14] * (1.0f - t0) + D_00314F78 * t0;
    c1[0] = m[12] * (1.0f - t1) + D_00314F70 * t1;
    c1[1] = m[13] * (1.0f - t1) + D_00314F74 * t1;
    c1[2] = m[14] * (1.0f - t1) + D_00314F78 * t1;
    func_000C7790(c0, c1, 0x41200000, 0x42200000, 6, 0, 0x40c90fdb, b);
  }
  func_000C32F0();
}
unsigned char func_000C7F20(unsigned char param_1)
{
  extern unsigned char D_0031617D, D_0031617C;
  extern unsigned char D_001E4954;
  extern int D_00308158, D_001DA6A4;
  int func_0009CB40(...), func_00107BF0(...), func_000B6600(...);
  if (((unsigned char *)&D_001E4954)[(signed char)D_0031617D] == param_1) {
    ++D_0031617D;
    if (D_0031617D == 4) {
      short *p=(short *)func_0009CB40(D_00308158,&D_001DA6A4);
      if (*p != 0) { func_00107BF0(p,0); D_0031617C=1; func_000B6600(0x13); }
    }
    return 1;
  }
  return 0;
}

void func_000C7F80(int param_1)
{
  int func_0013F2E9(...);
  int func_0009CB40(...);
  int func_00107BF0(...);
  unsigned char func_000C7F20(unsigned char);
  void func_000ECB20(int, float, float);
  extern int D_00308158;
  extern char D_001DA750, D_001DA73C, D_001DA724, D_001DA710, D_001DA6F8, D_001DA6E4, D_001DA6CC, D_001DA6B8, D_001D2B9C;
  extern unsigned char D_0031617C, D_0031617D;
  short *p;
  unsigned char id;

  switch (*(unsigned char *)(param_1 + 0x13)) {
  case 'W':
    p = (short *)func_0009CB40(D_00308158, &D_001D2B9C);
    func_00107BF0(p, 0);
    *p = 0;
    func_000ECB20(0, 60.0f, 0.2f);
    break;
  case 'X':
    if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA750) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA73C);
      id = 1;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA724) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA710);
      id = 2;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA6F8) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA6E4);
      id = 3;
    } else if (func_0013F2E9(*(int *)(param_1 + 0xc), &D_001DA6CC) == 0) {
      p = (short *)func_0009CB40(D_00308158, &D_001DA6B8);
      id = 4;
    } else {
      return;
    }
    if (*p != 0) {
      func_00107BF0(p, 0);
      if (D_0031617C == 0 && func_000C7F20(id) == 0) {
        D_0031617D = 0;
        func_000C7F20(id);
      }
    }
    *p = 0;
    func_000ECB20(0, 60.0f, 0.2f);
    break;
  }
}

void func_000C80F0(void) {
    extern char D_0031617C;
    extern char D_0031617D;
    D_0031617C = 0;
    D_0031617D = 0;
}

float func_000C8100(float x)
{
  extern float D_00316218;
  extern int D_00316214;
  extern float D_0031625C[];
  float new_var;
  extern float D_00316260[];
  int func_001313C0(float);
  int i;
  float d;
  x = x / D_00316218;
  d = (x - func_001313C0(x)) * D_00316218;
  i = 0;
  if (D_00316214 > 0)
  {
    do
    {
      if (d < D_0031625C[i])
      {
        break;
      }
      i++;
    }
    while (i < D_00316214);
  }
  i--;
  new_var = i;
  new_var = new_var + ((d - D_0031625C[i]) / (D_00316260[i] - D_0031625C[i]));
  return new_var;
}

void _func_000C8180(float param_1)
{
  extern int D_00316930, D_003161CC, D_00316210, D_00316214;
  extern int D_00316220, D_0031621C;
  extern int D_00316218;
  extern int D_00316258, D_003161C8, D_0031691C, D_00316920, D_00316928, D_0031692C, D_003161C0, D_003161C4;
  extern float D_0031625C[];
  extern char D_00316924;
  extern char D_001D8D40[], D_003161D0[], D_001DA848[], D_001DA83C[], D_001DA828[], D_001DA814[], D_001DA800[];
  extern char D_001DA7E8[], D_001DA7D0[], D_001DA7B8[], D_001DA7A4[], D_001DA794[], D_001DA774[], D_001DA768[];
  extern int g_player;
  extern Ent_C8180 D_003163F0[];
  extern char D_0031683C[], D_00316854[], D_00316934[];
  int func_0009C590(...);
  int func_00110060(...);
  int func_0009CBF0(...);
  int func_0009D3E0(...);
  int func_0005CCC0(...);
  int func_0005CCE0(...);
  int func_0011F270(int, float, void *, int);
  float func_0012E7B0(...);
  int func_0013E469(...);
  int func_0009C6A0(...);
  int func_0013F2E9(...);
  int func_00088990(...);
  int func_000A29C0(...);
  int func_000A2810(...);
  int sound_find(...);
  int sound_play(...);
  int func_000B5520(...);
  int iVar1;
  Ent_C8180 *e;
  char *puVar2;
  int i, next, rem;
  float f1, f2;
  char local_60[16];
  char local_50[16];
  char local_40[64];

  D_00316930 = *(int *)&param_1;
  D_003161CC = func_0009C590(D_001D8D40);
  func_00110060(*(int *)(D_003161CC + 0x2c), D_003161D0);
  D_00316210 = func_0009CBF0(D_003161CC, D_001DA848);
  D_00316214 = *(int *)(D_00316210 + 4);
  func_0009D3E0(g_player);
  func_0005CCC0(4);
  func_0005CCE0(1);
  D_00316220 = 0;
  D_0031621C = 0;
  *(int *)&param_1 = 0;
  i = 0;
  if (0 < D_00316214) {
    do {
      f1 = (float)(i + (long double)0);
      func_0011F270(D_00316210 + 4, f1, local_50, 0);
      next = i + 1;
      rem = next % D_00316214;
      f2 = (float)(rem + (long double)0);
      func_0011F270(D_00316210 + 4, f2, local_60, 0);
      D_0031625C[i] = (float)(param_1 + (long double)0);
      param_1 = (float)((long double)func_0012E7B0(local_50, local_60) + (long double)param_1);
      i = next;
    } while (i < D_00316214);
  }
  D_0031625C[i] = (float)(param_1 + (long double)0);
  D_00316218 = *(int *)&param_1;
  D_00316258 = 0;
  D_003161C8 = 0x42960000;
  i = 0;
  e = D_003163F0;
  do {
    next = i + 1;
    func_0013E469(local_40, D_001DA83C, next);
    iVar1 = func_0009C6A0(D_003161CC, local_40);
    e->obj = iVar1;
    e->c = 0;
    func_0009D3E0(iVar1);
    e->a = 0;
    iVar1 = func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA828);
    if (iVar1 == 0) {
      e->b = 0;
      e->a = 5;
      e->d = 0xc2480000;
    }
    iVar1 = func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA814);
    if (iVar1 == 0) {
      e->b = 1;
      e->a = 10;
      e->d = 0xc1f00000;
    }
    iVar1 = func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA800);
    if (iVar1 == 0) {
      e->b = 2;
      e->a = 0x19;
      e->d = 0;
    }
    if (func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA7E8) == 0 ||
        func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA7D0) == 0 ||
        func_0013F2E9(**(int **)(e->obj + 0x1c), D_001DA7B8) == 0) {
      e->b = 3;
      e->a = -0x14;
      e->d = 0x41700000;
    }
    e++;
    i = next;
  } while ((char *)e < D_0031683C);
  puVar2 = D_00316854;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x1c;
  } while (puVar2 < D_00316934);
  D_0031691C = func_0009C590(D_001DA7A4);
  func_0009D3E0(D_0031691C);
  D_00316920 = 0;
  D_00316924 = 0;
  D_00316928 = func_0009C590(D_001DA794);
  *(char *)(D_00316928 + 0x14) = 0;
  D_0031692C = func_0009C590(D_001DA774);
  *(char *)(D_0031692C + 0x14) = 0;
  func_00088990(*(int *)(D_0031692C + 0x2c), 0, 0, 1);
  func_0009D3E0(D_0031692C);
  D_003161C0 = 0;
  D_003161C4 = 0;
  func_000A29C0(1);
  func_000A2810();
  sound_play(sound_find(D_00316928, D_001DA768, 1));
  func_000B5520(0);
}

void func_000C84C0(void)
{
  extern float D_001E461C;
  extern Board_C84C0 D_00316258;
  int i;

  for (i = 0; i < 8; i++) {
    if (D_00316258.popups[i].active) {
      D_00316258.popups[i].timer -= D_001E461C;
      D_00316258.popups[i].x += D_001E461C * D_00316258.popups[i].vx;
      D_00316258.popups[i].y += D_001E461C * D_00316258.popups[i].vy;
      if (D_00316258.popups[i].timer < 0.0f) {
        D_00316258.popups[i].active = 0;
        D_00316258.total += D_00316258.popups[i].score;
        if (D_00316258.total < 0)
          D_00316258.total = 0;
      }
    }
  }
}

void func_000C8530(unsigned int x, unsigned int y)
{
  extern float D_001D2800;
  extern float D_001D2BF8;
  extern float D_001D5D00;
  unsigned int new_var;
  extern char D_0031683C[];
  extern char D_00316840[];
  extern char D_00316844[];
  extern char D_00316848[];
  extern char D_0031684C[];
  extern char D_00316850[];
  extern char D_00316854[];
  extern char D_00316934[];
  int func_00063090(...);
  float v[2];
  float a;
  float b;
  int i;
  int p;
  func_00063090(v);
  a = v[0] + 320.0f;
  b = v[1] + 240.0f;
  i = 0;
  p = (new_var = (int) D_00316854);
  do
  {
    if (!(*((char *) p)))
    {
      int o = i * 0x1c;
      *((float *) (D_0031683C + o)) = a;
      *((float *) (D_00316850 + o)) = 0.4f;
      *((float *) (D_00316840 + o)) = b;
      *((unsigned int *) (D_0031684C + o)) = y;
      D_00316854[o] = 1;
      *((float *) (D_00316844 + (i * 0x1c))) = (D_001D2800 - a) * D_001D2BF8;
      *((float *) (D_00316848 + (i * 0x1c))) = (D_001D5D00 - b) * D_001D2BF8;
      return;
    }
    p += 0x1c;
    i++;
  }
  while (p < ((int) D_00316934));
}

void func_000C85E0(void)
{
  extern float D_001E461C, D_001D541C, D_001D2B98, D_001DA858, D_001D35F8, D_0031621C, D_001D342C;
  extern float D_001D6784, D_001DA854, D_001D2A18, D_001D8FB0, D_001D314C, D_001D27B0, D_003163EC, D_001D27EC;
  extern float D_001D9AEC, D_001D35FC, D_001D27FC, D_001D2E24, D_001D2D4C;
  extern int D_00316210;
  extern char D_001D9444[];
  extern float D_003161D0[16];
  extern Mtx_C85E0 D_00316180;
  extern Ent_C85E0 D_003163F0[25];
  void func_00088A50(int, float, int);
  int func_0009D3E0(...);
  int func_0009D280(...);
  float func_000C8100(float);
  int func_0011F270(int, float, void *, int);
  float func_00131610(float, float);
  float func_00131230(float);
  float func_00131760(void);
  int func_00131310(void);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  void func_0012FC50(void *, float);
  int func_0012F250(...);
  int func_0012F7A0(...);
  int func_001105E0(...);
  int func_001031C0(...);
  int func_00103990(...);
  Ent_C85E0 *e;
  int idx;

  for (e = D_003163F0; e < &D_003163F0[25]; e++) {
    float t = e->f8 -= D_001E461C * e->fC;
    float s = e->f10 += D_001E461C * e->f18;
    e->f14 = D_001E461C * e->f1C + e->f14;
    if (e->f14 < D_001D541C) { e->f14 = 150.0f; e->f1C = (float)fabs(e->f1C); }
    if (e->f14 > D_001D2B98) { e->f14 = 300.0f; e->f1C = -(float)fabs(e->f1C); }
    if (s < D_001DA858) { e->f10 = -50.0f; e->f18 = (float)fabs(e->f18); }
    if (e->f10 > D_001D35F8) { e->f10 = 50.0f; e->f18 = -(float)fabs(e->f18); }
    if (D_0031621C > t) {
      func_00088A50(*(int *)(e->obj + 0x2c), 1.0f, 1);
      e->active = 0;
      func_0009D3E0(e->obj);
    } else {
      float a[4];
      float b[3];
      float p[3];
      __declspec(align(16)) Mtx_C85E0 m1, m2, m3, m4, m5, m6, m7;
      float r = func_000C8100(t);
      func_0011F270(D_00316210 + 4, r, a, (int)b);
      float ang = func_00131610(b[0], b[2]);
      func_0012F120(&m1);
      func_0012FCF0(&m1, ang + D_001D342C);
      p[0] = e->f10;
      p[1] = e->f28 + e->f14;
      p[2] = 0.0f;
      func_0012F120(&m2);
      func_0012FCF0(&m2, ang);
      func_0012F7A0(p, &m2);
      m1.m[12] = a[0] + p[0];
      m1.m[13] = a[1] + p[1];
      m1.m[14] = a[2] + p[2];
      func_0012F250(&m3, &m1, D_003161D0);
      m4 = D_00316180;
      func_0012F120(&m5);
      if (e >= &D_003163F0[22])
        func_0012FCF0(&m5, 3.14159265f);
      else
        func_0012FCF0(&m5, 1.57079633f);
      func_0012F250(&m6, &m5, &m4);
      func_0012F120(&m5);
      func_0012FC50(&m5, func_00131230(e->f8 * D_001D6784) * D_001DA854);
      func_0012F250(&m7, &m5, &m6);
      m7.m[12] = m3.m[12];
      m7.m[13] = m3.m[13];
      m7.m[14] = m3.m[14];
      func_001105E0(*(int *)(e->obj + 0x2c), &m7, 0);
      float alpha = D_001D8FB0 - (e->f8 - D_0031621C) * D_001D2A18;
      if (alpha < D_001D314C) alpha = 0.01f;
      else if (alpha > D_001D27B0) alpha = 1.0f;
      func_00088A50(*(int *)(e->obj + 0x2c), alpha, 1);
    }
  }
  D_003163EC += D_001E461C;
  if (D_003163EC > D_001D27EC) {
    idx = (func_00131310() & 0x7fff) % 25;
    if (!D_003163F0[idx].active) {
      func_0009D280(D_003163F0[idx].obj);
      D_003163F0[idx].f8 = D_0031621C + D_001D9AEC;
      D_003163F0[idx].fC = func_00131760() * D_001D35FC;
      D_003163F0[idx].f10 = func_00131760() * D_001D27FC - D_001D35F8;
      D_003163F0[idx].f14 = (func_00131760() + D_001D27B0) * D_001D541C;
      D_003163F0[idx].f18 = func_00131760() * D_001D2E24 + D_001D35F8;
      if (func_00131760() < D_001D27EC) D_003163F0[idx].f18 *= D_001D2D4C;
      D_003163F0[idx].f1C = func_00131760() * D_001D2E24 + D_001D35F8;
      if (func_00131760() < D_001D27EC) D_003163F0[idx].f1C *= D_001D2D4C;
      D_003163F0[idx].active = 1;
      D_003163EC = 0.0f;
      func_00103990(func_001031C0(D_003163F0[idx].obj, D_001D9444), 0);
      func_00088A50(*(int *)(D_003163F0[idx].obj + 0x2c), 0.01f, 1);
    }
  }
}

#pragma optimize("y", on)
void func_000C8AA0(void)
{
  extern Mtx_C85E0 D_00316180;
  extern float D_001E495C, D_001E4960;
  int func_0012F7A0(...);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  int func_0012F250(...);
  int func_001105E0(...);
  extern int D_00316928;
  __declspec(align(16)) Mtx_C85E0 m;
  __declspec(align(16)) float v[4];
  __declspec(align(16)) char out[0x40];
  __declspec(align(16)) char b[0x40];
  v[1] = D_001E495C;
  v[2] = D_001E4960;
  v[0] = 0.0f;
  m = D_00316180;
  func_0012F7A0(v, &m);
  func_0012F120(b);
  func_0012FCF0(b, 0.0f);
  func_0012F250(out, b, &m);
  *(float *)(out + 0x30) = v[0];
  *(float *)(out + 0x34) = v[1];
  *(float *)(out + 0x38) = v[2];
  func_001105E0(*(int *)(D_00316928 + 0x2c), out, 0);
}
#pragma optimize("", on)
void func_000C8B60(void)
{
  extern Mtx_C85E0 D_00316180;
  int func_0012F7A0(...);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  int func_0012F250(...);
  int func_001105E0(...);
  extern int D_0031692C;
  __declspec(align(16)) Mtx_C85E0 m;
  __declspec(align(16)) float v[4];
  __declspec(align(16)) char out[0x40];
  __declspec(align(16)) char b[0x40];
  m = D_00316180;
  v[0] = 0.0f;
  v[1] = 0.0f;
  v[2] = 1000.0f;
  func_0012F7A0(v, &m);
  func_0012F120(b);
  func_0012FCF0(b, 3.14159265f);
  func_0012F250(out, b, &m);
  *(float *)(out + 0x30) = v[0];
  *(float *)(out + 0x34) = v[1];
  *(float *)(out + 0x38) = v[2];
  func_001105E0(*(int *)(D_0031692C + 0x2c), out, 0);
}
#pragma optimize("y", off)
