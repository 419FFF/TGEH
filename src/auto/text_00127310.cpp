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

char func_00127310(S127310 *p)
{
  int func_0013A000(...);
  int func_00116FB0(...);
  int i, j;
  int v;

  if (p == 0) return 0;
  for (i = 0; i < p->s24; i++) {
    E130 *e = (E130 *)(p->p4 + i * 0x130);
    for (j = 0; j < e->n; j++) {
      E38 *a = &e->a[j];
      if (a->f18 != 0) func_0013A000(a->f18);
    }
  }
  if ((p->b26 & 2) == 0) {
    if (p->p4 != 0) {
      for (i = 0; i < p->s24; i++)
        func_00116FB0(*(int *)(p->p4 + i * 0x130 + 0x1c));
      func_00116FB0(p->p4);
    }
    if (p->p0 != 0) {
      for (i = 0; i < p->n20; i++) {
        if (p->p0[i * 2 + 1] != 0) {
          for (j = 0; j < p->s18; j++) {
            v = *(int *)(p->p0[i * 2 + 1] + 4 + j * 8);
            if (v != 0) func_00116FB0(v);
          }
          func_00116FB0(p->p0[i * 2 + 1]);
        }
      }
      if (p->p0 != 0) func_00116FB0(p->p0);
    }
  }
  if (p->p8 != 0) func_00116FB0(p->p8);
  func_00116FB0(p);
  return 1;
}

bool _func_00127460(int p){unsigned int i;int *q;if(!p)return false;for(i=0;i<*(short*)(p+0x18);i++){int *r=(int*)(*(int*)(p+8)+i*0xc8);if(r[0x2f]){_func_0013AB30(r[0x2f]);_func_0013ADF0(r[0x2f]);r[0x2f]=0;}}q=(int*)(p+0x164);for(i=0;i<32;i++,q++){if(*q){_func_0013AB30(*q);_func_0013ADF0(*q);*q=0;}}*(short*)(p+0x1a)=0;return true;}

void func_00127500(int param_1, unsigned int param_2)
{
  extern float D_001D27FC;
  int func_0013AB30(...);
  int func_0013ADF0(...);
  int func_0013AC00(...);
  float fVar1;
  unsigned int uVar2;
  float *pfVar3;
  unsigned int uVar4;

  if (*(int *)(param_2 + 0xbc) != 0) {
    uVar2 = 0;
    pfVar3 = (float *)(param_1 + 0x1e4);
    uVar4 = param_2;
    fVar1 = D_001D27FC;
    do {
      if (((int*)pfVar3)[-0x20] == 0) {
        *(int *)(param_1 + 0x164 + uVar2 * 4) = *(int *)(param_2 + 0xbc);
        *(int *)(param_1 + 0x1e4 + uVar2 * 4) = *(int *)(param_2 + 0xc0);
        if (uVar2 < 0x20) goto done;
        break;
      }
      if (*pfVar3 < fVar1) {
        fVar1 = *pfVar3;
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar2 < 0x20);
    func_0013AB30(*(int *)(param_1 + 0x164 + uVar4 * 4));
    func_0013ADF0(*(int *)(param_1 + 0x164 + uVar4 * 4));
    *(int *)(param_1 + 0x164 + uVar4 * 4) = *(int *)(param_2 + 0xbc);
    *(int *)(param_1 + 0x1e4 + uVar4 * 4) = *(int *)(param_2 + 0xc0);
done:
    func_0013AC00(*(int *)(param_2 + 0xbc), *(int *)(param_2 + 0xc0));
    *(int *)(param_2 + 0xbc) = 0;
  }
}

void _func_001275D0(char *p)
{
  int func_0013B380(...);
  extern int D_00331960;
  int func_0012D120(...);
  int func_00127500(...);
  extern float D_001D27B8;
  int func_0013A020(...);
  extern float D_001D6008;
  int func_0013AC00(...);
  int func_0013AC20(...);
  int func_0013AC30(...);
  extern float D_001DF660;
  extern float D_001D27EC;
  int func_0013AA30(...);
  int func_0013AC60(...);
  int func_0013ACA0(...);
  int func_0013ADF0(...);
  extern float D_001D6784;
  int now;
  unsigned int i;
  int off;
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
  i = 0;
  if (*(unsigned short *)(p + 0x18) != 0) {
    off = 0;
    do {
      char *e = *(char **)(p + 8) + off;
      if (e[0xb8] & 1) {
        func_00127500(p, e);
      }
      if ((e[0xb8] & 2) && (*(float *)(e + 0xc4) > D_001D27B8) && (*(float *)(p + 0x15c) > D_001D27B8)) {
        int obj = *(int *)(e + 4);
        if (obj != 0 && *(int *)(obj + 0x18) != 0) {
          *(int *)(e + 0xbc) = func_0013A020(*(int *)(obj + 0x18), 0);
        } else {
          *(int *)(e + 0xbc) = 0;
        }
      }
      int h = *(int *)(e + 0xbc);
      if (h != 0) {
        if (D_001D27B8 == *(float *)(e + 0xc4) || D_001D27B8 == *(float *)(p + 0x15c)) {
          func_00127500(p, e);
        } else {
          float v = (float)*(int *)(e + 0xac) * *(float *)(p + 0x15c) * *(float *)(e + 0xc4) * D_001D6008;
          *(float *)(e + 0xc0) = v;
          func_0013AC00(h, v);
          func_0013AC20(h, *(int *)(e + 0xa8));
          func_0013AC30(h, (float)(*(short *)(e + 0xb0) - 0x80) * D_001DF660);
          if (e[0xb8] & 2) {
            func_0013AC00(h, *(float *)(e + 0xc0) * D_001D27EC);
            func_0013AA30(h, *(char *)(*(int *)(e + 4) + 0x2f) == 2);
            if (*(char *)(*(int *)(e + 4) + 0x30) != 0) {
              func_0013AC60(h, 1);
            } else {
              func_0013AC60(h, 0);
            }
          }
        }
      }
      e[0xb8] = 0;
      i++;
      off += 200;
    } while (i < (unsigned int)(int)*(short *)(p + 0x18));
  }
  q = (int *)(p + 0x164);
  n = 0x20;
  do {
    if (*q != 0) {
      if (func_0013ACA0(*q) == 0) {
        func_0013ADF0(*q);
        *q = 0;
      } else if (*(float *)(q + 0x20) >= D_001D6784) {
        float v = *(float *)(q + 0x20) * D_001D27EC;
        *(float *)(q + 0x20) = v;
        if (v >= D_001D27B8) {
          func_0013AC00(*q, v);
        } else {
          func_0013AC00(*q, 0.0f);
        }
      } else {
        func_0013ADF0(*q);
        *q = 0;
      }
    }
    q++;
    n--;
  } while (n != 0);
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
