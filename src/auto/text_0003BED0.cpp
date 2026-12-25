/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)

void func_0003BED0(int p1, int p2)
{
  int func_000A2370(...);
  int *func_0009C7A0(...);
  extern char D_001D3D3C;
  extern char D_001D466C;
  int func_000A22B0(...);
  int func_001031A0(...);
  int func_00103960(...);
  int func_0012E6D0(...);
  int func_00100270(...);
  int func_00011CB0(...);
  int func_0012E750(...);
  int func_00110420(...);
  int func_00110480(...);
  extern float D_001D27B0, D_001D2BB4, D_001E461C, D_001D2E24, D_001D4270;
  extern int D_00307DF8;
  float func_0012EA60(...);
  int func_0012ECA0(void *, float);
  int func_0012E590(...);
  int func_00110060(...);
  int func_0012E5F0(...);
  int func_001105E0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_00102E80(...);
  int func_001100A0(...);

  switch (*(int *)(p2 + 0x320))
  {
  case 2:
  {
    V3BD10 loc;
    int obj;
    if (func_000A2370(p1 + 0x64) != 0)
      return;
    *(int *)(p2 + 0x9c) = 0;
    loc.x = 0.0f;
    loc.y = 0.0f;
    loc.z = 0.0f;
    *(int *)p2 = 2;
    int base = *(int *)(*(int *)(p2 + 0x310) + 4);
    func_0012E6D0(&loc, base, base + 0x10);
    obj = func_00100270(**(int **)(p2 + 0x324), *(int *)(p2 + 0x324), &loc, 0x41200000, 0);
    base = *(int *)(*(int *)(p2 + 0x310) + 4);
    func_0012E6D0(obj + 0x50, base + 0x10, base);
    func_00011CB0(obj + 0x10, p2 + 0x330);
    func_0012E750(obj + 0x5c);
    func_00110420(**(int **)(p2 + 0x324), **(int **)(**(int **)(p2 + 0x324) + 0x2c));
    func_00110480(*(int *)(p2 + 0x37c), **(int **)(p2 + 0x324), 0);
    return;
  }

  case 0:
  {
    if (func_000A2370(p1 + 0x64) != 0)
      return;
    *(int *)(p2 + 0x320) = 1;
    int *prop = func_0009C7A0(p1, &D_001D3D3C, 0);
    func_000A22B0(p1 + 0x64, 2, prop[0], prop[1], prop[2], 0);
    func_001031A0(*(int *)(p2 + 0x380), 0);
    func_00103960(*(int *)(p2 + 0x380), p1, 1);
    *(float *)(p2 + 0x384) = 0.2f;
  }

  case 1:
  {
    M3BD10 mtx;
    union { V3BD10 v; int w[4]; } pos;
    int angles[3];
    V3BD10 dir;
    int node;
    float t, dist;

    if (*(float *)(p2 + 0x384) < D_001D27B0)
    {
      *(float *)(p2 + 0x384) += 0.02f;
      if (*(float *)(p2 + 0x384) > D_001D27B0)
        *(float *)(p2 + 0x384) = 1.0f;
      func_001031A0(*(int *)(p2 + 0x380), *(int *)(p2 + 0x384));
    }
    t = *(float *)(p2 + 0x314) += D_001E461C;
    dist = t * *(float *)(p2 + 0x31c) * t;
    func_0012E6D0(&dir, *(int *)(*(int *)(p2 + 0x310) + 4) + 0x10, *(int *)(*(int *)(p2 + 0x310) + 4));
    func_0012EA60(&dir);
    func_0012ECA0(&dir, dist);
    func_0012E590(&dir, *(int *)(*(int *)(p2 + 0x310) + 4));
    func_00110060(**(int **)(p2 + 0x324), &mtx);
    func_0012E5F0((char *)&mtx + 0x30, &dir, p2 + 0x370);
    func_001105E0(**(int **)(p2 + 0x324), &mtx, 0);
    func_00110420(**(int **)(p2 + 0x324), **(int **)(**(int **)(p2 + 0x324) + 0x2c));
    func_00110480(**(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c), **(int **)(p2 + 0x324), 0);
    V3BD10 *src = **(V3BD10 ***)(p2 + 0x324);
    pos.v = *src;
    pos.v.y -= D_001D2E24;
    func_0012F7A0(&pos, &mtx);
    func_0012F5B0(angles, p2 + 0x104, p2 + 0x10);
    func_0012E650(&pos, angles);
    int *out = (int *)(p2 + 0x40);
    out[0] = pos.w[0];
    out[1] = pos.w[1];
    out[2] = pos.w[2];
    if (*(float *)(p2 + 0x318) - D_001D4270 < dist)
    {
      *(int *)(p2 + 0x320) = 2;
      func_00102E80(*(int *)(p2 + 0x380));
      int *prop = func_0009C7A0(p1, &D_001D466C, 0);
      func_000A22B0(p1 + 0x64, 1, prop[0], prop[1], prop[2], 0x3e4ccccd);
    }
    func_001100A0(*(int *)(p1 + 0x2c), &node);
    func_001105E0(*(int *)(*(int *)(p2 + 0x380) + 0x2c), node, 0);
  }
  }
}
