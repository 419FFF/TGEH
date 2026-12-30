/* 6 functions from 0x0001D6F0 to 0x0001E544, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* The same code as the func_000204F0 of text_000204F0.cpp: this file has its own static copy (the pointer
   arrives in eax), which the linker folded with that one. */
static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}
static __declspec(noinline) void func_0001E500(int p);

void func_0001D6F0(int p)
{
  struct Vec { float x, y, z; };
  extern char D_001D2CA0[];
  extern float frame_time;
  extern int D_00307DF8;
  extern char D_0000FFFF;
  int func_00115100(int, void *);
  void func_000A22B0(int, int, int, int, int, float);
  void node_get_front_matrix(int, int *);
  void func_000124E0(int, int, int, float);
  float func_0004EF90(int);
  float func_00012070(float, float);
  int func_000A2370(int);
  void object_release_group_slot(int);
  void func_000A1D10(int, int, int, int, float, float);
  void func_00047040(int);
  void func_0012ED20(Vec *, int, float);
  void func_0012E5F0(Vec *, Vec *, Vec *);
  char func_00047260(int, int, Vec *, Vec *);
  char func_000471B0(int, Vec *, int);
  int func_000A1F50(int);
  void func_0007C3F0(float, int, int, int);
  void func_00045CC0(int, int *);
  void func_00045D00(int, int *);
  void func_00045C20(int, int, int);
  void node_copy_front_matrix(int, float *);
  int func_00045F80(int, float *);
  void func_00046F90(int, int, float, int, float, int);
  void func_0004ECA0(int, int *);
  char func_0004F1D0(int);
  void func_00056C00(int, int *);
  int func_0004F910(int, int *, int);
  float angle_from_xz(int, int);
  void func_0004ECC0(int, int *);
  void func_0012F120(float *);
  void func_000475E0(float *, Vec *, int *, int, int *);
  void func_0004F0F0(int, float *, int *);
  void node_set_matrix(int, float *, int);
  void func_0004F310(int, int *);
  void func_0007C4C0(int);
  void object_start_reaction_timer(int, float, int, int);
  int *s;
  int *v;
  __declspec(align(16)) float m[16];

  s = *(int **)(p + 0x110);
  if (s[0x98] == -1)
    s[0x98] = func_00115100(*(int *)(p + 0x98), D_001D2CA0);
  if (s[0] == 0) {
    switch (s[0x27]) {
    case 0x67:
      s[0] = 1;
      break;
    case 0x69:
      s[0] = 3;
      break;
    }
  }
  switch (s[0]) {
  case 1:
    v = (int *)s[7];
    func_000A22B0(p + 0x64, 1, v[0], v[1], v[2], 0.2f);
    s[0] = 2;
  case 2: {
    int node;
    float angle;
    float diff;
    node_get_front_matrix(*(int *)(p + 0x2c), &node);
    func_000124E0(p, node, *(int *)s[0xc], 15.0f);
    angle = func_0004EF90(p);
    diff = func_00012070(*(float *)&s[0x57], angle);
    if (diff > 0.1f)
      *(float *)&s[0x57] += 0.1f;
    else if (diff < -0.1f)
      *(float *)&s[0x57] -= 0.1f;
    else
      *(float *)&s[0x57] = angle;
    if (func_000A2370(p + 0x64) == 0) {
      object_release_group_slot(p);
      s[0] = 5;
    }
    break;
  }
  case 3:
    func_000A1D10(s[0x9b], 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
    s[0] = 4;
    s[0x97] = 0;
    *(float *)&s[0x58] = *(float *)s[0x16] * *(float *)(s[0x1b] + 0x600) * 0.8f;
    *(int *)(s[0x1b] + 0x600) = 0;
    s[0x27] = 0x6a;
    func_00047040(s[0x1b]);
  case 4: {
    int node;
    int target;
    Vec step;
    Vec pos;
    Vec hit;
    node_get_front_matrix(*(int *)(p + 0x2c), &node);
    func_000124E0(p, node, *(int *)s[0xc], 15.0f);
    node_get_front_matrix(*(int *)(p + 0x2c), &target);
    func_0012ED20(&step, target + 0x20, frame_time * *(float *)&s[0x58]);
    func_0012E5F0(&pos, (Vec *)&s[0x4f], &step);
    if (!func_00047260(p, *(int *)(s[0x1b] + 8), &pos, &hit) && func_000471B0(s[0x1b], &pos, 0))
      *(Vec *)&s[0x4f] = pos;
    if (func_000A1F50(s[0x9b]) == 0) {
      if (++s[0x97] == 3) {
        object_release_group_slot(p);
        s[0] = 7;
      } else {
        func_000A1D10(s[0x9b], 1, 0, (int)&D_0000FFFF, 24.0f, 0.0f);
      }
    }
    break;
  }
  case 7:
    func_000A1D10(s[0x9c], 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
    func_000204F0(p);
    *(float *)&s[0x99] = 2.0f;
    func_0007C3F0(2.0f, 0xff00ff00, p, s[0x98]);
    s[0] = 8;
  case 8:
    *(float *)&s[0x99] -= frame_time;
    if (*(float *)&s[0x99] <= 0.0f) {
      func_0001E500(p);
      s[0] = 5;
    }
    break;
  case 5:
    *(int *)(s[0x1b] + 0x600) = 0;
    *(float *)&s[0x55] = 0.0f;
    *(float *)&s[0x56] = 3.0f;
    func_00045CC0(s[0x1b], &s[0x4f]);
    func_00045D00(s[0x1b], &s[0x4f]);
    func_00045C20(s[0x1b], 1, 0);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
    if (func_00045F80(s[0x1b], &m[12]) == 0) {
      v = (int *)s[0x15];
      func_000A22B0(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
      func_00046F90(s[0x1b], *(int *)s[0x16], frame_time, s[0x23], 10.0f, 0);
      s[0] = 6;
    } else {
      func_0004ECA0(p, s + 1);
      s[0x27] = 0x63;
      s[0] = 0;
      func_00056C00(p, s + 1);
      break;
    }
  case 6:
    *(float *)&s[0x55] += frame_time;
    if (*(float *)&s[0x55] >= *(float *)&s[0x56]) {
      func_0004ECA0(p, s + 1);
      s[0x27] = func_0004F1D0(p) ? 0x65 : 0x63;
      s[0] = 0;
      func_00056C00(p, s + 1);
      break;
    }
    switch (func_0004F910(p, s + 1, s[0x1b])) {
    case 3:
      s[0x27] = 0x80;
      s[0] = 0;
      *(float *)&s[0x4d] = angle_from_xz(*(int *)(s[0x1b] + 0x608), *(int *)(s[0x1b] + 0x610));
      *((char *)s + 0x131) = 1;
      break;
    case 2: {
      int *goal = &s[0x4f];
      func_00045CC0(s[0x1b], goal);
      func_00045D00(s[0x1b], goal);
      func_00045C20(s[0x1b], 1, 0);
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
      if (func_00045F80(s[0x1b], &m[12]) == 0) {
        func_00046F90(s[0x1b], *(int *)s[0x16], frame_time, s[0x23], 10.0f, 0);
        break;
      }
      object_release_group_slot(p);
      func_0004ECA0(p, s + 1);
      s[0x27] = 0x63;
      s[0] = 0;
    }
    default:
      break;
    }
    func_0004ECC0(p, s + 1);
    break;
  case 0:
    func_00056C00(p, s + 1);
    break;
  }
  if (s[0] != 0) {
    Vec pos;
    func_0012F120(m);
    pos.x = *(float *)(p + 0xe8);
    pos.z = *(float *)(p + 0xf0);
    pos.y = 0.0f;
    func_000475E0(m, &pos, &s[0x4f], s[0x57], *((char *)s + 0x98) ? &s[0x52] : 0);
    func_0004F0F0(p, m, s + 1);
    node_set_matrix(*(int *)(p + 0x2c), m, 1);
    if (*(char *)(p + 0x174)) {
      func_0004F310(p, s + 1);
      func_0001E500(p);
      func_0007C4C0(p);
      s[0] = 0;
      if (s[0x27] == 0x81) {
        func_000A1D10(s[0x9a], 1, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
        object_start_reaction_timer(p + 0x150, *(unsigned short *)(**(int **)(s[0x9a] + 0x10) + 0x1a) / 24.0f, 0, 0);
        struct Flags { unsigned char low : 7; unsigned char high : 1; };
        *(unsigned short *)(p + 0x10) |= 0x80;
        s[0x27] = 0x82;
      }
    }
  }
}

void func_0001DDF0(int p) { int func_000487A0(...),func_000A1C00(...),heap_free(...);extern undefined4 D_00307D10;int q=*(int*)(p+0x110);func_000487A0(D_00307D10,*(undefined4*)(q+0x6c));func_000A1C00(*(undefined4*)(q+0x268));func_000A1C00(*(undefined4*)(q+0x270));func_000A1C00(*(undefined4*)(q+0x26c));heap_free(q);}

void func_0001DE40(int p)
{
  int func_00116A90(...); int asset_list_load(...); int object_get_property(...); int state_enter(...);
  int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...); int object_find_descendant(...);
  int func_00081B80(...); int sound_find(...);
  extern char D_001D3124, D_001D310C, str_CurrentHealth, D_001D3104, D_001D29C7, D_001D30FC, D_001D30F4, D_001D30E0, D_001D30D0;
  unsigned int *y;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x278, 1, 1);
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0x9e; i++) x[i] = 0;
  asset_list_load(p, x);
  w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0;
  w[9] = 0x3eb33333;
  *((char*)x + 0x95) = 0;
  *((char*)x + 0x173) = 1;
  x[0] = 4;
  x[0x12] = object_get_property(p, &D_001D3124, 1);
  x[0x96] = object_get_property(p, &D_001D310C, 1);
  x[0x18] = *(unsigned int*)(p + 0x130);
  state_enter(p, x);
  y = (unsigned int*)object_get_property(p, &str_CurrentHealth, 3);
  x[0x97] = (unsigned int)y;
  x[0x98] = *y;
  set_actor_model_path(p);
  x[0x95] = actor_build_anim_set(p, &D_001D3104);
  set_asset_path(&D_001D29C7);
  x[0x9a] = func_00081B80(*(int*)(object_find_descendant(p, &D_001D30FC) + 0x2c));
  x[0x9b] = func_00081B80(*(int*)(object_find_descendant(p, &D_001D30F4) + 0x2c));
  x[0x9c] = sound_find(p, &D_001D30E0);
  x[0x9d] = sound_find(p, &D_001D30D0);
}

// Per-frame AI for one enemy object: ticks its energy bar and its state machine (state at
// self+0x98), updates its light and sound levels from the energy fraction, and grabs the
// player when the player is within range and the enemy is free to attack.
void func_0001DFA0(int obj)
{
  extern float float_0_0, frame_time, float_half, D_001D288C, float_epsilon_1e_6, D_001D314C, D_001D27FC, D_001D313C;
  extern char D_00307D6C, D_002EDCD0, D_0000FFFF, D_001D3140;
  extern int g_player;
  float object_get_scaled_damage(...);
  int object_try_spawn_drop(...);
  int sound_play(...);
  int object_start_reaction_timer(char *, float, int, int);
  int anim_play(int, int, int, int, int, float);
  int anim_is_playing(...);
  int func_00056C00(...);
  int func_0007A4D0(...);
  int node_set_enabled(...);
  int func_00099EB0(...);
  int func_000A1D10(int, int, int, void *, float, float);
  int node_get_front_matrix(...);
  int vec3_sub(...);
  float vec3_length_sq(...);
  int *object_get_property(...);
  float func_0012EA00(...);
  int node_set_opacity(int, float, int);
  char func_00103130(...);
  int sound_stop(...);
  int self;
  char *ctl;
  float *energy;
  float t;
  int *pstate;
  int *anim;
  int state;
  int player_mtx, obj_mtx;
  float delta[3];
  float radius;

  self = *(int *)(obj + 0x110);
  ctl = (char *)(obj + 0x150);
  // Drain the energy bar (self+0x25c points at the current value, self+0x260 is the max)
  // while it's not being refilled.
  if (*(char *)(obj + 0x174) == 0) {
    energy = *(float **)(self + 0x25c);
    if (*energy > float_0_0 && *energy < *(float *)(self + 0x260)) {
      *energy = float_half * *(float *)(self + 0x260) * frame_time + *energy;
      energy = *(float **)(self + 0x25c);
      if (*energy > *(float *)(self + 0x260))
        *(int *)energy = *(int *)(self + 0x260);
    }
  }
  // State machine: 0xf = attacking, 0x10 = stunned, 0x82 = hit, default = idle.
  switch (*(int *)(self + 0x98)) {
  case 0xf:
    if (ctl[0x24] != 0 && (ctl[0x24] = 0, *(int *)(ctl + 0x28) == 9)) {
      t = object_get_scaled_damage(obj);
      *(int *)(ctl + 0x10) = 0;
      energy = *(float **)(self + 0x25c);
      if (*energy > D_001D288C && t > float_epsilon_1e_6) {
        *energy = *energy - t;
        if (**(float **)(self + 0x25c) < D_001D314C) {
          object_try_spawn_drop(obj);
          *(int *)(self + 0x98) = 0x81;
          sound_play(*(int *)(self + 0x274), 0);
          object_start_reaction_timer(ctl, -1.0f, 0, 0);
          **(int **)(self + 0x25c) = 0;
        }
      }
      *(float *)(self + 0x264) = 0.4f;
    } else {
      t = *(float *)(self + 0x264) - 0.0399999991f;
      *(float *)(self + 0x264) = t;
      if (t <= float_0_0) {
        anim = *(int **)(self + 0x48);
        *(int *)(self + 0x98) = 0xd;
        anim_play(obj + 100, 2, anim[0], anim[1], anim[2], 0.1f);
        *(int *)(self + 0x150) = 0;
      }
    }
    break;
  case 0x10:
    if (anim_is_playing(obj + 100) == 0) {
      anim = *(int **)(self + 0x48);
      *(int *)(self + 0x98) = 0xd;
      anim_play(obj + 100, 2, anim[0], anim[1], anim[2], 0.1f);
      *(int *)(self + 0x150) = 0;
      func_00056C00(obj, self);
    }
    break;
  case 0x82:
    ctl[0x25] = 0;
    func_0007A4D0(obj, obj);
    node_set_enabled(*(int *)(obj + 0x2c), 0);
    *(float *)(self + 0x154) = 2.0f;
    *(int *)(self + 0x98) = 0x83;
    *(int *)(self + 0x150) = 0;
    break;
  default:
    func_00056C00(obj, self);
    break;
  }
  state = *(int *)(self + 0x98);
  if (state == 0xf) {
    if (*(int *)(ctl + 0x28) == 9 && ctl[0x25] != 0) {
      func_00099EB0(obj + 0x170);
      ctl[0x25] = 0;
      func_000A1D10(*(int *)(self + 0x254), 2, 0, &D_0000FFFF, 18.0f, 0.2f);
      *(float *)(self + 0x264) = 0.4f;
      sound_play(*(int *)(self + 0x270), 1);
    }
  } else if (state != 0x81 && state != 0x82 && state != 0x83 && D_00307D6C == 0 && D_002EDCD0 == 0) {
    // Not in a hit/stun state: grab the player if it's within the enemy's radius (self+0x74).
    node_get_front_matrix(*(int *)(g_player + 0x2c), &player_mtx);
    node_get_front_matrix(*(int *)(obj + 0x2c), &obj_mtx);
    vec3_sub(delta, player_mtx + 0x30, obj_mtx + 0x30);
    radius = *(float *)(self + 0x74);
    if (vec3_length_sq(delta) < radius * radius) {
      pstate = *(int **)(g_player + 0x110);
      if (*pstate != 0x4a && *pstate != 0x4b && *pstate != 0x33) {
        *pstate = 0x4a;
        pstate[0xdc] = *object_get_property(obj, &D_001D3140, 0);
        pstate[0xda] = *(int *)&delta[0];
        pstate[0xdb] = *(int *)&delta[2];
        func_0012EA00(pstate + 0xda);
        anim = *(int **)(self + 0x258);
        anim_play(obj + 100, 1, anim[0], anim[1], anim[2], 0);
        *(int *)(self + 0x98) = 0x10;
      }
    }
  }
  // Set the light/sound level from the energy fraction (or full when the energy is full).
  energy = *(float **)(self + 0x25c);
  if (*energy < *(float *)(self + 0x260)) {
    t = *energy / *(float *)(self + 0x260);
    node_set_opacity(*(int *)(obj + 0x2c), t, 1);
    if (*(int *)(self + 0x268) != 0 && *(int *)(self + 0x26c) != 0) {
      (*(char **)(self + 0x268))[1] = (unsigned char)(t * 100.0f);
      **(char **)(self + 0x268) = (*(char **)(self + 0x268))[1];
      (*(char **)(self + 0x26c))[1] = **(char **)(self + 0x268);
      **(char **)(self + 0x26c) = (*(char **)(self + 0x26c))[1];
      (*(char **)(self + 0x26c))[2] = (unsigned char)(t * 40.0f);
      (*(char **)(self + 0x268))[2] = (*(char **)(self + 0x26c))[2];
    }
  } else if (*(int *)(*(int *)(obj + 0x2c) + 0x128) != 0) {
    node_set_opacity(*(int *)(obj + 0x2c), 1.0f, 1);
    if (*(int *)(self + 0x268) != 0 && *(int *)(self + 0x26c) != 0) {
      (*(char **)(self + 0x268))[1] = 100;
      **(char **)(self + 0x268) = 100;
      (*(char **)(self + 0x26c))[1] = 100;
      **(char **)(self + 0x26c) = 100;
      (*(char **)(self + 0x26c))[2] = 0x28;
      (*(char **)(self + 0x268))[2] = 0x28;
    }
  }
  if (func_00103130(*(int *)(self + 0x270)) == 0 && *(int *)(obj + 0x84) != *(int *)(self + 0x254))
    sound_stop(*(int *)(self + 0x270));
}

#pragma optimize("", on)

void func_0001E4C0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x68));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x254));
  heap_free(iVar1);
  return;
}

static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}
/* Not in the original here: its callers (_func_0001EAC0, _func_00058610) are in other text_ files. A call the
   compiler can see gives the static func_0001E500 its register convention (p in eax). */
void func_0001E500_caller(int p)
{
  func_0001E500(p);
}
