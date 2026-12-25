/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)
void func_0003BD10(int param_1, int param_2)
{
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012E940(...);
  float func_0012EA60(...);
  int func_001100D0(...);
  int func_00110060(...);
  int func_0006B640(...);
  int *func_0009C7A0(...);
  extern char D_001D4650;
  extern char D_001D4644;
  extern float D_001D2E24;
  int func_000A22B0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int path;
  int *prop;
  union { V3BD10 v; int w[4]; } pos;
  float dir[3];
  int angles[3];
  M3BD10 mtx;
  M3BD10 identity;

  func_0012F120(&identity);
  path = *(int *)(param_2 + 0x410);
  *(int *)(param_2 + 0x310) = path;
  *(int *)(param_2 + 0x324) = *(int *)(param_2 + 0x414);
  func_0012E6D0(dir, *(int *)(path + 4) + 0x10, *(int *)(path + 4));
  *(float *)(param_2 + 0x318) = func_0012E940(dir);
  dir[1] = 0.0f;
  func_0012EA60(dir);
  func_001100D0(**(int **)(param_2 + 0x324), param_2 + 0x330);
  func_00110060(**(int **)(param_2 + 0x324), &mtx);
  func_0012E6D0(param_2 + 0x370, (char *)&mtx + 0x30, *(int *)(path + 4));
  func_0006B640(param_2 + 0x10, dir);
  *(float *)(param_2 + 0x314) = 0.0f;
  *(float *)(param_2 + 0x31c) = 326.5306f;
  *(int *)(param_2 + 0x37c) = **(int **)(**(int **)(param_2 + 0x324) + 0x2c);
  prop = func_0009C7A0(param_1, &D_001D4650, 0);
  func_000A22B0(param_1 + 100, 1, prop[0], prop[1], prop[2], 0x3e4ccccd);
  *(float *)(param_2 + 0x320) = 0.0f;
  pos.v = ***(V3BD10 ***)(param_2 + 0x324);
  pos.v.y -= 30.0f;
  func_0012F7A0(&pos, &mtx);
  func_0012F5B0(angles, param_2 + 0x104, param_2 + 0x10);
  func_0012E650(&pos, angles);
  *(int *)(param_2 + 0x40) = pos.w[0];
  *(int *)(param_2 + 0x44) = pos.w[1];
  *(int *)(param_2 + 0x48) = pos.w[2];
  func_001105E0(*(int *)(param_1 + 0x2c), param_2 + 0x10, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(int *)(param_2 + 0x380) = func_00103210(&D_001D4644);
}
