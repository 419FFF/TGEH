/* 2 functions from 0x000195A0 to 0x00019FF2, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)

/* Builds the runtime data block of an object (stored at obj+0x110): copies its
   placement values, looks up its named properties, and stores its position and
   facing (yaw) in the block. */
void _func_00019E20(int obj)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int object_get_property(...);
  extern char D_001D2DC0, D_001D2DB4, D_001D2DA8, D_001D2D98, str_seen_heard_attack, D_001D2D80, D_001D2D68, D_001D2D5C;
  int func_0009CC90(...);
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float angle_from_xz(float, float);
  struct Vec { float x, y, z; };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  int *params = (int *)(obj + 0x130);
  int *data;
  float *q;

  data = (int *)func_00116A90(0x154, 1, 1);
  *(int **)(obj + 0x110) = data;
  data[2] = params[0];
  data[1] = params[2];
  data[0xd] = params[1];
  data[3] = func_00048720(D_00307D10, 0x33, data[2], obj);
  data[4] = object_get_property(obj, &D_001D2DC0, 0);
  data[6] = object_get_property(obj, &D_001D2DB4, 0);
  data[5] = object_get_property(obj, &D_001D2DA8, 0);
  data[0x28] = *(int *)object_get_property(obj, &D_001D2D98, 0);
  q = (float *)(func_0009CC90(obj, &str_seen_heard_attack) + 0x54);
  ((float *)data)[10] = q[0];
  ((float *)data)[11] = q[1];
  ((float *)data)[12] = q[2];
  q = (float *)object_get_property(obj, &str_seen_heard_attack, 0);
  if (q != 0) {
    ((float *)data)[10] = q[0];
    ((float *)data)[11] = q[1];
    ((float *)data)[12] = q[2];
  }
  data[7] = object_get_property(obj, &D_001D2D80, 0);
  data[8] = object_get_property(obj, &D_001D2D68, 0);
  data[9] = object_get_property(obj, &D_001D2D5C, 0);
  data[0] = 0;
  node_copy_front_matrix(*(int *)(obj + 0x2c), &place.matrix);
  place.pos.x = *(float *)(obj + 0xe8);
  place.pos.z = *(float *)(obj + 0xf0);
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((float *)data)[0x29] = place.pos.x;
  ((float *)data)[0x2a] = place.pos.y;
  ((float *)data)[0x2b] = place.pos.z;
  facing.x = place.matrix.m[2][0];
  facing.z = place.matrix.m[2][2];
  facing.y = 0.0f;
  func_0012EA60(&facing);
  ((float *)data)[0x2c] = angle_from_xz(facing.x, facing.z);
  ((float *)data)[0x51] = place.pos.x;
  ((float *)data)[0x52] = place.pos.y;
  ((float *)data)[0x53] = place.pos.z;
}
#pragma optimize("", on)
