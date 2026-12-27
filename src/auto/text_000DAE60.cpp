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
extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
inline void *operator new(unsigned int, void *place) { return place; }
/* The part of S_000DA370 that is cleared together. */
struct Samples_000DA370 { float samples[16]; char idx; };

extern int _D_001D8018;
extern int _D_0031E510;
extern int find_object_by_name(int);
extern void func_0009D280(int);
extern void func_0009D780(int);
extern void func_0009D8D0(int);
extern void func_0009D9E0(int);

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
    float *d = (float *)(iVar3 - 4);
    float *s = (float *)(iVar3 + 0x3c);
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
    part_update_transform(d, *(volatile int *)(iVar3 - 0x10));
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

