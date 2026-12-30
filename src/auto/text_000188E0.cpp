/* 7 functions from 0x000188E0 to 0x000195A0, found by Ghidra. */
#include "common.h"

struct Block19480 { unsigned int x[0x44]; };

extern int D_00307D10;
extern int func_000487A0(int, int);
extern int heap_free(int);
extern void *func_00116A90(int, int, int);
extern void func_0009DAF0(void *);
extern void func_00012D60(void *, int);
void func_000188E0(int param_1)
{
  struct Part { int object; int state; int pad[3]; };
  struct Data { int state; char pad_4[0x7c]; char body[0x18]; int prop; char pad_9c[0x4c]; int unk_0xe8; char pad_ec[0x1e8]; int kind; int unk_0x2d8; int pad_2dc; Part parts[3]; int unk_0x31c; int unk_0x320; int anim[2]; char unk_0x32c; };
  int func_00116A90(...), asset_list_load(...), func_00048720(...), func_0009C7A0(...);
  int func_0013E469(...), object_find_descendant(...), node_set_enabled(...), node_unlink(...);
  int node_link(...), func_00115100(...);
  extern int D_00307D10;
  extern char D_001D2CC4, D_001D2CB0, D_001D2CA8, D_001D2CA0, D_001D2C98;
  char *self = (char *)param_1;
  char name[52];
  Data **slot = (Data **)(self + 0x110);
  Data *d = *slot = (Data *)func_00116A90(0x330, 1, 1);
  d->kind = *(int *)(self + 0x130);
  asset_list_load(self, d->body);
  d->unk_0xe8 = func_00048720(D_00307D10, 0x11, d->kind, self);
  d->prop = func_0009C7A0(self, &D_001D2CC4, 0);
  d->state = 0;
  d->unk_0x2d8 = *(int *)func_0009C7A0(self, &D_001D2CB0, 0);
  int parent = **(int **)(*(int *)(self + 0x2c) + 0x2c);
  for (int i = 0; i < 3; i++) {
    func_0013E469(name, &D_001D2CA8, i + 1);
    int obj = object_find_descendant(self, name);
    node_set_enabled(*(int *)(obj + 0x2c), 0);
    d->parts[i].object = obj;
    d->parts[i].state = 0;
    node_unlink(*(int *)(obj + 0x2c), **(int **)(*(int *)(obj + 0x2c) + 0x2c));
    node_link(parent, *(int *)(obj + 0x2c), 8);
  }
  d->anim[0] = func_00115100(*(int *)(self + 0x98), &D_001D2CA0);
  d->anim[1] = func_00115100(*(int *)(self + 0x98), &D_001D2C98);
  d->unk_0x320 = 0;
  d->unk_0x32c = 1;
  d->prop = 0;
}

