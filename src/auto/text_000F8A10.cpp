/* 16 functions from 0x000F86E0 to 0x000F9696, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct GroupPair { int item; unsigned int key; };
struct Group { char pad0[0xe0]; int root; unsigned int count; GroupPair pairs[50]; char pad278[4]; int total; int buffer; };
extern int D_002EED14, g_player, D_00313B60;
static inline int GetCurrentCamera(void)
{
    int cam;
    if (D_002EED14 == 0) {
        cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    } else {
        cam = **(int **)(D_00313B60 + 0x2c);
        if (cam == 0)
            cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    }
    return cam;
}

void func_000F8A10(int p)
{
  char func_000F8580(...);
  int func_000F80F0(...);
  int func_00110170(...);
  int func_000688D0(...);
  int node_get_front_matrix(...);
  int vec3_local_to_world(...);
  struct Ent { int obj; float sq; float v[4]; };
  int t;
  if (*(char *)(p + 0x284) && !*(char *)(p + 0x28c) && func_000F8580(*(int *)(p + 0xe0))) {
    func_000F80F0(1);
    func_00110170(*(int *)(p + 0xe0));
    func_000F80F0(0);
    func_000688D0(p);
    *(char *)(p + 0x28c) = 1;
    for (unsigned i = 0; i < *(unsigned *)(p + 0x27c); i++) {
      node_get_front_matrix((*(Ent **)(p + 0x280))[i].obj, &t);
      vec3_local_to_world((*(Ent **)(p + 0x280))[i].v, (*(Ent **)(p + 0x280))[i].obj, t);
      float f = *(float *)((*(Ent **)(p + 0x280))[i].obj + 0xd8);
      (*(Ent **)(p + 0x280))[i].sq = f * f;
    }
  }
}
