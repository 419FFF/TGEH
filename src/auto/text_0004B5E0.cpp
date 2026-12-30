/* 3 functions from 0x0004B5E0 to 0x0004BAA0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void func_0004B5E0(int param_1)
{
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x48));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x3c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x58));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x44));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x4c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x40));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x50));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x54));
  heap_free(iVar1);
  return;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Sets up an actor's path-following data when it spawns: allocates its state,
   reads the animation, attack and speed properties, starts it at the path point
   nearest its node, and loads its sounds. */
void func_0004B640(int actor)
{
  struct Vec3 {
    float x, y, z;
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline void Copy(const Vec3 *s) { x = s->x; y = s->y; z = s->z; }
  };
  struct Point { Vec3 pos; int pad; };
  struct Path { unsigned int count; Point *points; char unk8; };
  struct Mtx { float m[4][4]; };
  struct Data {
    int state; Path *path; int anims[9]; int health; int sounds[7];
    Vec3 attack; Vec3 pos; char pad64[0x20];
    float turningRadius; float chaseRange; int pad8c; float pathIndex; float angle; int pad98;
    int unk9c; char noTurningRadius; char atEnd;
  };
  struct Colors {
    float v[10];
    __forceinline void Init(float zero, float one, float half) {
      v[0] = zero; v[1] = one; v[2] = one; v[3] = one; v[4] = zero;
      v[5] = one; v[6] = one; v[7] = one; v[8] = one; v[9] = half;
    }
  };
  struct Obj {
    char pad0[0x2c]; int node; char pad30[0xe0]; Data *data; char pad114[0x1c]; Path *path;
  };
  Data *func_00116A90(int, int, int);
  int func_0009C7A0(int, char *, int);
  char *object_find_named_target(int, char *);
  int node_get_front_matrix(int, Mtx **);
  float func_0012E870(Vec3 *, float *);
  float func_0012EA60(Vec3 *);
  float angle_from_xz(float, float);
  int set_actor_model_path(int);
  int actor_build_anim_set(int, char *);
  int set_asset_path(char *);
  extern char str_animation_frames_hit[], D_001D4F5C[], D_001D2ACC[], D_001D2A60[], str_animation_frames_warning[], str_attack_item[], D_001D2950[], D_001D3314[], D_001D2A30[], str_seen_heard_attack[], D_001D32F4[], D_001D4F48[], str_CurrentHealth[];
  extern char D_001D4F14[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4F3C[], D_001D4F30[], D_001D3530[], D_001D29C7[];
  Data *data;
  Mtx *mtx;
  char *prop;
  float best;
  unsigned int bestIndex, i;
  Vec3 dir;
  Obj *obj = (Obj *)actor;
  Colors *colors = (Colors *)(actor + 0x17c);

  data = func_00116A90(0xa4, 1, 1);
  obj->data = data;
  memset(data, 0, 0xa4);
  data->path = obj->path;
  data->path->unk8 = 0;
  data->anims[0] = func_0009C7A0(actor, str_animation_frames_hit, 0);
  data->anims[1] = func_0009C7A0(actor, D_001D4F5C, 1);
  data->anims[2] = func_0009C7A0(actor, D_001D2ACC, 1);
  data->anims[3] = func_0009C7A0(actor, D_001D2A60, 1);
  data->anims[4] = func_0009C7A0(actor, str_animation_frames_warning, 1);
  data->anims[5] = func_0009C7A0(actor, str_attack_item, 1);
  data->anims[6] = func_0009C7A0(actor, D_001D2950, 1);
  data->anims[7] = func_0009C7A0(actor, D_001D3314, 1);
  data->anims[8] = func_0009C7A0(actor, D_001D2A30, 1);
  prop = object_find_named_target(actor, str_seen_heard_attack);
  if (prop) {
    data->attack.Copy((Vec3 *)(prop + 0x54));
  } else {
    data->attack.Set(800.0f, 600.0f, 200.0f);
  }
  Vec3 *v = (Vec3 *)func_0009C7A0(actor, str_seen_heard_attack, 0);
  if (v) data->attack.Copy(v);
  float *f = (float *)func_0009C7A0(actor, D_001D32F4, 0);
  if (f) data->turningRadius = *f;
  else data->noTurningRadius = 1;
  data->chaseRange = *(float *)func_0009C7A0(actor, D_001D4F48, 1);
  data->health = func_0009C7A0(actor, str_CurrentHealth, 3);
  node_get_front_matrix(obj->node, &mtx);
  best = 3.402823466e+38f;
  for (i = 0; i != data->path->count; i++) {
    float d = func_0012E870(&data->path->points[i].pos, mtx->m[3]);
    if (d < best) {
      best = d;
      bestIndex = i;
    }
  }
  data->pathIndex = (float)bestIndex;
  data->atEnd = bestIndex == data->path->count - 1;
  data->pos.Copy(&data->path->points[bestIndex].pos);
  dir.Copy((Vec3 *)mtx->m[2]);
  dir.y = 0.0f;
  func_0012EA60(&dir);
  data->angle = angle_from_xz(dir.x, dir.z);
  data->unk9c = -1;
  colors->Init(0.0f, 1.0f, 0.5f);
  data->state = 5;
  set_actor_model_path(actor);
  data->sounds[0] = actor_build_anim_set(actor, D_001D4F14);
  data->sounds[1] = actor_build_anim_set(actor, D_001D4F00);
  data->sounds[2] = actor_build_anim_set(actor, D_001D4EF0);
  data->sounds[3] = actor_build_anim_set(actor, D_001D4EE4);
  data->sounds[4] = actor_build_anim_set(actor, D_001D4F3C);
  data->sounds[5] = actor_build_anim_set(actor, D_001D4F30);
  data->sounds[6] = actor_build_anim_set(actor, D_001D3530);
  _ReadWriteBarrier();
  set_asset_path(D_001D29C7);
}
