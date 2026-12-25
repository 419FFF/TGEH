/* 2 functions from 0x000195A0 to 0x00019FF2, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)

void _func_00019E20(int param_1)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int object_get_property(...);
  extern char D_001D2DC0, D_001D2DB4, D_001D2DA8, D_001D2D98, D_001D2940, D_001D2D80, D_001D2D68, D_001D2D5C;
  int func_0009CC90(...);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float func_00047510(float, float);
  struct Vec { float x, y, z; };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  int *params = (int *)(param_1 + 0x130);
  int *p;
  float *q;

  p = (int *)func_00116A90(0x154, 1, 1);
  *(int **)(param_1 + 0x110) = p;
  p[2] = params[0];
  p[1] = params[2];
  p[0xd] = params[1];
  p[3] = func_00048720(D_00307D10, 0x33, p[2], param_1);
  p[4] = object_get_property(param_1, &D_001D2DC0, 0);
  p[6] = object_get_property(param_1, &D_001D2DB4, 0);
  p[5] = object_get_property(param_1, &D_001D2DA8, 0);
  p[0x28] = *(int *)object_get_property(param_1, &D_001D2D98, 0);
  q = (float *)(func_0009CC90(param_1, &D_001D2940) + 0x54);
  ((float *)p)[10] = q[0];
  ((float *)p)[11] = q[1];
  ((float *)p)[12] = q[2];
  q = (float *)object_get_property(param_1, &D_001D2940, 0);
  if (q != 0) {
    ((float *)p)[10] = q[0];
    ((float *)p)[11] = q[1];
    ((float *)p)[12] = q[2];
  }
  p[7] = object_get_property(param_1, &D_001D2D80, 0);
  p[8] = object_get_property(param_1, &D_001D2D68, 0);
  p[9] = object_get_property(param_1, &D_001D2D5C, 0);
  p[0] = 0;
  func_00110060(*(int *)(param_1 + 0x2c), &place.matrix);
  place.pos.x = *(float *)(param_1 + 0xe8);
  place.pos.z = *(float *)(param_1 + 0xf0);
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((float *)p)[0x29] = place.pos.x;
  ((float *)p)[0x2a] = place.pos.y;
  ((float *)p)[0x2b] = place.pos.z;
  facing.x = place.matrix.m[2][0];
  facing.z = place.matrix.m[2][2];
  facing.y = 0.0f;
  func_0012EA60(&facing);
  ((float *)p)[0x2c] = func_00047510(facing.x, facing.z);
  ((float *)p)[0x51] = place.pos.x;
  ((float *)p)[0x52] = place.pos.y;
  ((float *)p)[0x53] = place.pos.z;
}
#pragma optimize("", on)
