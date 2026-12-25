/* 6 functions from 0x0001D6F0 to 0x0001E544, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* The same code as the func_000204F0 of text_000204F0.cpp: this file has its own static copy (the pointer
   arrives in eax), which the linker folded with that one. */
static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}
static __declspec(noinline) void func_0001E500(int p);

void func_0001D6F0(void)
{
  volatile unsigned int new_var7;
  volatile int x = 0;
  volatile char new_var;
  volatile char new_var14;
  volatile int new_var3;
  volatile int new_var10;
  int new_var11;
  volatile int new_var12;
  volatile char new_var13;
  unsigned long new_var15;
  volatile unsigned int new_var8;
  volatile int new_var9;
  volatile char new_var6;
  volatile int new_var2;
  volatile int new_var5;
  volatile short new_var4;
  new_var5 = x;
  new_var2 = new_var5;
  new_var10++;
  new_var10--;
  new_var6 = new_var;
  new_var7 = new_var5;
  new_var14 = new_var6;
  new_var3 = new_var7;
  new_var8 = new_var3;
  new_var7 = new_var7;
  do
  {
    new_var13 = new_var14;
    new_var10 = new_var3;
    x = new_var13;
    if (x)
    {
      new_var5 = new_var8;
      (void) (new_var5 ^ 0);
    }
    else
    {
      new_var2 = new_var3;
      (void) new_var2;
    }
  }
  while (0);
  new_var5 = new_var3;
  new_var8 = new_var3;
  new_var9 = new_var5;
  new_var = (0 ^ (!new_var9)) & 0xFFFFFFFF;
  new_var12 = x;
  new_var4 = new_var12;
  new_var6 = new_var8;
  new_var9 = new_var;
  new_var9 = new_var9 && (!x);
  if ((0xFFFF & new_var9) && (!new_var4))
  {
    new_var10 = new_var3;
    if ((new_var5 && new_var6) && new_var10)
    {
    }
    new_var15 = !new_var2;
    if (new_var11 = new_var15)
    {
    }
  }
  new_var5 = new_var5;
}

void func_0001DDF0(int p) { int func_000487A0(...),func_000A1C00(...),func_00116FB0(...);extern undefined4 D_00307D10;int q=*(int*)(p+0x110);func_000487A0(D_00307D10,*(undefined4*)(q+0x6c));func_000A1C00(*(undefined4*)(q+0x268));func_000A1C00(*(undefined4*)(q+0x270));func_000A1C00(*(undefined4*)(q+0x26c));func_00116FB0(q);}

void func_0001DE40(int p)
{
  int func_00116A90(...); int func_0004FA80(...); int object_get_property(...); int func_00056D50(...);
  int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...); int func_0009C6A0(...);
  int func_00081B80(...); int sound_find(...);
  extern char D_001D3124, D_001D310C, D_001D28FC, D_001D3104, D_001D29C7, D_001D30FC, D_001D30F4, D_001D30E0, D_001D30D0;
  unsigned int *y;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x278, 1, 1);
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0x9e; i++) x[i] = 0;
  func_0004FA80(p, x);
  w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0;
  w[9] = 0x3eb33333;
  *((char*)x + 0x95) = 0;
  *((char*)x + 0x173) = 1;
  x[0] = 4;
  x[0x12] = object_get_property(p, &D_001D3124, 1);
  x[0x96] = object_get_property(p, &D_001D310C, 1);
  x[0x18] = *(unsigned int*)(p + 0x130);
  func_00056D50(p, x);
  y = (unsigned int*)object_get_property(p, &D_001D28FC, 3);
  x[0x97] = (unsigned int)y;
  x[0x98] = *y;
  func_00045A60(p);
  x[0x95] = func_000A1BB0(p, &D_001D3104);
  func_00131990(&D_001D29C7);
  x[0x9a] = func_00081B80(*(int*)(func_0009C6A0(p, &D_001D30FC) + 0x2c));
  x[0x9b] = func_00081B80(*(int*)(func_0009C6A0(p, &D_001D30F4) + 0x2c));
  x[0x9c] = sound_find(p, &D_001D30E0);
  x[0x9d] = sound_find(p, &D_001D30D0);
}

