/* 19 functions from 0x00127310 to 0x001280BC, found by Ghidra. */
#include "common.h"
struct S_00128050 { int v[9]; };
#include "ghidra.h"
#include <string.h>

struct S127310 { int *p0; char *p4; int p8; int pc; int u10; int u14; short s18; short s1a; int u1c; int n20; short s24; unsigned char b26; };
struct PixelFormat127D60 {
 unsigned flags, r, rs, g, gs, b, bs, a, as;
 __forceinline unsigned Bytes() const {
  unsigned bits;
  if(flags&0x20)bits=8;else if(flags&0x40)bits=4;else {
        unsigned value=b|g|r|a;
   if(value&0xffff0000)bits=32;else bits=(value&0xff00)?16:8;
  }
  return bits>>3;
 }
};
#define CHANNEL127D60(c, cs) (((((pixel & old.c) >> ((unsigned short *)&old.cs)[0]) << ((unsigned short *)&old.cs)[1]) >> ((unsigned short *)&format.cs)[1]) << ((unsigned short *)&format.cs)[0])
struct E38 { char pad[0x18]; int f18; char pad2[0x1c]; };
struct E130 { char pad[0x18]; int n; E38 *a; char pad2[0x110]; };
int _func_00116FB0(...);
int _func_0013AB30(...);
int _func_0013ADF0(...);
int _func_0011B4F0(...);
int _func_00116070(...);
int _func_00116A90(...);
extern int _D_00331AD0;

void _func_001275D0(char *p)
{
  int func_0013B380(...);
  extern int D_00331960;
  int func_0012D120(...);
  int func_00127500(...);
  int func_0013A020(...);
  int func_0013AC00(int, float);
  int func_0013AC20(int, int);
  int func_0013AC30(int, float);
  int func_0013AA30(int, int);
  int func_0013AC60(int, int);
  int func_0013ACA0(...);
  int func_0013ADF0(...);
  extern float trail_min_life;
  int now;
  unsigned int i;
  int *q;
  int n;

  now = func_0013B380(D_00331960);
  if (*(int *)(p + 0x264) == -1) {
    *(int *)(p + 0x264) = now;
  }
  while (*(int *)(p + 0x264) < now) {
    if (now - *(int *)(p + 0x264) > 1000) {
      *(int *)(p + 0x264) = now - 1000;
    }
    if (*(int *)(p + 0x140) == 0) break;
    *(int *)(p + 0x264) += 0x9c4 / *(int *)(p + 0x140);
    func_0012D120(p);
  }
  for (i = 0; i < (unsigned int)*(short *)(p + 0x18); i++) {
    char *e = *(char **)(p + 8) + i * 200;
    if (e[0xb8] & 1) {
      func_00127500(p, e);
    }
    if ((e[0xb8] & 2) && (*(float *)(e + 0xc4) > 0.0f) && (*(float *)(p + 0x15c) > 0.0f)) {
      int obj = *(int *)(e + 4);
      if (obj != 0 && *(int *)(obj + 0x18) != 0) {
        *(int *)(e + 0xbc) = func_0013A020(*(int *)(obj + 0x18), 0);
      } else {
        *(int *)(e + 0xbc) = 0;
      }
    }
    int h = *(int *)(e + 0xbc);
    if (h != 0) {
      if (*(float *)(e + 0xc4) == 0.0f || *(float *)(p + 0x15c) == 0.0f) {
        func_00127500(p, e);
      } else {
        float v = (float)*(int *)(e + 0xac) * *(float *)(p + 0x15c) * *(float *)(e + 0xc4) * (1.0f / 255.0f);
        *(float *)(e + 0xc0) = v;
        func_0013AC00(h, v);
        func_0013AC20(h, *(int *)(e + 0xa8));
        func_0013AC30(h, (float)(*(short *)(e + 0xb0) - 0x80) * (1.0f / 128.0f));
        if (e[0xb8] & 2) {
          func_0013AC00(h, *(float *)(e + 0xc0) * 0.5f);
          if (*(char *)(*(int *)(e + 4) + 0x2f) == 2) {
            func_0013AA30(h, 1);
          } else {
            func_0013AA30(h, 0);
          }
          if (*(char *)(*(int *)(e + 4) + 0x30) != 0) {
            func_0013AC60(h, 1);
          } else {
            func_0013AC60(h, 0);
          }
        }
      }
    }
    e[0xb8] = 0;
  }
  q = (int *)(p + 0x164);
  for (n = 0; n < 0x20; n++, q++) {
    if (*q != 0) {
      if (func_0013ACA0(*q) == 0) {
        func_0013ADF0(*q);
        *q = 0;
      } else if (*(float *)(q + 0x20) < 0.004f) {
        func_0013ADF0(*q);
        *q = 0;
      } else {
        double d = *(float *)(q + 0x20) * 0.5f;
        float v = (float)d;
        *(float *)(q + 0x20) = (float)d;
        if (v < trail_min_life) {
          func_0013AC00(*q, 0.0f);
        } else {
          func_0013AC00(*q, v);
        }
      }
    }
  }
}

void func_001278C0(int param_1, undefined4 param_2, undefined1 param_3)
{
  int func_0011B4F0(...);
  uint i;
  uint j;
  int iVar3;

  for (i = 0; i < (uint)(int)*(short *)(param_1 + 0x24); i++) {
    iVar3 = *(int *)(param_1 + 4) + i * 0x130;
    if (func_0011B4F0(iVar3,param_2) == 0) {
      for (j = 0; j < *(uint *)(iVar3 + 0x18); j++) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1c) + j * 0x38 + 0x30) = param_3;
      }
    }
  }
}

#pragma intrinsic(memset)
