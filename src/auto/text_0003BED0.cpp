/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)

// Runs one step of a homing projectile's state machine. state 2 spawns the projectile at the owner's
// emitter; state 0 starts the homing sound and falls through to state 1, which moves the projectile
// along its arc each frame and switches to state 2 once it is near the target.
void func_0003BED0(int owner, int state)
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
  int MatrixStore(...);
  int func_0012E750(...);
  int func_00110420(...);
  int func_00110480(...);
  extern float float_1_0, D_001D2BB4, frame_time, D_001D2E24, D_001D4270;
  extern int D_00307DF8;
  float func_0012EA60(...);
  int vec3_scale_in_place(void *, float);
  int func_0012E590(...);
  int node_copy_front_matrix(...);
  int func_0012E5F0(...);
  int node_set_matrix(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int vec3_sub_in_place(...);
  int func_00102E80(...);
  int func_001100A0(...);

  switch (*(int *)(state + 0x320))
  {
  case 2:
  {
    V3BD10 loc;
    int obj;
    if (func_000A2370(owner + 0x64) != 0)
      return;
    *(int *)(state + 0x9c) = 0;
    loc.x = 0.0f;
    loc.y = 0.0f;
    loc.z = 0.0f;
    *(int *)state = 2;
    int base = *(int *)(*(int *)(state + 0x310) + 4);
    func_0012E6D0(&loc, base, base + 0x10);
    obj = func_00100270(**(int **)(state + 0x324), *(int *)(state + 0x324), &loc, 0x41200000, 0);
    base = *(int *)(*(int *)(state + 0x310) + 4);
    func_0012E6D0(obj + 0x50, base + 0x10, base);
    MatrixStore(obj + 0x10, state + 0x330);
    func_0012E750(obj + 0x5c);
    func_00110420(**(int **)(state + 0x324), **(int **)(**(int **)(state + 0x324) + 0x2c));
    func_00110480(*(int *)(state + 0x37c), **(int **)(state + 0x324), 0);
    return;
  }

  case 0:
  {
    if (func_000A2370(owner + 0x64) != 0)
      return;
    *(int *)(state + 0x320) = 1;
    int *prop = func_0009C7A0(owner, &D_001D3D3C, 0);
    func_000A22B0(owner + 0x64, 2, prop[0], prop[1], prop[2], 0);
    func_001031A0(*(int *)(state + 0x380), 0);
    func_00103960(*(int *)(state + 0x380), owner, 1);
    *(float *)(state + 0x384) = 0.2f;
  }

  case 1:
  {
    M3BD10 mtx;
    union { V3BD10 v; int w[4]; } pos;
    int angles[3];
    V3BD10 dir;
    int node;
    float t, dist;

    if (*(float *)(state + 0x384) < float_1_0)
    {
      *(float *)(state + 0x384) += 0.02f;
      if (*(float *)(state + 0x384) > float_1_0)
        *(float *)(state + 0x384) = 1.0f;
      func_001031A0(*(int *)(state + 0x380), *(int *)(state + 0x384));
    }
    t = *(float *)(state + 0x314) += frame_time;
    dist = t * *(float *)(state + 0x31c) * t;
    func_0012E6D0(&dir, *(int *)(*(int *)(state + 0x310) + 4) + 0x10, *(int *)(*(int *)(state + 0x310) + 4));
    func_0012EA60(&dir);
    vec3_scale_in_place(&dir, dist);
    func_0012E590(&dir, *(int *)(*(int *)(state + 0x310) + 4));
    node_copy_front_matrix(**(int **)(state + 0x324), &mtx);
    func_0012E5F0((char *)&mtx + 0x30, &dir, state + 0x370);
    node_set_matrix(**(int **)(state + 0x324), &mtx, 0);
    func_00110420(**(int **)(state + 0x324), **(int **)(**(int **)(state + 0x324) + 0x2c));
    func_00110480(**(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c), **(int **)(state + 0x324), 0);
    V3BD10 *src = **(V3BD10 ***)(state + 0x324);
    pos.v = *src;
    pos.v.y -= D_001D2E24;
    func_0012F7A0(&pos, &mtx);
    func_0012F5B0(angles, state + 0x104, state + 0x10);
    vec3_sub_in_place(&pos, angles);
    int *out = (int *)(state + 0x40);
    out[0] = pos.w[0];
    out[1] = pos.w[1];
    out[2] = pos.w[2];
    if (*(float *)(state + 0x318) - D_001D4270 < dist)
    {
      *(int *)(state + 0x320) = 2;
      func_00102E80(*(int *)(state + 0x380));
      int *prop = func_0009C7A0(owner, &D_001D466C, 0);
      func_000A22B0(owner + 0x64, 1, prop[0], prop[1], prop[2], 0x3e4ccccd);
    }
    func_001100A0(*(int *)(owner + 0x2c), &node);
    node_set_matrix(*(int *)(*(int *)(state + 0x380) + 0x2c), node, 0);
  }
  }
}
