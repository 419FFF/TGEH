/* 10 functions from 0x000DA370 to 0x000DB0CF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_000DA370 {
  float unk_0x0, f4, f8, fc;
  float x10, x14;
  float t18;
  float samples[16];
  char idx;
};

struct M_000DA570 { int v[16]; };

void func_000DA370(void)
{
  extern int D_00307D08, D_00313B34, D_00313AD0;
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27B8, D_001D6744, D_001D2BB4, D_001D28C0;
  float func_00131610(float, float);
  float func_000DA320(float, float);
  S_000DA370 *p = (S_000DA370 *)(D_0031E514 + 0x910);
  float *tbl = *(float **)(D_00307D08 + 0x10);
  struct { float a, r, s, u1, u2; } values;
  values.u1 = tbl[D_00313B34 * 6];
  values.u2 = tbl[D_00313AD0 * 6];
  values.r = 0.0f;
  values.s = 0.0f;
  float *q;
  int i;
  values.a = func_00131610(p->x10, p->x14);
  float c = func_000DA320(values.a, func_00131610(values.u1, values.u2));
  float dt = D_00307DB4 - p->t18;
  if (dt > D_001D27B8) {
    values.r = c / dt;
  }
  p->samples[p->idx] = values.r;
  p->idx = (char)((p->idx + 1) % 16);
  q = p->samples;
  i = 16;
  do {
    values.s = values.s + *q;
    q++;
    i--;
  } while (i != 0);
  values.s = values.s * D_001D6744;
  p->x10 = values.u1;
  p->x14 = values.u2;
  int now = *(int *)&D_00307DB4;
  p->f4 = values.s;
  float scaled = values.s * D_001D2BB4;
  *(int *)&p->t18 = now;
  p->f8 = scaled;
  p->fc = scaled * 0.3f;
}

void func_000DA480(void)
{
  extern undefined4 D_0031E514;
  int func_0012FD80(...);
  int part_update_transform(...);
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = D_0031E514;
  iVar3 = D_0031E514 + 0xb0;
  func_0012FD80(iVar3,*(undefined4 *)(D_0031E514 + 0x918));
  part_update_transform(iVar3,*(undefined4 *)(iVar1 + 0xa4));
  iVar3 = iVar1 + 0x140;
  iVar2 = 5;
  do {
    func_0012FD80(iVar3,*(undefined4 *)(iVar1 + 0x91c));
    part_update_transform(iVar3,*(undefined4 *)(iVar3 + -0xc));
    iVar3 = iVar3 + 0x90;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_000DA4E0(void) {
 int func_000A2780(int,int,int); int func_000A30A0(int,float);
 extern int D_0031E514,D_003080AC; extern float D_001DB3CC,D_001DB3C8;
 int self=D_0031E514;
 func_000A2780(0x3a,1,*(int *)(self+0xc08));
 if(D_003080AC!=2) {
   float *t=(float *)(self+0xbf4);
   if(*(float *)(self+0xbf0)-*t<0.05f) *t=*(float *)(self+0xbf0);
   else *t+=0.05f;
   func_000A30A0(self+0x9ec,*t / *(float *)(self+8)*D_001DB3CC+D_001DB3C8);
 }
}

void __cdecl _func_000DA570(void)
{
    extern int *D_0031E514;
    extern float D_001D27EC, D_001D27B0, D_001D2B64;
    float func_00131760(void);
    void func_0009D280(int);
    void func_00110330(int, int);
    char *e = (char *)D_0031E514;
    int *volatile saved;
    __declspec(align(16)) M_000DA570 a;
    __declspec(align(16)) M_000DA570 b;
    ((int *)e)[0x6a0 / 4] = 0;
    ((int *)e)[0x770 / 4] = 0;
    int count = ((int *)e)[0xc0c / 4];
    int n = ((int *)e)[0xc10 / 4];
    saved = (int *)e;
    if (count > n) goto second;
    if (count < n) {
        e += 0x5f0;
        goto selected;
    }
    if (func_00131760() > D_001D27EC) {
        e += 0x5f0;
        goto selected;
    }
second:
    e += 0x6c0;
selected:
    a = *(M_000DA570 *)(e + 0x10);
    b = *(M_000DA570 *)(e + 0x50);
    b.v[12] = a.v[12];
    b.v[13] = a.v[13];
    b.v[14] = a.v[14];
    b.v[15] = a.v[15];
    *(M_000DA570 *)(e + 0x10) = b;
    int *g = saved;
    if (e == (char *)g + 0x6c0) {
        g[0xc10 / 4]++;
    } else {
        g[0xc0c / 4]++;
        *(float *)&g[0xbfc / 4] = (func_00131760() + D_001D27B0) * D_001D2B64;
    }
    func_0009D280(*(int *)e);
    func_00110330(*(int *)(e + 4), 1);
    *(int *)(e + 0xb0) = 1;
    *(int *)(e + 0xac) = 0;
    *(int *)(e + 0xb8) = 0;
    *(char *)(e + 0xc0) = 1;
}

void func_000DA6A0(void)
{
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27FC, D_001D27B8, D_001D4DFC;
  extern char D_001DB3D0, D_0031E530;
  int func_000A27E0(float); int func_000B55C0(float); int sound_find(...); int sound_play(...);
  int func_0012F120(...); int func_0012FE20(void *, int, int, float); int func_0012F5B0(...);
  int func_00011CB0(...); int func_0012E650(...); int vec3_add_to(...); int part_update_transform(...);
  char *p = D_0031E514;
  float f, g;
  float v[3];
  int m9c[3];
  int m90[12];
  int m60[4];
  __declspec(align(16)) int m50[19];

  if (!(*(float *)(p + 0xbf0) >= *(float *)(p + 8))) {
    f = *(float *)(p + 0xc) - (D_00307DB4 - *(float *)(p + 0xbf8));
    func_000A27E0(D_001D27FC - (f / *(float *)(p + 0xc)) * D_001D27FC);
    func_000B55C0(f);
    if (f < D_001D27B8) {
      p[1] = 1;
      f = 0.0f;
      sound_play(sound_find(*(int *)(D_0031E514 + 0x10), &D_001DB3D0), 0);
    }
    g = (f / *(float *)(p + 0xc)) * D_001D4DFC;
    func_0012F120(m50);
    func_0012FE20(m50, 0, 0, g);
    v[0] = 0.0f;
    v[1] = 2000.0f;
    v[2] = 0.0f;
    func_0012F5B0(m9c, v, m50);
    func_00011CB0(m90, &D_0031E530);
    func_0012E650(m60, v);
    vec3_add_to(m60, m9c);
    func_00011CB0(p + 0x850, m90);
    part_update_transform(p + 0x850, *(int *)(p + 0x844));
  }
}

extern int _D_001D8018;
extern int _D_0031E510;
extern int func_0009C590(int);
extern void func_0009D280(int);
extern void func_0009D780(int);
extern void func_0009D8D0(int);
extern void func_0009D9E0(int);
extern int _D_001D8018; extern int _D_0031E510; extern int func_0009C590(int); extern void func_0009D280(int); extern void func_0009D780(int); extern void func_0009D8D0(int); extern void func_0009D9E0(int); void func_000DA800(void){volatile int marker=0; _D_0031E510=0;func_0009D280(func_0009C590(_D_001D8018));func_0009D780(func_0009C590(_D_001D8018));func_0009D8D0(func_0009C590(_D_001D8018));func_0009D9E0(func_0009C590(_D_001D8018));}

#pragma intrinsic(memcpy)
void *memcpy(void *, const void *, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_000DAE60(void)
{
  extern undefined4 D_0031E514;
  extern int D_0031B864;
  extern M_000DA570 D_0031B870;
  int func_00011CB0(...);
  int part_update_transform(...);
  int func_000D51E0(...);
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = D_0031E514;
  iVar3 = iVar1 + 0x6d0;
  func_00011CB0(iVar3, iVar1 + 0x710);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x6c4));
  iVar3 = iVar1 + 0xb0;
  func_00011CB0(iVar3, iVar1 + 0xf0);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0xa4));
  iVar3 = iVar1 + 0x7a0;
  func_00011CB0(iVar3, iVar1 + 0x7e0);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x794));
  iVar3 = iVar1 + 0x410;
  func_00011CB0(iVar3, iVar1 + 0x450);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x404));
  iVar3 = iVar1 + 0x4c0;
  func_00011CB0(iVar3, iVar1 + 0x500);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x4b4));
  iVar3 = iVar1 + 0x550;
  func_00011CB0(iVar3, iVar1 + 0x590);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x544));
  iVar3 = iVar1 + 0x144;
  iVar2 = 5;
  do {
    *(volatile int *)(iVar3 - 4) = *(volatile int *)(iVar3 + 0x3c);
    *(volatile int *)(iVar3 + 0x00) = *(volatile int *)(iVar3 + 0x40);
    *(volatile int *)(iVar3 + 0x04) = *(volatile int *)(iVar3 + 0x44);
    *(volatile int *)(iVar3 + 0x08) = *(volatile int *)(iVar3 + 0x48);
    *(volatile int *)(iVar3 + 0x0c) = *(volatile int *)(iVar3 + 0x4c);
    *(volatile int *)(iVar3 + 0x10) = *(volatile int *)(iVar3 + 0x50);
    *(volatile int *)(iVar3 + 0x14) = *(volatile int *)(iVar3 + 0x54);
    *(volatile int *)(iVar3 + 0x18) = *(volatile int *)(iVar3 + 0x58);
    *(volatile int *)(iVar3 + 0x1c) = *(volatile int *)(iVar3 + 0x5c);
    *(volatile int *)(iVar3 + 0x20) = *(volatile int *)(iVar3 + 0x60);
    *(volatile int *)(iVar3 + 0x24) = *(volatile int *)(iVar3 + 0x64);
    *(volatile int *)(iVar3 + 0x28) = *(volatile int *)(iVar3 + 0x68);
    *(volatile int *)(iVar3 + 0x2c) = *(volatile int *)(iVar3 + 0x6c);
    *(volatile int *)(iVar3 + 0x30) = *(volatile int *)(iVar3 + 0x70);
    *(volatile int *)(iVar3 + 0x34) = *(volatile int *)(iVar3 + 0x74);
    *(volatile int *)(iVar3 + 0x38) = *(volatile int *)(iVar3 + 0x78);
    part_update_transform(iVar3 - 4, *(volatile int *)(iVar3 - 0x10));
    iVar3 = iVar3 + 0x90;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  D_0031B870 = *(M_000DA570 *)(iVar1 + 0xc30);
  _ReadWriteBarrier();
  func_000D51E0(&D_0031B870, D_0031B864);
  return;
}
void func_000DAFF0(void) {
 int func_0012F120(...); int func_00011CB0(...); int func_0012E760(...); int func_0012F7A0(...); int func_00011E30(...); int func_001105E0(...);
 extern int D_0031E514,D_00313B60;
 __declspec(align(16)) float m[16]; __declspec(align(16)) float q[16]; float r[3]; float v[4];
 int self=D_0031E514;
 func_0012F120(m);
 func_00011CB0(q,self+0x20);
 func_0012E760(v);
 v[1]=140.0f;
 func_0012F7A0(v,q);
 q[12]=v[0]; q[13]=v[1]; q[14]=v[2];
 r[0]=*(float *)(*(int *)(self+0x14)+0x18)+1500.0f;
 r[1]=1.5707964f; r[2]=1.5707964f;
 func_00011E30(q,m,r);
 func_001105E0(D_00313B60,m,1);
}

void func_000DB0B0(void) {
    extern char D_0031E6B0;
    extern char D_0031E6B1;
    D_0031E6B0 = 0;
    D_0031E6B1 = 0;
}

void func_000DB0C0(void) {
    extern int D_003080AC;
    extern void func_000DA4E0(void);
    if (D_003080AC != 2) {
        func_000DA4E0();
    }
}