// Updates one of the enemy's three watch parts (the state block's parts[idx]):
// 0 idle, 1 start its animation and hook it to the enemy's node, 2 track the
// player's head with a box test (moves to 3 on a hit), 3 fall back and drop.
// After 5 seconds in states 2 and 3 it returns to idle.
void _func_00018A40(int enemy, int data, int idx)
{
  typedef struct { float x, y, z; } Vec3;
  typedef struct { float x, y, z, w; } Vec4;
  typedef struct { __declspec(align(16)) float m[4][4]; } Mtx;
  typedef struct { int obj; int state; float speed; float vy; float timer; } Item;
  int node_set_enabled(...);
  int node_copy_front_matrix(...);
  int func_00115100(...);
  int mesh_get_bone_matrix(...);
  int MatrixMultiplyInPlace(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_0012ED20(Vec3 *, float *, float);
  int func_0012E590(...);
  int func_0012F7A0(...);
  int func_0012F420(...);
  int matrix_multiply(...);
  char obb_overlap_test(...);
  char func_00011D20(...);
  extern float frame_time;
  extern char D_001D2CA0;
  extern int D_00307DF8;
  Item *part = (Item *)(data + 0x2e0 + idx * 0x14);
  Mtx bone_mtx;
  Mtx part_mtx;

  switch (part->state) {
  case 0:
    node_set_enabled(*(int *)(part->obj + 0x2c), 0);
    break;
  case 1: {
    int node;
    node_set_enabled(*(int *)(part->obj + 0x2c), 1);
    part->state = 2;
    node_copy_front_matrix(*(int *)(enemy + 0x2c), &part_mtx);
    node = func_00115100(*(int *)(enemy + 0x98), &D_001D2CA0);
    mesh_get_bone_matrix(*(int *)(enemy + 0x98), node, &bone_mtx);
    MatrixMultiplyInPlace(&bone_mtx, &part_mtx);
    node_set_matrix(*(int *)(part->obj + 0x2c), &bone_mtx, 0);
    node_commit_matrix(*(int *)(part->obj + 0x2c));
    part->speed = 2000.0f;
    part->vy = -10.0f;
    part->timer = 0.0f;
    break;
  }
  case 2: {
    Vec3 step;
    Vec4 pos;
    Vec3 ext;
    Mtx world;

    part->timer += frame_time;
    if (part->timer > 5.0f) {
      node_set_enabled(*(int *)(part->obj + 0x2c), 0);
      part->state = 0;
    }
    node_copy_front_matrix(*(int *)(part->obj + 0x2c), &part_mtx);
    part->speed *= 0.8f;
    part->vy += frame_time * 14.0f;
    func_0012ED20(&step, part_mtx.m[2], frame_time * part->speed);
    step.y += frame_time * part->vy;
    func_0012E590(part_mtx.m[3], &step);
    node_set_matrix(*(int *)(part->obj + 0x2c), &part_mtx, 0);
    pos.x = ((Vec3 *)(D_00307DF8 + 0xe8))->x;
    pos.y = ((Vec3 *)(D_00307DF8 + 0xe8))->y;
    pos.z = ((Vec3 *)(D_00307DF8 + 0xe8))->z;
    pos.z += *(float *)(D_00307DF8 + 0xfc) * 2.0f;
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &bone_mtx);
    func_0012F7A0(&pos, &bone_mtx);
    *(Vec3 *)bone_mtx.m[3] = *(Vec3 *)&pos;
    ext.x = 40.0f;
    ext.y = 40.0f;
    ext.z = 40.0f;
    func_0012F420(&part_mtx);
    matrix_multiply(&world, &bone_mtx, &part_mtx);
    if (obb_overlap_test(&ext, &world, D_00307DF8 + 0xf4) && !func_00011D20(D_00307DF8)) {
      char *hit = (char *)(D_00307DF8 + 0x150);
      hit[0x24] = 1;
      *(int *)(hit + 0x10) = part->obj;
      part->state = 3;
    }
    break;
  }
  case 3: {
    Vec3 fall;

    part->timer += frame_time;
    if (part->timer > 5.0f) {
      node_set_enabled(*(int *)(part->obj + 0x2c), 0);
      part->state = 0;
    }
    node_copy_front_matrix(*(int *)(part->obj + 0x2c), &bone_mtx);
    part->vy += frame_time * 14.0f;
    fall.x = 0.0f;
    fall.y = frame_time * part->vy;
    fall.z = 0.0f;
    func_0012E590(bone_mtx.m[3], &fall);
    node_set_matrix(*(int *)(part->obj + 0x2c), &bone_mtx, 0);
    break;
  }
  }
}

float func_00018D90(int param_1)
{
  int node_copy_front_matrix(...), func_0012F7A0(...), vec3_sub(...), func_0012F6D0(...);
  float func_0012EA60(...);
  float func_00131550(float);
  extern int g_player;
  extern float D_001D2CE8, D_001D2CE4;
  float v[3];
  int b[4], a[4];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[56];
  float r;

  node_copy_front_matrix(*(int *)(param_1 + 0x2c), m1);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), m2);
  a[0] = *(int *)(param_1 + 0xe8);
  a[1] = *(int *)(param_1 + 0xec);
  a[2] = *(int *)(param_1 + 0xf0);
  b[0] = *(int *)(g_player + 0xe8);
  b[1] = *(int *)(g_player + 0xec);
  b[2] = *(int *)(g_player + 0xf0);
  func_0012F7A0(a, m1);
  func_0012F7A0(b, m2);
  vec3_sub(v, b, a);
  v[1] = 0.0f;
  func_0012EA60(v);
  func_0012F6D0(v, m1);
  r = -func_00131550(v[0] / v[2]);
  if (r > D_001D2CE8) return D_001D2CE8;
  if (r < D_001D2CE4) r = D_001D2CE4;
  return r;
}

