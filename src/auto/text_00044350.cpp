/* 13 functions from 0x00044350 to 0x000452E8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

static int D_002EEAE0;
static int D_002EEAE4[3];

struct FollowVec3 { float x, y, z; };

struct FollowAnim { int unk_0, unk_4, unk_8; };

struct FollowOccupant { int entity; int unk_4; };

struct FollowGrid {
  char pad_0[0x68];
  int width;
  char pad_6C[0xd8 - 0x6c];
  FollowOccupant *occupants;
  char pad_DC[0xf4 - 0xdc];
  int neighbourCount;
  FollowGrid **neighbours;
};

struct FollowPath {
  char pad_0[8];
  FollowGrid *grid;
  char pad_C[0x600 - 0xc];
  int unk_600;
  int unk_604;
  float unk_608;
  int unk_60C;
  float unk_610;
};

struct FollowState {
  int mode;
  int unk_4;
  FollowAnim *idleAnim;
  char pad_C[0x4c - 0xc];
  FollowAnim *walkAnim;
  float *speed;
  char pad_54[0x6c - 0x54];
  FollowPath *path;
  float range;
  char pad_74[0x78 - 0x74];
  float radius;
  float waitRandom;
  float waitMin;
  char pad_84[0x8c - 0x84];
  float unk_8C;
  char pad_90[0x98 - 0x90];
  char hasOffset;
  char pad_99[0x130 - 0x99];
  char slot;
  char turnToWalk;
  char pad_132[2];
  float goalAngle;
  char pad_138[0x13c - 0x138];
  FollowVec3 position;
  FollowVec3 offset;
  float waitTime;
  float waitLimit;
  float angle;
  char pad_160[0x258 - 0x160];
  int leader;
  int follower;
  int trail[300];
  int trailRead;
  int trailWrite;
  float maxDistance;
  FollowVec3 jumpDirection;
  float jumpLength;
  float jumpTravelled;
  FollowGrid *previousGrid;
  char previousSlot;
};

struct FollowEntity {
  char pad_0[0x10];
  unsigned char flags;
  char pad_11[0x2c - 0x11];
  int node;
  char pad_30[0x64 - 0x30];
  int anim;
  char pad_68[0xe8 - 0x68];
  float lookX;
  float unk_EC;
  float lookZ;
  char pad_F4[0x110 - 0xf4];
  FollowState *state;
  char pad_114[0x174 - 0x114];
  char unk_174;
};

/* Copy of _func_00043A40 (text_00043710.cpp): the original file held both, and the static callee's
   register convention only comes out when its caller sees the body. */
static __declspec(noinline) void func_00043A40(float *radius, FollowState *state, FollowVec3 *out)
{
  int func_0004FDE0(...);
  FollowEntity *leader = (FollowEntity *)state->leader;
  if (leader == 0) {
    float target[4];
    func_0004FDE0(target);
    *out = *(FollowVec3 *)target;
    *radius = state->radius;
  } else {
    *out = leader->state->position;
    *radius = state->radius * 0.5f;
  }
}

/* Moves the state's position a step along its angle, unless that leaves the grid. */
static __forceinline void follow_step_forward(FollowState *state, FollowVec3 *position)
{
  int vec3_add_to(FollowVec3 *, FollowVec3 *);
  int vec3_rotate(FollowVec3 *, float *);
  int func_0012ECA0(FollowVec3 *, float);
  int func_0012E650(FollowVec3 *, FollowVec3 *);
  int func_0012F0F0(float *);
  int func_0012FCF0(float *, float);
  char func_000471B0(FollowPath *, FollowVec3 *, int);
  extern float D_001E461C;
  FollowVec3 forward;
  float rotation[16];
  forward.x = 0.0f;
  forward.y = 0.0f;
  forward.z = 1.0f;
  func_0012F0F0(rotation);
  func_0012FCF0(rotation, state->angle);
  vec3_rotate(&forward, rotation);
  func_0012ECA0(&forward, D_001E461C * *state->speed);
  vec3_add_to(position, &forward);
  if (!func_000471B0(state->path, position, 0)) {
    func_0012E650(position, &forward);
  }
}

