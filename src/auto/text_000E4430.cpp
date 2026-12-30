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
// Shift the previous transforms and visibility down the trail, drifting each copy along Z.
void trail_update(Trail *state)
{
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int object_activate(...);
  int object_deactivate(...);
  int node_set_opacity(int, float, int);
  extern float frame_time;
  extern float g_trailOpacityStep;
  Trail *trail = state;
  TrailMtx headMatrix;
  int step;

  node_copy_front_matrix(trail->nodes[0]->frame, &headMatrix);
  if (trail->reset) {
    for (step = 0; step < 4; step++) {
      trail->mats[step] = headMatrix;
      trail->visible[step] = 0;
    }
    trail->reset = 0;
  }
  for (step = 0; step < 3; step++) {
    int segment = 3 - step;
    trail->mats[segment] = trail->mats[segment - 1];
    trail->mats[segment].m[14] += trail->speed * frame_time;
    trail->visible[segment] = trail->visible[segment - 1];
    node_set_matrix(trail->nodes[segment]->frame, &trail->mats[segment], 0);
    if (trail->visible[segment])
      object_deactivate(trail->nodes[segment]);
    else
      object_activate(trail->nodes[segment]);
    node_set_opacity(trail->nodes[segment]->frame, (step + 1.0f) * g_trailOpacityStep, 1);
  }
  trail->mats[0] = headMatrix;
  trail->visible[0] = ~(trail->nodes[0]->flags >> 1) & 1;
}
#pragma optimize("", on)
