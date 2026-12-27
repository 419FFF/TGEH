/* 5 functions from 0x00054550 to 0x00054D4B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void func_00054550(int a,int b){
  int node_copy_front_matrix(...);int func_0012F7A0(...);float sqrt_f(float);
  __declspec(align(16)) float buf[16];
  int v[4];
  *(int*)(b+0x98)=0x49;
  v[0]=*(int*)(a+0xe8);v[2]=*(int*)(a+0xf0);v[1]=0;
  node_copy_front_matrix(*(int*)(a+0x2c),buf);
  func_0012F7A0(v,buf);
  *(int*)(b+0x138)=v[0];*(int*)(b+0x13c)=v[1];*(int*)(b+0x140)=v[2];
  float y=*(float*)(a+0xf8);
  float x=*(float*)(a+0xf4);
  float r=sqrt_f(x*x+y*y);
  float t=*(float*)(b+0x74);
  if(r>t)*(float*)(b+0x188)=r;else *(float*)(b+0x188)=t;
}
void _func_00054620(int p1, int p2)
{
  int node_copy_front_matrix(...);
  int _func_0012F7A0(...);
  __declspec(align(16)) float local[16];
  int trip[4];
  int i;
  int q;
  int *out;
  *(int *)(p2 + 0x98) = 0x57;
  trip[0] = *(int *)(p1 + 0xe8);
  trip[2] = *(int *)(p1 + 0xf0);
  trip[1] = 0;
  node_copy_front_matrix(*(int *)(p1 + 0x2c), local);
  _func_0012F7A0(trip, local);
  {
    int x = trip[0];
    int y = trip[1];
    int z = trip[2];
    out = (int *)(p2 + 0x138);
    out[0] = x;
    out[1] = y;
    out[2] = z;
  }
  q = *(int *)(p2 + 0x68);
  *(unsigned char *)(p2 + 0x12c) = 0xff;
  for (i = 0; i != *(int *)(*(int *)(*(int *)(p2 + 0x68) + 8) + 0xd4); i++) {
    if (p1 == *(int *)(*(int *)(*(int *)(q + 8) + 0xd8) + i * 8)) {
      *(unsigned char *)(p2 + 0x12c) = (unsigned char)i;
    }
  }
}
#pragma optimize("", on)

#pragma optimize("y", on)
// Per-frame update of a camera-tracked actor's state machine (state s, actor a):
// it swings toward the target's camera, waits for the line of sight to clear
// and then follows its path, or runs its attack/return sequence. Afterwards it
// rebuilds the actor's transform and draws its extra parts.
void func_000546E0(char *actor, char *state)
{
  int node_copy_front_matrix(...);
  extern char *D_00307DF8;
  unsigned int func_00047960(...);
  int func_000A22B0(char *, int, int, int, int, float);
  float func_00131760(...);
  char func_00047260(...);
  int func_00045D00(...);
  int func_00045CC0(...);
  int func_00045C20(...);
  int func_0004F660(...);
  extern float D_001E461C;
  char func_0004F9B0(...);
  int func_000A2370(...);
  int func_00046F90(...);
  int func_0004F910(...);
  int func_0004ECC0(...);
  float angle_from_xz(...);
  float func_00012070(...);
  float fabs_f(float);
  int func_0004FE30(...);
  int func_0004FEC0(...);
  int func_0004FF10(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int node_set_matrix(...);
  int func_0004F310(...);
  __declspec(align(16)) float mat[16];
  __declspec(align(16)) float cam[16];
  char tmp[12];
  int vec[3];
  unsigned int flags;
  int *v;
  char *p;
  float f;

  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), cam);
  flags = func_00047960(actor, state + 0x6c, *(int *)(state + 0x90), *(int *)(state + 0x84), 0, 0);
  switch (*(int *)(state + 0x98)) {
  case 0x57:
    v = *(int **)(state + 4);
    func_000A22B0(actor + 100, 2, v[0], v[1], v[2], 0.2f);
    *(int *)(state + 0x98) = 0x58;
    *(int *)(state + 0x150) = 0;
    *(float *)(state + 0x154) = func_00131760() * *(float *)(state + 0x78) + *(float *)(state + 0x7c);
    *(int *)(*(char **)(state + 0x68) + 0x600) = 0;
    break;
  case 0x58:
    if (flags & 3) {
      p = state + 0x138;
      if (!func_00047260(actor, *(int *)(*(char **)(state + 0x68) + 8), p, tmp)) {
        func_00045D00(*(int *)(state + 0x68), p);
        func_00045CC0(*(int *)(state + 0x68), p);
        func_00045C20(*(int *)(state + 0x68), 1, 0);
        if (func_0004F660(actor, state, p, &cam[12]) == 0) {
          *(int *)(state + 0x98) = 0x5a;
          break;
        }
      }
    }
    f = D_001E461C + *(float *)(state + 0x150);
    *(float *)(state + 0x150) = f;
    if (f > *(float *)(state + 0x154)) {
      if (func_0004F9B0(actor, state, flags)) {
        *(int *)(state + 0x98) = 0x59;
      } else {
        *(int *)(state + 0x150) = 0;
      }
    }
    break;
  case 0x59:
    if (func_000A2370(actor + 100) == 0) {
      *(int *)(state + 0x98) = 0x57;
    }
    if (flags & 3) {
      p = state + 0x138;
      if (!func_00047260(actor, *(int *)(*(char **)(state + 0x68) + 8), p, tmp)) {
        func_00045D00(*(int *)(state + 0x68), p);
        func_00045CC0(*(int *)(state + 0x68), p);
        func_00045C20(*(int *)(state + 0x68), 1, 0);
        if (func_0004F660(actor, state, p, &cam[12]) == 0) {
          *(int *)(state + 0x98) = 0x5a;
        }
      }
    }
    break;
  case 0x5a:
    p = state + 0x138;
    func_00045D00(*(int *)(state + 0x68), p);
    func_00045CC0(*(int *)(state + 0x68), p);
    func_00045C20(*(int *)(state + 0x68), 1, 0);
    if (func_0004F660(actor, state, p, &cam[12]) == 0) {
      v = *(int **)(state + 0x50);
      func_000A22B0(actor + 100, 2, v[0], v[1], v[2], 0.2f);
      *(int *)(state + 0x98) = 0x5b;
      func_00046F90(*(int *)(state + 0x68), **(int **)(state + 0x54), *(int *)&D_001E461C, *(int *)(state + 0x88), 0x3f000000, 0);
    } else {
      *(int *)(state + 0x98) = 0x57;
    }
    break;
  case 0x5b:
    switch (func_0004F910(actor, state, *(int *)(state + 0x68))) {
    case 1:
    case 2: {
      p = state + 0x138;
      func_00045D00(*(int *)(state + 0x68), p);
      func_00045CC0(*(int *)(state + 0x68), p);
      func_00045C20(*(int *)(state + 0x68), 1, 0);
      int r = func_0004F660(actor, state, p, &cam[12]);
      if (r == 0) {
        func_00046F90(*(int *)(state + 0x68), **(int **)(state + 0x54), *(int *)&D_001E461C, *(int *)(state + 0x88), 0x3f000000, r);
      } else {
        *(int *)(state + 0x98) = 0x57;
      }
      break;
    }
    case 3:
      *(int *)(state + 0x98) = 0x80;
      *(float *)(state + 0x130) = angle_from_xz(*(int *)(*(char **)(state + 0x68) + 0x608), *(int *)(*(char **)(state + 0x68) + 0x610));
      *(char *)(state + 0x12d) = 1;
      break;
    }
    func_0004ECC0(actor, state);
    break;
  case 0x80:
    f = func_00012070(*(int *)(state + 0x158), *(int *)(state + 0x130));
    if (f > 0.16f) {
      *(float *)(state + 0x158) += 0.16f;
    } else if (f < -0.16f) {
      *(float *)(state + 0x158) -= 0.16f;
    } else {
      *(int *)(*(char **)(state + 0x68) + 0x600) = 0;
      fabs_f(*(float *)(state + 0x158) - *(float *)(state + 0x130));
      *(int *)(state + 0x158) = *(int *)(state + 0x130);
      *(int *)(state + 0x98) = (*(char *)(state + 0x12d) ? 3 : 0) + 0x57;
    }
    break;
  case 0x5c:
    if (func_000A2370(actor + 100) != 0) break;
    v = *(int **)(state + 0x20);
    if (v != 0) {
      func_000A22B0(actor + 100, 1, v[0], v[1], v[2], 0.2f);
      *(int *)(state + 0x98) = 0x5d;
    } else {
      v = *(int **)(state + 4);
      func_000A22B0(actor + 100, 1, v[0], v[1], v[2], 0.2f);
      *(int *)(state + 0x98) = 0x5a;
      *(char *)(actor + 0x175) = 0;
    }
    break;
  case 0x5d:
    if (func_000A2370(actor + 100) != 0) break;
    v = *(int **)(state + 4);
    func_000A22B0(actor + 100, 1, v[0], v[1], v[2], 0.2f);
    *(int *)(state + 0x98) = 0x5a;
    *(char *)(actor + 0x175) = 0;
    break;
  case 0x81:
    func_0004FE30(actor, state);
    break;
  case 0x82:
    func_0004FEC0(actor, state);
    break;
  case 0x83:
    func_0004FF10(actor, state);
    break;
  }
  func_0012F120(mat);
  vec[0] = *(int *)(actor + 0xe8);
  vec[2] = *(int *)(actor + 0xf0);
  vec[1] = 0;
  func_000475E0(mat, vec, state + 0x138, *(int *)(state + 0x158), state + 0x144);
  func_0004F0F0(actor, mat, state);
  node_set_matrix(*(int *)(actor + 0x2c), mat, 1);
  if (*(char *)(actor + 0x174)) {
    func_0004F310(actor, state);
  }
}