/* Remembers the grid cells it walks through, for the entity following it. */
static __forceinline void follow_leave_trail(FollowState *state)
{
  int func_00106410(FollowGrid *, FollowVec3 *, int *);
  int func_00106070(int, int *);
  int coords[3];
  int cell;
  func_00106410(state->path->grid, &state->position, coords);
  cell = func_00106070(state->path->grid->width, coords);
  if (state->trail[state->trailWrite] != cell) {
    state->trailWrite = (state->trailWrite + 1) % 300;
    state->trail[state->trailWrite] = cell;
  }
}

/* The path's grid no longer holds the position: look for it in the neighbours. */
static __forceinline void follow_change_grid(FollowEntity *entity, FollowState *state, FollowVec3 *position)
{
  int func_00045D00(FollowPath *, FollowVec3 *);
  int func_00045CC0(FollowPath *, FollowVec3 *);
  int func_00045C20(FollowPath *, int, int);
  char func_000471B0(FollowPath *, FollowVec3 *, int);
  char func_00106150(FollowGrid *, FollowEntity *, int);
  FollowGrid *grid = state->path->grid;
  int i;
  for (i = 0; i < grid->neighbourCount; i++) {
    state->path->grid = grid->neighbours[i];
    func_00045D00(state->path, position);
    func_00045CC0(state->path, position);
    func_00045C20(state->path, 1, 0);
    if (func_000471B0(state->path, position, 0)) {
      if (state->slot != -1) {
        grid->occupants[state->slot].entity = 0;
        state->slot = func_00106150(grid->neighbours[i], entity, 1);
      }
      grid = grid->neighbours[i];
      break;
    }
  }
  state->path->grid = grid;
}

