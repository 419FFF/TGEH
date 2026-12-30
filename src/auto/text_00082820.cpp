/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,float_10_0,D_001D2B64;
static int D_002FBB18;

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };

#pragma optimize("p", on)

void func_00082820(int param_1, int param_2)
{
  extern float float_0_0;
  extern int D_002FBB18, g_sceneRootNode, D_002FBB14;
  int node_get_scene(...);
  int node_unlink(...);
  int node_link(...);
  struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
  unsigned int i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    for (i = 0; i < *(unsigned int *)(param_1 + 0x15c); i++) {
      if ((*(Target **)(param_1 + 0x160))[i].alive != float_0_0)
        break;
    }
    if (i == *(unsigned int *)(param_1 + 0x15c)) {
      int obj = node_get_scene(param_2);
      node_unlink(*(int *)(obj + 0xe0), D_002FBB18);
      node_link(g_sceneRootNode, D_002FBB18, 8);
      D_002FBB14 = 0;
    }
  }
}
#pragma optimize("", on)
