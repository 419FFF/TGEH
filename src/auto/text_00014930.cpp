/* 6 functions from 0x00013B60 to 0x00014A23, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec13B60 { float x, y, z; };

#include "actor_colour.h"

/* what func_00013FB0's object keeps at +0x110 */
struct S_00013FB0 {
  int state;
  int unk4[5];
  Vec13B60 *anim18, *anim1C;
  int unk20[4];
  int *unk30;
  int unk34[8];
  Vec13B60 *anim54;
  float *unk58;
  int unk5C[4];
  char *path;
  int unk70[6];
  int unk88, unk8C, unk90, unk94;
  char unk98, pad99[3];
  int behaviour;
  int unkA0[36];
  char pad130, unk131, pad132[2];
  float unk134;
  int unk138;
  Vec13B60 target, unk148;
  float timer, timeout, angle, speed;
  int unk164[61];
  Vec13B60 *anim258, *anim25C, *anim260;
  int unk264, unk268;
  float unk26C;
  int unk270, count, sound;
  char unk27C;
};

#pragma optimize("t", on)

#pragma optimize("", on)

#pragma optimize("t", on)

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_00014930(char *p)
{
  extern int func_00116A90(...);
  extern int func_001031C0(...);
  extern int node_unlink(...);
  extern int node_link(...);
  extern int node_set_enabled(...);
  extern char D_001D29EC;
  extern int g_sceneRootNode;
  float *params = (float *)(p + 0x130);
  char *q = (char *)func_00116A90(0x60, 1, 1);
  *(char **)(p + 0x110) = q;
  memset(q, 0, 0x60);
  if (params[0] < 0.0f) *(float *)(q + 0x3c) = params[0];
  else *(float *)(q + 0x3c) = -1000.0f;
  if (params[1] != 0.0f) *(float *)(q + 0x40) = params[1];
  else *(unsigned *)(q + 0x40) = 0x3f060a92;
  if (*(char *)(params + 3)) *(char *)(q + 0x5c) = *(char *)(params + 3);
  else *(char *)(q + 0x5c) = 1;
  if (params[2] > 0.0f) *(float *)(q + 0x48) = params[2];
  else *(float *)(q + 0x48) = 1.0f;
  *(float *)q = 0.0f;
  *(int *)(q + 0x58) = func_001031C0(p, &D_001D29EC);
  node_unlink(*(int *)(p + 0x2c), **(int **)(*(int *)(p + 0x2c) + 0x2c));
  node_link(g_sceneRootNode, *(int *)(p + 0x2c), 8);
  node_set_enabled(*(int *)(p + 0x2c), 0);
}
