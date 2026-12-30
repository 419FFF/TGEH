/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
#include "scratchbride_repel.h"
struct Mtx { __declspec(align(16)) float f[12]; };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)
extern "C" double fabs(double);
#pragma optimize("y", on)

// Aim the repel effect horizontally at the player, or stop its loop and advance the boss state.
void scratchbride_update_repel(char active)
{
  int find_object_by_name(...);
  extern char s_scratchbrideName;
  int node_copy_front_matrix(...);
  int vec3_sub(...);
  double func_0012EA60(...);
  int vec3_cross(...);
  extern ScratchbrideRepel *g_scratchbrideRepel;
  extern int g_scratchbride, g_player;
  extern float float_150_0;
  int sound_find_by_path(...);
  extern char s_scratchbrideRepelLoop;
  int sound_stop(...);
  unsigned int *actorState;
  ScratchbrideRepel *effect;
  unsigned int repelSound;
  __declspec(align(16)) float playerMatrix[16];
  __declspec(align(16)) float brideMatrix[16];
  float right[3];
  float forward[3];
  float up[3];
  double rightX, originY;

  find_object_by_name(&s_scratchbrideName);
  actorState = *(unsigned int **)(g_scratchbride + 0x110);
  node_copy_front_matrix(*(int *)(g_scratchbride + 0x2c), brideMatrix);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), playerMatrix);
  if (active != 0) {
    vec3_sub(forward, &playerMatrix[12], &brideMatrix[12]);
    forward[1] = 0;
    func_0012EA60(forward);
    up[0] = 0;
    up[1] = 1.0f;
    up[2] = 0;
    vec3_cross(right, up, forward);
    func_0012EA60(right);
    vec3_cross(up, forward, right);
    func_0012EA60(up);
    effect = g_scratchbrideRepel;
    rightX = right[0];
    g_scratchbrideRepel->right[0] = (float)rightX;
    effect->right[1] = right[1];
    effect->right[2] = right[2];
    effect->up[0] = up[0];
    effect->up[1] = up[1];
    effect->up[2] = up[2];
    effect->forward[0] = forward[0];
    effect->forward[1] = forward[1];
    effect->forward[2] = forward[2];
    effect->origin[0] = brideMatrix[12];
    originY = brideMatrix[13];
    originY = originY + float_150_0;
    effect->origin[1] = (float)originY;
    effect->origin[2] = brideMatrix[14];
    effect->strength = 1.0f;
    return;
  }
  repelSound = sound_find_by_path(&s_scratchbrideRepelLoop);
  sound_stop(repelSound);
  *actorState = SCRATCHBRIDE_AFTER_REPEL;
}
#pragma optimize("", on)
