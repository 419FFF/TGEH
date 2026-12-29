/* 4 functions from 0x0003A710 to 0x0003AEA3, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "sweep.h"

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
  int _func_0013E469(...); int find_object_by_name(...); int _func_0009D280(...);
  extern int _D_001D4564, _D_001D4550, _D_001D453C, _D_001D4528;
  char local[128];
  _func_0013E469(local, &_D_001D4564, param[3]); _func_0009D280(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4550, param[3]); _func_0009D280(find_object_by_name(local));
  _func_0013E469(local, &_D_001D453C, param[3]); _func_0009D280(find_object_by_name(local));
  _func_0013E469(local, &_D_001D4528, param[3]); _func_0009D280(find_object_by_name(local));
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

void StepUp_Init(int param_1, int param_2)
{
  struct Vec3 { int x, y, z; void Set(int a, int b, int c) { x = a; y = b; z = c; } };
  struct Mtx { float r[12]; Vec3 pos; float w; };
  struct Mover { char pad0[0x360]; Vec3 vel; char alpha; char pad1[3]; Vec3 start; };
  int MatrixStore(...);
  int *object_get_property(...);
  extern char str_animation_frames_step_up, str_animation_frames_step_up_lower;
  int mesh_get_bone_matrix(...);
  int anim_play(...);
  int vec3_sub(...);
  void deactivate_hand_and_knee_suckers(int);
  int *anims;
  Mover *mover = (Mover *)param_2;
  __declspec(align(16)) struct { Mtx start, end; } m;
  MatrixStore(param_2 + 0x10, param_2 + 0x410);
  MatrixStore(param_2 + 0x320, param_2 + 0x410);
  if (*(char *)(param_2 + 0x1a6) != 0) {
    *(char *)(param_2 + 0x1a6) = 0;
    *(char *)(param_2 + 0x37c) = 1;
  } else {
    *(char *)(param_2 + 0x37c) = 0;
  }
  if (*(char *)(param_2 + 0x37c) != 0) {
    int *p;
    *(int *)(param_2 + 0x310) = 1;
    p = object_get_property(param_1, &str_animation_frames_step_up_lower, 0);
    anim_play(param_1 + 100, 1, p[1], p[1], 0x3f800000, 0x3e4ccccd);
  } else {
    *(int *)(param_2 + 0x310) = 0;
    anims = object_get_property(param_1, &str_animation_frames_step_up, 0);
    mesh_get_bone_matrix(*(int *)(param_1 + 0x98), 0, &m.start);
    mover->start.x = m.start.pos.x;
    mover->start.y = m.start.pos.y;
    mover->start.z = m.start.pos.z;
    anim_play(param_1 + 100, 1, anims[0], anims[0], 0, 0);
    mesh_get_bone_matrix(*(int *)(param_1 + 0x98), 0, &m.start);
    anim_play(param_1 + 100, 1, anims[1], anims[1], 0, 0);
    mesh_get_bone_matrix(*(int *)(param_1 + 0x98), 0, &m.end);
    vec3_sub(&mover->vel, &m.end.pos, &m.start.pos);
    anim_play(param_1 + 100, 1, anims[0], anims[1], anims[2], 0);
  }
  mover->vel.Set(0, 0, 0);
  mover->alpha = 0x75;
  deactivate_hand_and_knee_suckers(param_1);
}

#pragma optimize("", on)

#pragma optimize("", on)