void func_00044350(FollowEntity *entity)
{
  int anim_play(int *, int, int, int, int, float);
  int anim_is_playing(int *);
  float func_00131760(void);
  int func_00131310(void);
  int vec3_sub(FollowVec3 *, FollowVec3 *, FollowVec3 *);
  int vec3_add(FollowVec3 *, FollowVec3 *, FollowVec3 *);
  int vec3_scale(FollowVec3 *, FollowVec3 *, float);
  float func_0012E9D0(FollowVec3 *);
  int func_0012F120(float *);
  char func_0004F9B0(FollowEntity *, int *, int);
  int func_0004F0F0(FollowEntity *, float *, int *);
  int func_00045D00(FollowPath *, FollowVec3 *);
  int func_00045CC0(FollowPath *, FollowVec3 *);
  int func_00045C20(FollowPath *, int, int);
  char func_00044020(FollowEntity *, FollowState *, FollowVec3 *);
  int func_00043AB0(FollowEntity *, FollowPath *, FollowVec3 *, float *);
  int func_00046F90(FollowPath *, float, float, float, float, int);
  int func_000492F0(FollowPath *, FollowVec3 *, float *);
  float func_00047510(float, float);
  char func_000471B0(FollowPath *, FollowVec3 *, int);
  int func_00047040(FollowPath *);
  char func_00047260(FollowEntity *, FollowGrid *, FollowVec3 *, FollowVec3 *);
  int func_000475E0(float *, FollowVec3 *, FollowVec3 *, float, FollowVec3 *);
  float func_00012070(float, float);
  int func_001105E0(int, float *, int);
  extern float D_001E461C;
  int vec3_add_to(FollowVec3 *, FollowVec3 *);
  int vec3_rotate(FollowVec3 *, float *);
  int func_0012ECA0(FollowVec3 *, float);
  int func_0012E650(FollowVec3 *, FollowVec3 *);
  int func_0012F0F0(float *);
  int func_0012FCF0(float *, float);
  int func_00106410(FollowGrid *, FollowVec3 *, int *);
  int func_00106070(int, int *);
  char func_00106150(FollowGrid *, FollowEntity *, int);
  FollowState *state;
  union { float radius; volatile int i; FollowVec3 forward; int coords[3]; } u;
  float &radius = u.radius;
  FollowVec3 target;
  FollowVec3 look;
  __declspec(align(16)) float matrix[16];

  state = entity->state;
  func_00043A40(&radius, state, &target);
  if (state->maxDistance > state->range) {
    state->maxDistance -= D_001E461C * state->range * 0.5f;
  }
  switch (state->mode) {
  case 0:
    state->path->unk_600 = 0;
    state->mode = 1;
    anim_play(&entity->anim, 2, state->idleAnim->unk_0, state->idleAnim->unk_4, state->idleAnim->unk_8, 0.2f);
    state->waitTime = 0.0f;
    state->waitLimit = func_00131760() * state->waitRandom + state->waitMin;
    break;
  case 1: {
    FollowVec3 delta;
    float distance;
    float range;
    vec3_sub(&delta, &target, &state->position);
    distance = func_0012E9D0(&delta);
    range = state->range;
    if (distance <= range * range && distance > radius * radius) {
      state->mode = 3;
    } else {
      state->path->unk_600 = 0;
      if ((entity->flags & 0x20) == 0) {
        state->waitTime += D_001E461C;
      }
      if (state->waitTime > state->waitLimit && (func_00131310() & 1) == 0 && func_0004F9B0(entity, &state->unk_4, 0)) {
        state->mode = 2;
      }
    }
    break;
  }
  case 2: {
    FollowVec3 delta;
    float distance;
    float range;
    vec3_sub(&delta, &target, &state->position);
    distance = func_0012E9D0(&delta);
    range = state->range;
    if (distance <= range * range && distance > radius * radius) {
      state->mode = 3;
    } else if (anim_is_playing(&entity->anim) == 0) {
      state->mode = 0;
    }
    break;
  }
  case 7: {
    FollowVec3 *position = &state->position;
    func_00045D00(state->path, position);
    func_00045CC0(state->path, position);
    func_00045C20(state->path, 1, 0);
    if (func_000471B0(state->path, position, 0)) {
      if (state->previousSlot != -1) {
        state->previousGrid->occupants[state->previousSlot].entity = 0;
        state->previousSlot = -1;
      }
      state->mode = 4;
      state->maxDistance = state->range + state->range;
    } else {
      FollowVec3 next;
      FollowVec3 step;
      FollowVec3 hit;
      vec3_scale(&step, &state->jumpDirection, D_001E461C * *state->speed);
      vec3_add(&next, position, &step);
      if (!func_00047260(entity, state->path->grid, &next, &hit)) {
        *position = next;
      } else {
        state->jumpTravelled += D_001E461C * *state->speed;
        if (state->jumpTravelled > state->jumpLength) {
          FollowGrid *grid = state->path->grid;
          int count = grid->neighbourCount;
          int next;
          u.i = 0;
          if (count > 0) {
            do {
              state->path->grid = grid->neighbours[u.i];
              func_00045D00(state->path, position);
              func_00045CC0(state->path, position);
              func_00045C20(state->path, 1, 0);
              if (func_000471B0(state->path, position, 0)) {
                if (state->slot != -1) {
                  grid->occupants[state->slot].entity = 0;
                  state->slot = func_00106150(grid->neighbours[u.i], entity, 1);
                }
                grid = grid->neighbours[u.i];
                break;
              }
              next = u.i + 1;
              count = grid->neighbourCount;
              u.i = next;
            } while (next < count);
          }
          state->path->grid = grid;
        }
      }
    }
    break;
  }
  case 3: {
    FollowVec3 *position = &state->position;
    func_00045D00(state->path, position);
    func_00045CC0(state->path, position);
    func_00045C20(state->path, 1, 0);
    if (func_00044020(entity, state, &target)) {
      anim_play(&entity->anim, 2, state->walkAnim->unk_0, state->walkAnim->unk_4, state->walkAnim->unk_8, 0.2f);
      state->mode = 7;
    } else if (func_00043AB0(entity, state->path, &target, &radius) == 0) {
      state->mode = 4;
      func_00046F90(state->path, *state->speed, D_001E461C, state->unk_8C, 0.5f, 0);
      anim_play(&entity->anim, 2, state->walkAnim->unk_0, state->walkAnim->unk_4, state->walkAnim->unk_8, 0.2f);
    } else {
      state->mode = 0;
    }
    break;
  }
  case 4: {
    FollowVec3 *position;
    if (func_00044020(entity, state, &target)) {
      state->mode = 7;
      break;
    }
    position = &state->position;
    switch (func_000492F0(state->path, position, &state->angle)) {
    case 3:
      state->goalAngle = func_00047510(state->path->unk_608, state->path->unk_610);
      state->turnToWalk = 1;
      state->mode = 8;
      break;
    case 1:
    case 2:
      func_00045D00(state->path, position);
      func_00045CC0(state->path, position);
      func_00045C20(state->path, 1, 0);
      if (func_00043AB0(entity, state->path, &target, &radius) == 0) {
        func_00046F90(state->path, *state->speed, D_001E461C, state->unk_8C, 0.5f, 0);
      } else {
        state->mode = 0;
      }
      break;
    }
    if (func_000471B0(state->path, position, 0)) {
      FollowVec3 step;
      float distance;
      float range;
      vec3_sub(&step, &target, position);
      distance = func_0012E9D0(&step);
      range = state->range;
      if (distance > range * range || distance < radius * radius) {
        func_00047040(state->path);
        state->mode = 0;
      }
    }
    break;
  }
  case 8: {
    float turn = func_00012070(state->angle, state->goalAngle);
    if (!state->turnToWalk) {
      turn *= 0.5f;
    }
    if (turn > 0.16f) {
      state->angle += 0.16f;
    } else if (turn < -0.16f) {
      state->angle -= 0.16f;
    } else {
      FollowVec3 *position = &state->position;
      if (func_000471B0(state->path, position, 0)) {
        float rotation[16];
        u.forward.x = 0.0f;
        u.forward.y = 0.0f;
        u.forward.z = 1.0f;
        func_0012F0F0(rotation);
        func_0012FCF0(rotation, state->angle);
        vec3_rotate(&u.forward, rotation);
        func_0012ECA0(&u.forward, D_001E461C * *state->speed);
        vec3_add_to(position, &u.forward);
        if (!func_000471B0(state->path, position, 0)) {
          func_0012E650(position, &u.forward);
        }
      }
      state->path->unk_600 = 0;
      state->angle = state->goalAngle;
      state->mode = state->turnToWalk ? 3 : 0;
    }
    break;
  }
  case 5:
    if (anim_is_playing(&entity->anim) == 0) {
      state->mode = 0;
    }
    break;
  }
  func_0012F120(matrix);
  look.x = entity->lookX;
  look.y = 0.0f;
  look.z = entity->lookZ;
  if (state->hasOffset) {
    func_000475E0(matrix, &look, &state->position, state->angle, &state->offset);
  } else {
    func_000475E0(matrix, &look, &state->position, state->angle, 0);
  }
  func_0004F0F0(entity, matrix, &state->unk_4);
  func_001105E0(entity->node, matrix, 1);
  if (state->follower != 0) {
    int cell;
    func_00106410(state->path->grid, &state->position, u.coords);
    cell = func_00106070(state->path->grid->width, u.coords);
    if (state->trail[state->trailWrite] != cell) {
      state->trailWrite = (state->trailWrite + 1) % 300;
      state->trail[state->trailWrite] = cell;
    }
  }
  entity->unk_174 = 0;
}

