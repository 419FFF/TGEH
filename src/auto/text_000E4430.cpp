/* 4 functions from 0x000E3EC0 to 0x000E45BC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Mat16 { float m[16]; };

struct __declspec(align(16)) TrailMtx { float m[16]; };
struct TrailNode { char pad0[0x10]; unsigned char flags; char pad11[0x1b]; int frame; };
struct Trail
{
  char pad0[0xb80];
  float speed;
  char padb84[0x3c];
  TrailNode *nodes[4];
  char reset;
  char padbd1[15];
  TrailMtx mats[4];
  char visible[4];
};

#pragma optimize("y", on)
void trail_update(void *param)
{
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int object_activate(...);
  int object_deactivate(...);
  int node_set_opacity(int, float, int);
  extern float frame_time;
  extern float g_trailOpacityStep;
  Trail *trail = (Trail *)param;
  TrailMtx local;
  int i;

  node_copy_front_matrix(trail->nodes[0]->frame, &local);
  if (trail->reset) {
    for (i = 0; i < 4; i++) {
      trail->mats[i] = local;
      trail->visible[i] = 0;
    }
    trail->reset = 0;
  }
  for (i = 0; i < 3; i++) {
    int k = 3 - i;
    trail->mats[k] = trail->mats[k - 1];
    trail->mats[k].m[14] += trail->speed * frame_time;
    trail->visible[k] = trail->visible[k - 1];
    node_set_matrix(trail->nodes[k]->frame, &trail->mats[k], 0);
    if (trail->visible[k])
      object_deactivate(trail->nodes[k]);
    else
      object_activate(trail->nodes[k]);
    node_set_opacity(trail->nodes[k]->frame, (i + 1.0f) * g_trailOpacityStep, 1);
  }
  trail->mats[0] = local;
  trail->visible[0] = ~(trail->nodes[0]->flags >> 1) & 1;
}
#pragma optimize("", on)
