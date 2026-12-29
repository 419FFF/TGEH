/* 15 functions from 0x0001AF40 to 0x0001BE54, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

struct S_0001B0D0_node { S_0001B0D0_node *next; int unk4; char *data; };
struct S_0001B0D0_st { int a, b, c; void *p; char flag; char z; };

#pragma intrinsic(strcpy, strcat)

// Advances a trigger's state: 0 = off, 1 = player close or line open, 2 = watching
// the camera's path. When the state changes, updates the linked objects' flags and
// tells the property table which event fired.
void func_0001BB90(int trigger) {
  bool func_0001BB10(int,int,int,int,int);
  void node_get_front_matrix(int, int *);
  float func_0012E870(int, int);
  int func_00100230(int);
  void func_00107C40(int, int, int);
  extern int D_00307DF8, D_00313B60, D_0032518C, D_00325194;
  extern void __cdecl D_0000FFFE(void);
  int camera_xform, player_xform, owner_xform;
  int state = *(int*)(trigger+0x12c);
  node_get_front_matrix(*(int*)(trigger+0x2c), &owner_xform);
  node_get_front_matrix(*(int*)(D_00307DF8+0x2c), &player_xform);
  if (*(int*)(trigger+0x12c)==0 || *(int*)(trigger+0x12c)==2) {
    float radius = *(float*)(trigger+0x110);
    if (func_0012E870(owner_xform+0x30, player_xform+0x30) < radius*radius) state = 1;
  }
  if (*(int*)(trigger+0x12c)==1 || *(int*)(trigger+0x12c)==2) {
    node_get_front_matrix(D_00313B60, &camera_xform);
    float z = *(float*)(owner_xform+0x38) - *(float*)(player_xform+0x38);
    float x = *(float*)(owner_xform+0x30) - *(float*)(player_xform+0x30);
    float radius = *(float*)(trigger+0x110);
    float r2 = radius * radius;
    if (x*x + z*z < r2 ||
        (z = *(float*)(owner_xform+0x38) - *(float*)(camera_xform+0x38),
         x = *(float*)(owner_xform+0x30) - *(float*)(camera_xform+0x30),
         x*x + z*z < r2))
      state = 1;
    else if (*(int*)(trigger+0x11c))
      state = func_0001BB10(**(int**)(*(int*)(D_00307DF8+0x2c)+0x2c), **(int**)(D_00313B60+0x2c), *(int*)(trigger+0x124), *(int*)(trigger+0x128), 0) ? 2 : 1;
    else
      state = 2;
  }
  if (*(int*)(trigger+0x12c)==2) {
    int q = func_00100230(*(int*)(trigger+0x114));
    if (q && *(float*)(q+0x74) == 0.0f && *(float*)(q+0x78) == 0.0f && *(float*)(q+0x7c) == 0.0f && *(float*)(q+0x50) == 0.0f && *(float*)(q+0x54) == 0.0f && *(float*)(q+0x58) == 0.0f)
      state = 0;
  }
  if (state != *(int*)(trigger+0x12c)) {
    *(int*)(trigger+0x12c) = state;
    switch (state) {
    case 0:
      if (*(int*)(trigger+0x11c)) { *(unsigned char*)(*(int*)(trigger+0x124)+0x20) |= 1; *(unsigned char*)(*(int*)(trigger+0x128)+0x20) |= 1; }
      break;
    case 1:
      if (*(int*)(trigger+0x11c)) {
        struct Mesh { char pad[0x20]; unsigned short flags; };
        Mesh *first = *(Mesh**)(trigger+0x124);
        int mask = (int)D_0000FFFE;
        first->flags &= mask;
        (*(Mesh**)(trigger+0x128))->flags &= mask;
      }
      func_00107C40(D_0032518C, trigger, trigger);
      return;
    case 2:
      func_00107C40(D_00325194, trigger, trigger);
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
