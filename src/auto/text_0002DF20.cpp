/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */
#include "common.h"

struct V3_2E070 { float x, y, z; };
struct Blk2DF20 { int d[0x118]; };
extern Blk2DF20 _D_002ED780;
extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl _func_0009C1F0(int, int);
extern void __cdecl _func_00110330(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl _func_00088A50(int, float, int);
extern void __cdecl _func_000A22B0(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);
void __cdecl _func_0002DF20(int param_1)
{
  int *piVar1 = *(int **)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x15) == 0x15 && *piVar1 == 0x43) {
    Blk2DF20 *dst;
    _func_0009C1F0(*(int *)(param_1 + 0x2c), piVar1[0xc5]);
    _func_00110330(*(int *)(param_1 + 0x2c), 1);
    *(char *)(param_1 + 0x175) = 0;
    *(char *)(param_1 + 0x14) = 2;
    _func_00099EB0(param_1 + 0x170);
    _func_00088A50(*(int *)(param_1 + 0x2c), 1.0f, 1);
    dst = *(Blk2DF20 **)(param_1 + 0x110);
    *dst = _D_002ED780;
    if (_D_002EDBF4 != 0)
      _func_000A22B0(param_1 + 100, 2, _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, 0);
    else
      _func_000A22B0(param_1 + 100, 1, _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, 0);
    _func_000A2350(param_1 + 100, _D_002EDBF0);
    _D_00307D6C = 0;
    if (_D_002EDBF5 != 0) {
      *piVar1 = 0x4e;
    }
  }
}

void func_0002E000(int p, int *a, int *b, int q, char flag) { *(int *)(p+0x1e4)=q; *(int *)(p+0x1e0)=0; *(int *)(p+0x134)=a[0]; *(int *)(p+0x138)=a[1]; *(int *)(p+0x13c)=a[2]; *(int *)(p+0x140)=b[0]; *(int *)(p+0x144)=b[1]; *(int *)(p+0x148)=b[2]; *(char *)(p+0x1ae)=flag; if(flag) *(char *)(p+0x1ad)=1; }

void __cdecl _func_0002E070(int param_1, int param_2)
{
    extern float D_001D2D4C, D_001E461C;
    extern char D_002EDDE8;
    int func_0012E6D0(...);
    int func_0012ECA0(V3_2E070 *, float);
    int func_0012E5F0(...);
    double func_00131220(float);
    int func_0006D7A0(...);
    int func_0012E7B0(...);
    __declspec(align(16)) int S[0x58];
    V3_2E070 mid, dir;
    int savedT;
    V3_2E070 oldp, newp;
    float ratio, len, f, a, b;
    int i;
#define pos ((float *)(param_1 + 0xf4))

    if (*(float *)(param_2 + 0x1e0) > D_001D2D4C) {
        f = D_001E461C + *(float *)(param_2 + 0x1e0);
        savedT = *(int *)(param_2 + 0x1e0);
        oldp.x = pos[0];
        oldp.y = pos[1];
        oldp.z = pos[2];
        *(float *)(param_2 + 0x1e0) = f;
        if (f > *(float *)(param_2 + 0x1e4)) {
            *(float *)(param_2 + 0x1e0) = -1.0f;
            ratio = 1.0f;
        } else {
            ratio = f / *(float *)(param_2 + 0x1e4);
        }
        func_0012E6D0(&mid, param_2 + 0x140, param_2 + 0x134);
        func_0012ECA0(&mid, ratio);
        func_0012E5F0(&newp, &mid, param_2 + 0x134);
        pos[0] = newp.x;
        pos[1] = newp.y;
        pos[2] = newp.z;
        if (*(char *)(param_2 + 0x1ad))
            *(float *)(param_1 + 0xec) = newp.y;
        a = pos[2];
        b = pos[0];
        for (i = 0; i < 0x58; i++) S[i] = 0;
        S[0] = 0x11;
        S[4] = 0x41f00000;
        S[6] = *(int *)(param_2 + 0x90);
        S[7] = *(int *)(param_2 + 0x94);
        S[0x53] = (int)&D_002EDDE8;
        S[0x55] = 2;
        len = (float)func_00131220(a * a + b * b);
        a = pos[0];
        i = 1;
        do {
            if (pos[i] < a) a = pos[i];
            i++;
        } while (i != 3);
        pos[2] = len;
        pos[0] = len;
        dir.x = *(float *)(param_2 + 0x40);
        dir.y = *(float *)(param_2 + 0x44);
        dir.z = *(float *)(param_2 + 0x48);
        func_0006D7A0(param_1, param_2 + 0x10, S);
        func_0012E7B0(param_2 + 0x40, &dir);
        if (*((unsigned char *)S + 0x54) & 0x20) {
            if (newp.x > oldp.x || newp.z > oldp.z || newp.y > oldp.y) {
                pos[0] = oldp.x;
                pos[1] = oldp.y;
                pos[2] = oldp.z;
                *(int *)(param_2 + 0x1e0) = savedT;
            } else {
                pos[0] = oldp.x;
                pos[1] = oldp.y;
                pos[2] = oldp.z;
            }
        } else {
            pos[0] = newp.x;
            pos[1] = newp.y;
            pos[2] = newp.z;
        }
        if (*(int *)(param_2 + 0x1e0) == 0xbf800000)
            *(char *)(param_2 + 0x1ad) = *(char *)(param_2 + 0x1ae);
    }
#undef pos
}

