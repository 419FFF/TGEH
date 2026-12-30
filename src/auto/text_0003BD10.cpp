/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)
/* Sets up a patrolling actor's state block: its patrol path (the pointer at self+0x410), the heading along the path's first segment, the start pose, and the idle animation. */
void func_0003BD10(int actor, int self)
{
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012E940(...);
  float func_0012EA60(...);
  int func_001100D0(...);
  int node_copy_front_matrix(...);
  int mat_set_from_direction(...);
  int *func_0009C7A0(...);
  extern char D_001D4650;
  extern char D_001D4644;
  extern float float_30_0;
  int func_000A22B0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int vec3_sub_in_place(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int sound_find_by_path(...);
  int path;
  int *prop;
  union { V3BD10 v; int w[4]; } pos;
  float dir[3];
  int angles[3];
  M3BD10 mtx;
  M3BD10 identity;

  func_0012F120(&identity);
  path = *(int *)(self + 0x410);
  *(int *)(self + 0x310) = path;
  *(int *)(self + 0x324) = *(int *)(self + 0x414);
  func_0012E6D0(dir, *(int *)(path + 4) + 0x10, *(int *)(path + 4));
  *(float *)(self + 0x318) = func_0012E940(dir);
  dir[1] = 0.0f;
  func_0012EA60(dir);
  func_001100D0(**(int **)(self + 0x324), self + 0x330);
  node_copy_front_matrix(**(int **)(self + 0x324), &mtx);
  func_0012E6D0(self + 0x370, (char *)&mtx + 0x30, *(int *)(path + 4));
  mat_set_from_direction(self + 0x10, dir);
  *(float *)(self + 0x314) = 0.0f;
  *(float *)(self + 0x31c) = 326.5306f;
  *(int *)(self + 0x37c) = **(int **)(**(int **)(self + 0x324) + 0x2c);
  prop = func_0009C7A0(actor, &D_001D4650, 0);
  func_000A22B0(actor + 100, 1, prop[0], prop[1], prop[2], 0x3e4ccccd);
  *(float *)(self + 0x320) = 0.0f;
  pos.v = ***(V3BD10 ***)(self + 0x324);
  pos.v.y -= 30.0f;
  func_0012F7A0(&pos, &mtx);
  func_0012F5B0(angles, self + 0x104, self + 0x10);
  vec3_sub_in_place(&pos, angles);
  *(int *)(self + 0x40) = pos.w[0];
  *(int *)(self + 0x44) = pos.w[1];
  *(int *)(self + 0x48) = pos.w[2];
  node_set_matrix(*(int *)(actor + 0x2c), self + 0x10, 1);
  node_commit_matrix(*(int *)(actor + 0x2c));
  *(int *)(self + 0x380) = sound_find_by_path(&D_001D4644);
}