static __forceinline void list_remove(int i)
{
  D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1];
  D_002EEAE0--;
}

static __forceinline int list_pop()
{
  int last = D_002EEAE4[D_002EEAE0 - 1];
  D_002EEAE0--;
  return last;
}

template <int C>
static __forceinline void release_actor(int obj)
{
  int func_00047040(...);
  int func_000487A0(...);
  int func_00116FB0(...);
  int func_000128D0(...);
  extern int D_00307D10;
  int state;
  int other;
  int mine;
  int i;

  state = *(int *)(obj + 0x110);
  if (*(int *)(state + 0x258) != 0) {
    other = *(int *)(*(int *)(state + 0x258) + 0x110);
    *(int *)(other + 0x25c) = 0;
    *(int *)(other + 0x714) = 0;
    *(int *)(other + 0x710) = 0;
    *(int *)(state + 0x258) = 0;
    func_00047040(*(int *)(state + 0x6c));
  }
  if (*(int *)(state + 0x25c) != 0) {
    mine = *(int *)(obj + 0x110);
    other = *(int *)(*(int *)(state + 0x25c) + 0x110);
    *(int *)(mine + 0x25c) = 0;
    *(int *)(mine + 0x714) = 0;
    *(int *)(mine + 0x710) = 0;
    *(int *)(other + 0x258) = 0;
    func_00047040(*(int *)(other + 0x6c));
  }
  func_000487A0(D_00307D10, *(int *)(state + 0x6c));
  func_00116FB0(state);
  func_000128D0(obj);
  for (i = 0; i < 3; i++) {
    if (D_002EEAE4[i] == obj) {
      if (C == 0) list_remove(i);
      if (C == 1) D_002EEAE4[i] = list_pop();
      if (C == 2) D_002EEAE4[i] = D_002EEAE4[--D_002EEAE0];
      if (C == 3) { D_002EEAE0--; D_002EEAE4[i] = D_002EEAE4[D_002EEAE0]; }
      if (C == 4) { int n = D_002EEAE0 - 1; D_002EEAE4[i] = D_002EEAE4[n]; D_002EEAE0 = n; }
      if (C == 5) { int n = D_002EEAE0; int v = D_002EEAE4[n - 1]; n--; D_002EEAE4[i] = v; D_002EEAE0 = n; }
      if (C == 6) { D_002EEAE4[i] = (&D_002EEAE0)[D_002EEAE0]; D_002EEAE0--; }
      if (C == 7) { D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1]; D_002EEAE0--; break; }
      if (C == 8) { D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1]; D_002EEAE0--; i = 3; }
      if (C == 9) { D_002EEAE4[i] = (&D_002EEAE0)[D_002EEAE0--]; }
      if (C == 10) { int *p = &D_002EEAE4[i]; *p = D_002EEAE4[--D_002EEAE0]; }
      if (C == 11) { int n = D_002EEAE0; D_002EEAE0 = n - 1; D_002EEAE4[i] = (&D_002EEAE0)[n]; }
      return;
    }
  }
}