void __cdecl _func_0002E300(int param_1) { volatile int local; local = 11; }

void func_0002E990(int param_1, char param_2)
{
  extern char D_002EEABC;
  extern int D_002EEAB8;
  extern char D_001D3C00;
  extern int D_00307DF8;
  extern unsigned int D_003268B0;
  int func_0011F890(...), func_0011FD30(...), func_00088840(...), func_0010FB70(...);
  int func_0009C1F0(...), func_00088900(...), func_00110420(...);
  int *piVar1;
  int iVar2;
  unsigned int uVar3;
  int iVar4;
  struct { float a, b, c, d, e, f, g, h, i; } loc;

  if (param_2 != D_002EEABC) {
    if (D_002EEAB8 == 0) {
      loc.a = 0.0f;
      loc.b = 1.0f;
      loc.c = 1.0f;
      loc.d = 1.0f;
      loc.e = 1.0f;
      loc.g = 0.4f;
      D_002EEAB8 = func_0011F890(&D_001D3C00, &loc);
      func_0011FD30(D_002EEAB8, 8);
    }
    if (param_2 != 0) {
      for (piVar1 = *(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x28); piVar1 != 0; piVar1 = (int *)piVar1[3]) {
        iVar2 = *piVar1;
        if (*(unsigned char *)(iVar2 + 0x22) == D_003268B0) {
          func_00088840(iVar2);
          if (*(int *)(iVar2 + 0x128) != 0) {
            uVar3 = 0;
            if (uVar3 < *(unsigned int *)(iVar2 + 0x128)) {
              iVar4 = 0;
              do {
                *(int *)(*(int *)(iVar2 + 300) + 0x10 + iVar4) = 3;
                uVar3 = uVar3 + 1;
                iVar4 = iVar4 + 100;
              } while (uVar3 < *(unsigned int *)(iVar2 + 0x128));
            }
          }
        }
      }
      func_0010FB70(*(int *)(D_00307DF8 + 0x2c), D_002EEAB8, 3);
      func_0009C1F0(*(int *)(D_00307DF8 + 0x2c), -9);
    } else {
      for (piVar1 = *(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x28); piVar1 != 0; piVar1 = (int *)piVar1[3]) {
        if (*(unsigned char *)(*piVar1 + 0x22) == D_003268B0) {
          func_00088900(*piVar1);
        }
      }
      func_00110420(*(int *)(D_00307DF8 + 0x2c), D_002EEAB8);
      func_0009C1F0(*(int *)(D_00307DF8 + 0x2c), 0);
    }
    D_002EEABC = param_2;
  }
}

typedef unsigned int u32;
extern int func_00110060(...),func_0012F7A0(...),func_0012F4C0(...),func_00112250(...);
bool func_0002EB20(int a,int b,int *p) { extern int func_00110060(...),func_0012F7A0(...),func_0012F4C0(...),func_00112250(...); struct T { int h[2]; float m[12]; float pos[3]; }; char out[0x34]; T t; __declspec(align(16)) float v[4]; func_00110060(p[11],&t); v[0]=((float*)p)[16]; v[1]=((float*)p)[17]; v[2]=((float*)p)[18]; func_0012F7A0(v,t.m); t.pos[0]=v[0]; t.pos[1]=v[1]; t.pos[2]=v[2]; func_0012F4C0(out,a,t.m); return (bool)(char)func_00112250(p+12,out,b); }

bool func_0002EBB0(int a, int b, int *p)
{
  extern int func_00110060(...);
  extern int func_0012F7A0(...);
  extern int func_0012F4C0(...);
  extern int func_00112250(...);
  __declspec(align(16)) unsigned int v[4];
  __declspec(align(16)) char local_90[0x30];
  __declspec(align(16)) unsigned int w[20];
  func_00110060(p, local_90);
  v[0] = p[0];
  v[1] = p[1];
  v[2] = p[2];
  func_0012F7A0(v, local_90);
  w[0] = v[0];
  w[1] = v[1];
  w[2] = v[2];
  func_0012F4C0(w + 4, a, local_90);
  return ((unsigned char (*)(...))func_00112250)(p + 4, w + 4, b);
}

bool _func_0002EC40(float *p, float r, float h, int obj, float *out) {
  int _func_001100A0(...); void _func_0012F7A0(...); double _func_00131220(float); double _func_00131210(float);
  float m[4];
  float v[3];
  float s;
  double d, e;
  _func_001100A0(*(int *)(obj + 0x2c), m);
  v[0] = *(float *)(obj + 0x40);
  v[1] = *(float *)(obj + 0x44);
  v[2] = *(float *)(obj + 0x48);
  _func_0012F7A0(v, *(int *)&m[2]);
  m[0] = *(float *)(obj + 0x34);
  d = _func_00131220(*(float *)(obj + 0x38) * *(float *)(obj + 0x38) + *(float *)(obj + 0x30) * *(float *)(obj + 0x30));
  e = _func_00131210(p[1] - v[1]);
  if (e <= (double)m[0] + (double)h) {
    s = (p[2] - v[2]) * (p[2] - v[2]) + (p[0] - v[0]) * (p[0] - v[0]);
    if (s <= ((float)d + r) * ((float)d + r)) {
      if (out) *out = s;
      return true;
    }
  }
  return false;
}

