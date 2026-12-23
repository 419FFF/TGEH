/* 22 functions from 0x00083B30 to 0x0008474B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_00083B30(int *self)
{
    extern float _D_001D4274, _D_001D27F4, _D_001D29E0, _D_001D290C, _D_001D2808, _D_001D2A14, _D_001D27B8, _D_001D6740, _D_001D6008;
    extern int g_player;
    float _func_00131220(...);
    int _func_001100A0(...), _func_00083820(...);
    struct Tbl { int p0, p1, p2, p3; unsigned int n10; float *v14; unsigned int n18; float *v1c; };
    int mat[2];
    float k;
    int obj;
    unsigned int i;
    float f;
    double t;

    t = (double)_func_00131220(self[2]) * (double)_D_001D4274;
    k = (float)t;
    if (t <= (double)_D_001D27F4) {
        if (k < _D_001D29E0) return;
    } else {
        k = 1.5f;
    }
    _func_001100A0(*(int *)(self[1] + 0x2c), mat);
    obj = *(int *)(_func_00083820(**(int **)(*(int *)(g_player + 0x2c) + 0x2c), mat[0] + 0x30) + 4);
#define T (*(Tbl **)(*(int *)(obj + 0x50) + 0x2c))
    for (i = 0; i < T->n18; i++) {
        f = ((float)i + _D_001D27F4) * _D_001D2808 * k * _D_001D2A14;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
        ((float *)((char *)T->v1c + i * 8))[0] = f;
    }
    for (i = 0; i < T->n10; i++) {
        f = (float)i / (float)T->n10 * _D_001D27B8 + _D_001D6740;
        ((float *)((char *)T->v14 + i * 16))[0] = f;
        ((float *)((char *)T->v14 + i * 16))[1] = f;
        ((float *)((char *)T->v14 + i * 16))[2] = f;
        ((float *)((char *)T->v14 + i * 16))[0] = ((float *)((char *)T->v14 + i * 16))[0] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[1] = ((float *)((char *)T->v14 + i * 16))[1] * _D_001D6008;
        ((float *)((char *)T->v14 + i * 16))[2] = ((float *)((char *)T->v14 + i * 16))[2] * _D_001D6008;
    }
#undef T
}

#pragma optimize("s", on)
void func_00083CE0(void) {
    extern void func_00083930(float);
    extern void (*D_002EAF80)(float);
    extern void (*D_001E4774)(int *);
    D_002EAF80 = func_00083930;
    D_001E4774 = _func_00083B30;
}
#pragma optimize("", on)
void func_00083D00(int param_1, int param_2)
{
  int func_00116A90(...);
  int func_0011DED0(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  func_0011DED0(param_1);
  return;
}

undefined4 func_00083D60(int param_1)
{
  return **(undefined4 **)(param_1 + 0x17c);
}

void func_00083D70(void) {
    extern int D_001D68D8;
    extern void func_00078C90(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_00078E60(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_00078C90, &D_001D68D8);
    func_0011D270(func_00083D00, &D_001D68D8);
    func_0011D290(func_00079D10, &D_001D68D8);
    func_0011D2B0(func_00078E60, &D_001D68D8);
    func_0011D2D0(func_00092810, &D_001D68D8);
    func_0011D2F0(func_00083D60, &D_001D68D8);
}

void func_00083DD0(void) {
    extern int D_001D68D8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D68D8);
}

int func_00083DE0(int param_1, int param_2)
{
  struct V { int w[9]; };
  extern int D_002FC150;
  extern int D_002FBBD8[];
  extern char D_001D68E4;
  int func_0010F750(...);
  int func_00084750(...);
  int func_0011F890(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int iVar1;
  int iVar2;
  __declspec(align(16)) float m[16];

  iVar1 = func_0010F750(param_1, D_002FC150, 0xf0);
  iVar2 = func_00084750(*(int *)(param_2 + 0xc));
  *(int *)(iVar1 + 0xe0) = iVar2;
  if (iVar2 != -1) {
    D_002FBBD8[iVar2 * 5] = iVar1;
    D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 1]++;
    iVar2 = *(int *)(iVar1 + 0xe0);
    if (D_002FBBD8[iVar2 * 5 + 1] == 1) {
      {
        V a = {0};
        if (iVar2 != 4 && iVar2 != 0x18) {
          a.w[0] = 1;
          a.w[5] = 0;
          a.w[6] = 0x3f800000;
          a.w[7] = 0;
          a.w[8] = 0;
          a.w[1] = 0x3f800000;
          a.w[2] = 0x3f800000;
          a.w[3] = 0x3f800000;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2] = func_0011F890(&D_001D68E4, &a);
          func_0012F120(m);
          func_0012FE20(m, 0x402fedd6, 0xbf490fd0, 0);
          func_001105E0(D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2], m, 0);
          V b = {0};
          b.w[5] = 0;
          b.w[7] = 0;
          b.w[8] = 0;
          b.w[0] = 0;
          b.w[6] = 0x3f800000;
          b.w[1] = 0x3e99999a;
          b.w[2] = 0x3e99999a;
          b.w[3] = 0x3ecccccd;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 3] = func_0011F890(&D_001D68E4, &b);
        }
      }
      {
        V c = {0};
        c.w[5] = 0;
        c.w[7] = 0;
        c.w[8] = 0;
        c.w[0] = 0;
        c.w[6] = 0;
        c.w[1] = 0;
        c.w[2] = 0;
        c.w[3] = 0;
        D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 4] = func_0011F890(&D_001D68E4, &c);
      }
    }
  }
  return iVar1;
}

void func_00083FF0(int p) {
 extern int D_002FBBDC[], D_002FBBE0[], D_002FBBE4[], D_002FBBE8[];
 void func_00110760(int);
 volatile int *q=(volatile int*)(p+0xe0);
 int i=*q;
 if (i != -1) {
   D_002FBBDC[i*5]--;
   if (D_002FBBDC[*q*5] == 0) {
     i=*q;
     if (i != 4 && i != 0x18) {
       func_00110760(D_002FBBE0[i*5]);
       func_00110760(D_002FBBE4[*q*5]);
     }
     func_00110760(D_002FBBE8[*q*5]);
   }
 }
}

undefined4 func_00084080(int param_1)
{
  extern undefined D_002FBBD8;
  return *(undefined4 *)(((undefined *)&D_002FBBD8) + param_1 * 0x14);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00084090(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  struct Color { unsigned int r, g, b, a; };
  struct Surface { unsigned int ambient; float specular, diffuse; };
  struct Material { int texture; Color color; int pipeline; Surface surface; };
  extern int D_002FBBE8[];
  int func_0011F8D0(int, void *);
  int obj = D_002FBBE8[id * 5];
  if (obj != 0)
  {
    Material m;
    memset(&m, 0, 20);
    memset(&m.pipeline, 0, 16);
    m.texture = 0;
    m.pipeline = 0;
    m.surface.ambient = d;
    m.surface.specular = 0.0f;
    m.surface.diffuse = 0.0f;
    m.color.r = a;
    m.color.g = b;
    m.color.b = c;
    func_0011F8D0(obj, (void *)&m);
  }
}
extern "C" float func_00131300(float);
extern "C" void func_00136480(char *, float *);