void func_0001DFA0(int param_1)
{
  extern float D_001D27B8, D_001E461C, D_001D27EC, D_001D288C, D_001D280C, D_001D314C, D_001D27FC, D_001D313C;
  extern char D_00307D6C, D_002EDCD0, D_0000FFFF, D_001D3140;
  extern int g_player;
  float func_00011D40(...);
  int func_00028B40(...);
  int sound_play(...);
  int func_000120B0(char *, float, int, int);
  int anim_play(int, int, int, int, int, float);
  int anim_is_playing(...);
  int func_00056C00(...);
  int func_0007A4D0(...);
  int func_00110330(...);
  int func_00099EB0(...);
  int func_000A1D10(int, int, int, void *, float, float);
  int func_001100A0(...);
  int vec3_sub(...);
  float func_0012E9D0(...);
  int *object_get_property(...);
  float func_0012EA00(...);
  int func_00088A50(int, float, int);
  char func_00103130(...);
  int func_00102E80(...);
  int s;
  char *ctl;
  float *pf;
  float f;
  int *pl;
  int *v;
  int st;
  int m1, m2;
  float d[3];
  float r;

  s = *(int *)(param_1 + 0x110);
  ctl = (char *)(param_1 + 0x150);
  if (*(char *)(param_1 + 0x174) == 0) {
    pf = *(float **)(s + 0x25c);
    if (*pf > D_001D27B8 && *pf < *(float *)(s + 0x260)) {
      *pf = D_001E461C * *(float *)(s + 0x260) * D_001D27EC + *pf;
      pf = *(float **)(s + 0x25c);
      if (*pf > *(float *)(s + 0x260))
        *(int *)pf = *(int *)(s + 0x260);
    }
  }
  switch (*(int *)(s + 0x98)) {
  case 0xf:
    if (ctl[0x24] != 0 && (ctl[0x24] = 0, *(int *)(ctl + 0x28) == 9)) {
      f = func_00011D40(param_1);
      *(int *)(ctl + 0x10) = 0;
      pf = *(float **)(s + 0x25c);
      if (*pf > D_001D288C && f > D_001D280C) {
        *pf = *pf - f;
        if (**(float **)(s + 0x25c) < D_001D314C) {
          func_00028B40(param_1);
          *(int *)(s + 0x98) = 0x81;
          sound_play(*(int *)(s + 0x274), 0);
          func_000120B0(ctl, -1.0f, 0, 0);
          **(int **)(s + 0x25c) = 0;
        }
      }
      *(float *)(s + 0x264) = 0.4f;
    } else {
      f = *(float *)(s + 0x264) - D_001E461C;
      *(float *)(s + 0x264) = f;
      if (f <= D_001D27B8) {
        v = *(int **)(s + 0x48);
        *(int *)(s + 0x98) = 0xd;
        anim_play(param_1 + 100, 2, v[0], v[1], v[2], 0.1f);
        *(int *)(s + 0x150) = 0;
      }
    }
    break;
  case 0x10:
    if (anim_is_playing(param_1 + 100) == 0) {
      v = *(int **)(s + 0x48);
      *(int *)(s + 0x98) = 0xd;
      anim_play(param_1 + 100, 2, v[0], v[1], v[2], 0.1f);
      *(int *)(s + 0x150) = 0;
      func_00056C00(param_1, s);
    }
    break;
  case 0x82:
    ctl[0x25] = 0;
    func_0007A4D0(param_1, param_1);
    func_00110330(*(int *)(param_1 + 0x2c), 0);
    *(float *)(s + 0x154) = 2.0f;
    *(int *)(s + 0x98) = 0x83;
    *(int *)(s + 0x150) = 0;
    break;
  default:
    func_00056C00(param_1, s);
    break;
  }
  st = *(int *)(s + 0x98);
  if (st == 0xf) {
    if (*(int *)(ctl + 0x28) == 9 && ctl[0x25] != 0) {
      func_00099EB0(param_1 + 0x170);
      ctl[0x25] = 0;
      func_000A1D10(*(int *)(s + 0x254), 2, 0, &D_0000FFFF, 18.0f, 0.2f);
      *(float *)(s + 0x264) = 0.4f;
      sound_play(*(int *)(s + 0x270), 1);
    }
  } else if (st != 0x81 && st != 0x82 && st != 0x83 && D_00307D6C == 0 && D_002EDCD0 == 0) {
    func_001100A0(*(int *)(g_player + 0x2c), &m1);
    func_001100A0(*(int *)(param_1 + 0x2c), &m2);
    vec3_sub(d, m1 + 0x30, m2 + 0x30);
    r = *(float *)(s + 0x74);
    if (func_0012E9D0(d) < r * r) {
      pl = *(int **)(g_player + 0x110);
      if (*pl != 0x4a && *pl != 0x4b && *pl != 0x33) {
        *pl = 0x4a;
        pl[0xdc] = *object_get_property(param_1, &D_001D3140, 0);
        pl[0xda] = *(int *)&d[0];
        pl[0xdb] = *(int *)&d[2];
        func_0012EA00(pl + 0xda);
        v = *(int **)(s + 0x258);
        anim_play(param_1 + 100, 1, v[0], v[1], v[2], 0);
        *(int *)(s + 0x98) = 0x10;
      }
    }
  }
  pf = *(float **)(s + 0x25c);
  if (*pf < *(float *)(s + 0x260)) {
    f = *pf / *(float *)(s + 0x260);
    func_00088A50(*(int *)(param_1 + 0x2c), f, 1);
    if (*(int *)(s + 0x268) != 0 && *(int *)(s + 0x26c) != 0) {
      (*(char **)(s + 0x268))[1] = (unsigned char)(f * 100.0f);
      **(char **)(s + 0x268) = (*(char **)(s + 0x268))[1];
      (*(char **)(s + 0x26c))[1] = **(char **)(s + 0x268);
      **(char **)(s + 0x26c) = (*(char **)(s + 0x26c))[1];
      (*(char **)(s + 0x26c))[2] = (unsigned char)(f * 40.0f);
      (*(char **)(s + 0x268))[2] = (*(char **)(s + 0x26c))[2];
    }
  } else if (*(int *)(*(int *)(param_1 + 0x2c) + 0x128) != 0) {
    func_00088A50(*(int *)(param_1 + 0x2c), 1.0f, 1);
    if (*(int *)(s + 0x268) != 0 && *(int *)(s + 0x26c) != 0) {
      (*(char **)(s + 0x268))[1] = 100;
      **(char **)(s + 0x268) = 100;
      (*(char **)(s + 0x26c))[1] = 100;
      **(char **)(s + 0x26c) = 100;
      (*(char **)(s + 0x26c))[2] = 0x28;
      (*(char **)(s + 0x268))[2] = 0x28;
    }
  }
  if (func_00103130(*(int *)(s + 0x270)) == 0 && *(int *)(param_1 + 0x84) != *(int *)(s + 0x254))
    func_00102E80(*(int *)(s + 0x270));
}

#pragma optimize("", on)

void func_0001E4C0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x68));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x254));
  func_00116FB0(iVar1);
  return;
}

static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}
/* Not in the original here: its callers (_func_0001EAC0, _func_00058610) are in other text_ files. A call the
   compiler can see gives the static func_0001E500 its register convention (p in eax). */
void func_0001E500_caller(int p)
{
  func_0001E500(p);
}