void func_00044BC0(int obj)
{
  int func_00047040(...);
  int func_000487A0(...);
  int func_00116FB0(...);
  int func_000128D0(...);
  extern int D_00307D10;
  int state;
  int other;
  int mine;
  int i;

  state = *(int *)(obj + 0x110);
  if (*(int *)(state + 0x258) != 0) {
    other = *(int *)(*(int *)(state + 0x258) + 0x110);
    *(int *)(other + 0x25c) = 0;
    *(int *)(other + 0x714) = 0;
    *(int *)(other + 0x710) = 0;
    *(int *)(state + 0x258) = 0;
    func_00047040(*(int *)(state + 0x6c));
  }
  if (*(int *)(state + 0x25c) != 0) {
    mine = *(int *)(obj + 0x110);
    other = *(int *)(*(int *)(state + 0x25c) + 0x110);
    *(int *)(mine + 0x25c) = 0;
    *(int *)(mine + 0x714) = 0;
    *(int *)(mine + 0x710) = 0;
    *(int *)(other + 0x258) = 0;
    func_00047040(*(int *)(other + 0x6c));
  }
  func_000487A0(D_00307D10, *(int *)(state + 0x6c));
  func_00116FB0(state);
  func_000128D0(obj);
  for (i = 0; i < 3; i++) {
    if (D_002EEAE4[i] == obj) {
      D_002EEAE4[i] = D_002EEAE4[--D_002EEAE0];
      return;
    }
  }
}

