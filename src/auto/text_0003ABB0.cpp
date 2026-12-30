/* 4 functions from 0x0003A710 to 0x0003AEA3, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "sweep.h"
#include "step_up.h"

#pragma intrinsic(memset)

/* A character's state while it falls or jumps. */
struct AirState {
  int state;
  char unk4[0xc];
  SweepMatrix mtx;
  char unk50[0x48];
  SweepVec speed;
  char unkA4[0x118];
  int splashed;
  char unk1C0[0x150];
  SweepVec velocity;
  float slope;
  char unk320[0xf0];
  bool deepLanding;
  float landingHeight;
};

struct TraceHit {
  char unk0[8];
  SweepVec4 a;
  SweepVec4 b;
  SweepVec4 c;
  char unk38[0x20];
};

struct V3_0003AD10 { int x, y, z; };
#pragma optimize("y", on)

void deactivate_hand_and_knee_suckers(int *param)
{
  int _func_0013E469(...); int find_object_by_name(...); int object_deactivate(...);
  extern int _D_001D4564, _D_001D4550, _D_001D453C, _D_001D4528;
  char local[128];
  _func_0013E469(local, &_D_001D4564, param[3]); object_deactivate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4550, param[3]); object_deactivate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D453C, param[3]); object_deactivate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4528, param[3]); object_deactivate(find_object_by_name(local));
}

#pragma optimize("y", on)
void _func_0003AC60(int *param)
{
  int _func_0013E469(...); int find_object_by_name(...); int object_activate(...);
  extern int _D_001D4564, _D_001D4550, _D_001D453C, _D_001D4528;
  char local[128];
  _func_0013E469(local, &_D_001D4564, param[3]); object_activate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4550, param[3]); object_activate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D453C, param[3]); object_activate(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4528, param[3]); object_activate(find_object_by_name(local));
}

// Start the step-up animation or hold its final pose if requested.
void StepUp_Init(int actor, StepUpState *state)
{
  int MatrixStore(...);
  int *object_get_property(...);
  extern char str_animation_frames_step_up, str_animation_frames_step_up_lower;
  int mesh_get_bone_matrix(...);
  int anim_play(...);
  int vec3_sub(...);
  void deactivate_hand_and_knee_suckers(int);
  int *frames;
  __declspec(align(16)) struct { StepUpMatrix start, end; } poses;
  MatrixStore(&state->transform, &state->targetTransform);
  MatrixStore(&state->startTransform, &state->targetTransform);
  if (state->requestLastFrame != 0) {
    state->requestLastFrame = 0;
    state->useLastFrame = 1;
  } else {
    state->useLastFrame = 0;
  }
  if (state->useLastFrame != 0) {
    int *lastFrames;
    state->phase = 1;
    lastFrames = object_get_property(actor, &str_animation_frames_step_up_lower, 0);
    anim_play(actor + 0x64, 1, lastFrames[1], lastFrames[1], 0x3f800000, 0x3e4ccccd);
  } else {
    state->phase = 0;
    frames = object_get_property(actor, &str_animation_frames_step_up, 0);
    mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, &poses.start);
    state->startPosition.x = poses.start.pos.x;
    state->startPosition.y = poses.start.pos.y;
    state->startPosition.z = poses.start.pos.z;
    anim_play(actor + 0x64, 1, frames[0], frames[0], 0, 0);
    mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, &poses.start);
    anim_play(actor + 0x64, 1, frames[1], frames[1], 0, 0);
    mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, &poses.end);
    vec3_sub(&state->displacement, &poses.end.pos, &poses.start.pos);
    anim_play(actor + 0x64, 1, frames[0], frames[1], frames[2], 0);
  }
  state->displacement.Set(0, 0, 0);
  state->alpha = 0x75;
  deactivate_hand_and_knee_suckers(actor);
}

#pragma optimize("", on)

#pragma optimize("", on)
