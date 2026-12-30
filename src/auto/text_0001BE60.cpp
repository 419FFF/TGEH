/* 8 functions from 0x0001BE60 to 0x0001CC08, found by Ghidra. */
#include "common.h"
struct Inner_1CB60 { unsigned short tag; char pad2[0x4c]; int res; char sub[4]; char pad58[0x104]; unsigned int count; char *buf; };
struct Mid_1CB60 { char pad0[0x14c]; char *buf; int kind; int unk154; Inner_1CB60 *in; };
struct Obj_1CB60 { char pad0[0x2c]; Mid_1CB60 *m; };
#include "ghidra.h"

/* Copies of the two animation-flag resets: static with their caller here, they take the object in eax. */
static __declspec(noinline) void func_0001BE10(char *object)
{
  int *q = (int *)(object + 0x17c);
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

static __declspec(noinline) void func_00024580(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0;
  q[9] = 0;
}

void func_0001BE60(int p)
{
  int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
  int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...); int object_find_descendant(...);
  int emitter_reset(...);
  extern int D_00307D10;
  extern char D_001D2EF8, D_001D2EEC, D_001D2EDC, D_001D2ED0, D_001D29C7, D_001D2EC4;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x280, 1, 1);
  unsigned int *y;
  int n;
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0xa0; i++) x[i] = 0;
  y = x + 1;
  asset_list_load(p, y);
  w[0] = 0; w[1] = 0x3f800000; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0; w[9] = 0;
  *((char*)x + 0x99) = 0;
  x[1] = 5;
  x[0x1a] = *(unsigned int*)(p + 0x134);
  x[0x19] = *(unsigned int*)(p + 0x130);
  n = (int)((long double)*(float*)(p + 0x138) / *(float*)(x[0x1a] + 0x74)) << 1;
  x[0x21] = n;
  x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
  state_enter(p, y);
  x[0] = 0;
  set_actor_model_path(p);
  x[0x9c] = actor_build_anim_set(p, &D_001D2EF8);
  x[0x9d] = actor_build_anim_set(p, &D_001D2EEC);
  x[0x9e] = actor_build_anim_set(p, &D_001D2EDC);
  x[0x9f] = actor_build_anim_set(p, &D_001D2ED0);
  set_asset_path(&D_001D29C7);
  x[0x97] = object_find_descendant(p, &D_001D2EC4);
  x[0x98] = *(unsigned int*)(*(int*)(x[0x97] + 0x2c) + 0x158);
  emitter_reset(x[0x98]);
  *((char*)x + 0x264) = 0;
  *((char*)x + 0x265) = 0;
  x[0x9a] = 0xffffffff;
  *(unsigned short*)(p + 0x10) |= 0x80;
}

#pragma optimize("y", on)
#pragma optimize("p", off)
/* Move the object up or down by the distance its rise animation covers this frame. */
static __forceinline void func_0001BFD0_slide(char *o, char *s, int up)
{
  extern float frame_time;
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  __declspec(align(16)) float m[16];

  node_copy_front_matrix(*(int *)(o + 0x2c), m);
  if (up)
    m[13] += *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  else
    m[13] -= *(float *)(s + 0x88) * (frame_time / *(float *)(s + 0x26c));
  node_set_matrix(*(int *)(o + 0x2c), m, 1);
}