struct Vec4_18EB0 { float x, y, z, w; };

#pragma optimize("y", on)
// Enemy that watches for the player: when the player stands in front of it, it
// plays its alert animation and tracks them, turning its head toward them each
// frame. The state (the first int of the state block) is 0 start, 1 watch,
// 2 alert, 3 hold, 4 done; func_00018A40 then updates each of its three sub-objects.
void enemy_watch_update(int enemy)
{
  struct Check {
    static __forceinline bool inFront(int enemy, int *state)
    {
      extern int D_00307DF8;
      extern float D_001D2CEC;
      int node_get_front_matrix(...);
      int func_0012F7A0(...);
      float func_0012EA60(...);
      int func_0012F6D0(...);
      __declspec(align(16)) Vec4_18EB0 v;
      float d[3];
      int h1, h2;
      v.x = *(float *)(D_00307DF8 + 0xe8);
      v.y = *(float *)(D_00307DF8 + 0xec);
      v.z = *(float *)(D_00307DF8 + 0xf0);
      v.w = *(float *)(D_00307DF8 + 0xf4);
      node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &h1);
      func_0012F7A0(&v, h1);
      d[0] = v.x - *(float *)&state[0x6e];
      d[1] = 0.0f;
      d[2] = v.z - *(float *)&state[0x70];
      if (!(d[0] * d[0] + d[2] * d[2] < D_001D2CEC)) return false;
      func_0012EA60(d);
      node_get_front_matrix(*(int *)(enemy + 0x2c), &h2);
      func_0012F6D0(d, h2);
      return d[2] > 0.5f;
    }
    static __forceinline void rotate(void *mat, float x, float y, float z, float w)
    {
      int func_00068DA0(...);
      __declspec(align(16)) Vec4_18EB0 v;
      v.x = x;
      v.y = y;
      v.z = z;
      v.w = w;
      func_00068DA0(mat, &v, 0);
    }
  };
  int state_enter(...);
  int func_00056C00(...);
  extern float frame_time;
  extern char D_001D2CC4[];
  extern int D_00307DF8;
  extern int D_00307D04;
  int func_000A22B0(...);
  float func_000A2310(...);
  int func_000A2370(...);
  int func_000A22D0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int path_update_target(...);
  int func_00046F90(...);
  int func_001156D0(...);
  int func_0012F120(...);
  int func_00116800(...);
  int func_001155F0(...);
  int func_00116820(...);
  int func_00018A40(...);
  int node_copy_front_matrix(...);
  int *func_0009C7A0(...);
  char func_00011D20(...);
  float func_00018D90(...);
  int *state;
  int *anim;
  bool alert;
  int i;
  float target_angle;
  __declspec(align(16)) char rot_mat[64];

  state = *(int **)(enemy + 0x110);
  alert = false;
  switch (*state) {
  case 0:
    state[0x20] = 2;
    state_enter(enemy, state + 0x20);
    *state = 1;
    break;
  case 1:
    func_00056C00(enemy, state + 0x20);
    if (state[0x46] == 0x17 && Check::inFront(enemy, state)) {
      anim = func_0009C7A0(enemy, D_001D2CC4, 0);
      func_000A22B0(enemy + 100, 1, anim[0], anim[1], anim[2], 0x3e4ccccd);
      *state = 2;
      *(char *)&state[0xb7] = 1;
    }
    break;
  case 2:
    if (func_00011D20(enemy) != 0) {
      func_000A22D0(enemy + 100);
      *state = 1;
      break;
    }
    alert = true;
    if (*(char *)&state[0xb7] != 0) {
      if (*(float *)&state[0xb6] <= func_000A2310(enemy + 100)) {
        *(char *)&state[0xb7] = 0;
        for (i = 0; i < 3; i++) {
          if (state[i * 5 + 0xb9] == 0) {
            state[i * 5 + 0xb9] = 1;
            break;
          }
        }
      }
    } else {
      alert = false;
    }
    if (func_000A2370(enemy + 100) == 0) {
      anim = (int *)state[0x21];
      *state = 3;
      func_000A22B0(enemy + 100, 2, anim[0], anim[1], anim[2], 0x3e4ccccd);
      state[199] = 0;
      if (Check::inFront(enemy, state)) {
        anim = func_0009C7A0(enemy, D_001D2CC4, 0);
        func_000A22B0(enemy + 100, 1, anim[0], anim[1], anim[2], 0x3e4ccccd);
        *state = 2;
        *(char *)&state[0xb7] = 1;
      }
    }
    break;
  case 3:
    if (func_00011D20(enemy) != 0) {
      func_000A22D0(enemy + 100);
      *state = 1;
    }
    if ((*(float *)&state[199] += frame_time) > 0.5f) {
      *state = 1;
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), rot_mat);
      func_00045D00(state[0x3a], state + 0x6e);
      func_00045C20(state[0x3a], 1, 0);
      if (path_update_target(state[0x3a], rot_mat + 0x30, state[0x3d]) == 0) {
        anim = (int *)state[0x34];
        func_000A22B0(enemy + 100, 2, anim[0], anim[1], anim[2], 0x3e4ccccd);
        func_00046F90(state[0x3a], *(int *)state[0x35], *(int *)&frame_time, state[0x42], 0, 0);
        state[0x46] = 0x17;
      } else {
        state[0x46] = 0x11;
      }
      *state = 1;
    }
    break;
  }
  if (state[0x46] == 0x83) *state = 4;
  if (alert) {
    target_angle = func_00018D90(enemy);
    *(char *)&state[0xcb] = 0;
  } else {
    target_angle = 0.0f;
  }
  if (*(char *)&state[0xcb] == 0) {
    if (*(float *)&state[200] == 0.0f && !alert) {
      *(char *)&state[0xcb] = 1;
      func_001156D0(*(int *)(enemy + 0x98));
    }
    if (*(char *)&state[0xcb] == 0) {
      if (*(float *)&state[200] + 0.1f < target_angle)
        *(float *)&state[200] = *(float *)&state[200] + 0.1f;
      else if (*(float *)&state[200] - 0.1f > target_angle)
        *(float *)&state[200] = *(float *)&state[200] - 0.1f;
      else
        *(float *)&state[200] = target_angle;
      func_0012F120(rot_mat);
      Check::rotate(rot_mat, 0.0f, 1.0f, 0.0f, *(float *)&state[200]);
      func_00116800(D_00307D04);
      func_001155F0(*(int *)(enemy + 0x98), state[0xca], rot_mat);
      func_00116820();
    }
  }
  i = 0;
  do {
    func_00018A40(enemy, state, i);
    i++;
  } while (i != 3);
}
#pragma optimize("", on)
int _func_00019440(int param_1) { func_000487A0(D_00307D10, *(int *)(*(int *)(param_1 + 0x110) + 0xE8)); return heap_free(*(int *)(param_1 + 0x110)); }