void __cdecl func_00044C90(int p, float *v)
{
  extern int D_00307DF8, D_00313B60, D_00313B54, D_002EEC00;
  extern char D_001D47D8, D_001D47C0, D_001D47A8;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00110060(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0002FAB0(...);
  int func_000F8FA0(...);
  int func_000F8B60(...);
  int func_00136450(...);
  int func_0011BE30(...);
  int func_000F9700(...);
  int func_0005F310(bool);
  int func_0005CCC0(...);
  int func_0005DA70(...);
  int func_00103210(...);
  int func_00102E80(...);
  __declspec(align(16)) float matrix[16];
  float pos[3];
  int x;

  x = func_000F8F40(*(int *)(p + 0x2c));
  func_00110420(*(int *)(D_00307DF8 + 0x2c), **(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c));
  func_00110480(*(int *)(x + 0xe0), *(int *)(D_00307DF8 + 0x2c), 8);
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(*(int *)(x + 0xe0), D_00313B60, 8);
  func_00110060(*(int *)(p + 0x2c), matrix);
  func_0012F5B0(pos, v, matrix);
  func_0012E590(&matrix[12], pos);
  func_001105E0(*(int *)(D_00307DF8 + 0x2c), matrix, 0);
  func_00110000(*(int *)(D_00307DF8 + 0x2c));
  func_0002FAB0(D_00307DF8);
  func_000F8FA0(D_00307DF8);
  if (D_00313B54 == 3 && D_002EEC00 == 6) {
    func_000F8B60(1, 0);
  } else {
    func_000F8B60(0, 0);
    func_00136450();
    func_0011BE30();
    func_0011BE30();
    func_000F8B60(0, 0);
    func_000F9700();
  }
  func_0005F310(v[0] != 0.0f || v[1] != 0.0f || v[2] != 0.0f);
  func_0005CCC0(1);
  func_0005DA70(0);
  func_00102E80(func_00103210(&D_001D47D8));
  func_00102E80(func_00103210(&D_001D47C0));
  func_00102E80(func_00103210(&D_001D47A8));
}

void func_00044E50(void)
{
  int func_001100A0(...);
  float func_0012E870(int, int);
  extern int D_00307DF8;
  extern int D_00324B08[2][10];
  unsigned int row;
  float best;
  int nearest;
  int matrix;
  int playerMatrix;
  int i;

  func_001100A0(*(int *)(D_00307DF8 + 0x2c), &playerMatrix);
  nearest = -1;
  for (row = 0; row < 2; row++) {
    best = 3.4028235e+38f;
    for (i = 0; i < 10; i++) {
      int obj = D_00324B08[row][i];
      if (obj == 0) {
        break;
      }
      if ((*(unsigned char *)(obj + 0x10) & 2) == 0) {
        float distance;
        func_001100A0(*(int *)(obj + 0x2c), &matrix);
        distance = func_0012E870(playerMatrix + 0x30, matrix + 0x30);
        if (distance < best) {
          best = distance;
          nearest = i;
        }
      }
    }
    if (nearest >= 0) {
      break;
    }
  }
  float offset[3] = {0.0f, 0.0f, 0.0f};
  func_00044C90(D_00324B08[row][nearest], offset);
}

void __cdecl func_00044F50(void *p) { extern int _D_002EEB04,_D_001D4D14; extern int __cdecl func_000F8F40(int); extern int __cdecl get_localized_string(int); volatile int *q=(volatile int*)p; q[0x110/4]=0; q[0x114/4]=func_000F8F40(q[0x2c/4]); if(!_D_002EEB04)_D_002EEB04=get_localized_string((int)&_D_001D4D14); }

void func_00044F90(void) {
    extern int D_002EEB70;
    D_002EEB70 = 0;
}
