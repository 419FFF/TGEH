/* 15 functions from 0x0001AF40 to 0x0001BE54, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

struct S_0001B0D0_node { S_0001B0D0_node *next; int unk4; char *data; };
struct S_0001B0D0_st { int a, b, c; void *p; char flag; char z; };

#pragma intrinsic(strcpy, strcat)

void func_0001BB90(int p) {
  bool func_0001BB10(int,int,int,int,int);
  void func_001100A0(int, int *);
  float func_0012E870(int, int);
  int func_00100230(int);
  void func_00107C40(int, int, int);
  extern int D_00307DF8, D_00313B60, D_0032518C, D_00325194;
  extern void __cdecl D_0000FFFE(void);
  int c, b, a;
  int next = *(int*)(p+0x12c);
  func_001100A0(*(int*)(p+0x2c), &a);
  func_001100A0(*(int*)(D_00307DF8+0x2c), &b);
  if (*(int*)(p+0x12c)==0 || *(int*)(p+0x12c)==2) {
    float radius = *(float*)(p+0x110);
    if (func_0012E870(a+0x30, b+0x30) < radius*radius) next = 1;
  }
  if (*(int*)(p+0x12c)==1 || *(int*)(p+0x12c)==2) {
    func_001100A0(D_00313B60, &c);
    float z = *(float*)(a+0x38) - *(float*)(b+0x38);
    float x = *(float*)(a+0x30) - *(float*)(b+0x30);
    float radius = *(float*)(p+0x110);
    float r2 = radius * radius;
    if (x*x + z*z < r2 ||
        (z = *(float*)(a+0x38) - *(float*)(c+0x38),
         x = *(float*)(a+0x30) - *(float*)(c+0x30),
         x*x + z*z < r2))
      next = 1;
    else if (*(int*)(p+0x11c))
      next = func_0001BB10(**(int**)(*(int*)(D_00307DF8+0x2c)+0x2c), **(int**)(D_00313B60+0x2c), *(int*)(p+0x124), *(int*)(p+0x128), 0) ? 2 : 1;
    else
      next = 2;
  }
  if (*(int*)(p+0x12c)==2) {
    int q = func_00100230(*(int*)(p+0x114));
    if (q && *(float*)(q+0x74) == 0.0f && *(float*)(q+0x78) == 0.0f && *(float*)(q+0x7c) == 0.0f && *(float*)(q+0x50) == 0.0f && *(float*)(q+0x54) == 0.0f && *(float*)(q+0x58) == 0.0f)
      next = 0;
  }
  if (next != *(int*)(p+0x12c)) {
    *(int*)(p+0x12c) = next;
    switch (next) {
    case 0:
      if (*(int*)(p+0x11c)) { *(unsigned char*)(*(int*)(p+0x124)+0x20) |= 1; *(unsigned char*)(*(int*)(p+0x128)+0x20) |= 1; }
      break;
    case 1:
      if (*(int*)(p+0x11c)) {
        struct Mesh { char pad[0x20]; unsigned short flags; };
        Mesh *first = *(Mesh**)(p+0x124);
        int mask = (int)D_0000FFFE;
        first->flags &= mask;
        (*(Mesh**)(p+0x128))->flags &= mask;
      }
      func_00107C40(D_0032518C, p, p);
      return;
    case 2:
      func_00107C40(D_00325194, p, p);
      return;
    }
  }
}

static __declspec(noinline) void func_0001BE10(int p)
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
  q[8] = 0;
  q[9] = 0;
}
/* Not in the original here: the real caller is in text_0001BE60.cpp. A call the compiler can see gives the
   static func_0001BE10 its register convention (p in eax). */
void func_0001BE10_caller(int p)
{
  func_0001BE10(p);
}