void *func_00019480(void *arg)
{
    void *p = func_00116A90(0x160, 1, 1);
    *(Block19480 *)p = *(Block19480 *)arg;
    *((unsigned char *)p + 0x12) = 0xC;
    func_0009DAF0(p);
    func_00012D60(p, 0x28);
    return p;
}

void func_000194C0(char *p)
{
  int func_00110300(int, void *, int);
  float *object_get_property(void *, void *, int);
  extern char D_001D2D40, D_001D2D34, D_001D2D28, D_001D2D20, D_001D2D14, D_001D2D08, D_001D2CFC, D_001D2CF0;

  *(int *)(p + 0x120) = 0;
  *(int *)(p + 0x110) = func_00110300(*(int *)(p + 0x2c), &D_001D2D40, 0x18);
  *(int *)(p + 0x114) = func_00110300(*(int *)(p + 0x2c), &D_001D2D34, 0x18);
  *(int *)(p + 0x118) = func_00110300(*(int *)(p + 0x2c), &D_001D2D28, 0x18);
  *(int *)(p + 0x11c) = func_00110300(*(int *)(p + 0x2c), &D_001D2D20, 0x18);
  *(int *)(p + 0x12c) = *(int *)object_get_property(p, &D_001D2D14, 0);
  *(float *)(p + 0x130) = *object_get_property(p, &D_001D2D08, 0) * 0.25f;
  *(int *)(p + 0x134) = *(int *)object_get_property(p, &D_001D2CFC, 0);
  {
    float v = *object_get_property(p, &D_001D2CF0, 0) * 0.25f;
    *(int *)(p + 0x120) = 0;
    *(char *)(p + 0x150) = 1;
    *(float *)(p + 0x138) = v;
  }
}

