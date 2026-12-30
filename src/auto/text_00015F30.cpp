/* 4 functions from 0x00015F30 to 0x00016B6B, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct MoverVec {
  float x, y, z;
  void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
  void Copy(const MoverVec &v) { x = v.x; y = v.y; z = v.z; }
};

struct Mover {
    float *anim0;
  float *anim1;
  float *speedA;
  float *speedB;
  int *unk10;
  char unk14[8];
  float radius;
  int state;
  char *unk24;
  int unk28;
  unsigned int *list;
  float dir[3];
  char *path;
  char unk40[0x64];
  float unkA4;
  float speed;
  union {
    float pos[3];
    MoverVec position;
  };
  float dist;
  float saved[3];
  char unkC8[0x90];
  float timer;
};

#pragma optimize("y", on)
#pragma optimize("y", on)
void func_00015F30(char *a)
{
  extern char *g_player;
  extern float frame_time;
  extern char sAnimationFramesStand[], D_001D2A8C[];
  void node_copy_front_matrix(int, float *);
  void func_0012F7A0(float *, float *);
  float *object_get_property(char *, char *, int);
  void anim_play(char *, int, float, float, float, float);
  float func_0012EA60(float *);
  float angle_from_xz(float, float);
  unsigned int enemy_sense_player(char *, char *, int, int, int, int);
  int anim_is_playing(char *);
  void func_0012F5B0(float *, float *, float *);
  void vec3_add_to(float *, float *);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
  void func_00047DA0(char *, unsigned int *, float, int, float, float *);
  int func_000492F0(char *, float *, float *);
  void func_00045D00(char *, float *);
  void func_00045C20(char *, int, int);
  int path_update_target(char *, float *, float);
  void func_00046F90(char *, float, float, float, float, int);
  char func_000471B0(char *, float *, int);
  char func_00011D20(char *);
  void vec3_sub(float *, float *, float *);
  float vec3_length_sq(float *);
  float vec3_length(float *);
  void vec3_scale_in_place(float *, float);
  float func_0012E8C0(float *, float *);
  void func_00045CC0(char *, float *);
  int func_000461D0(char *, char *);
  void node_get_front_matrix(int, int *);
  char func_00045E00(char *, char *, float *, int, float, int, float, int);
  void func_0007A4D0(char *, char *);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, char *);
  void object_activate(char *);
  char func_00048AE0(char *, float *, float *);
  void func_000475E0(float *, float *, float *, float, int);
  void object_snap_to_ground(char *, float *, float *, int, int, float, int);
  void object_handle_damage_event(char *, Mover *);
  void func_000476A0(char *, float *, float *);
  __declspec(align(16)) float camMtx[16];
  __declspec(align(16)) float out[16];
  float cam[4];
  MoverVec here;
  Mover *s;
  float *anim;
  float step;
  float target;
  char manual;

  node_copy_front_matrix(*(int *)(g_player + 0x2c), camMtx);
  cam[0] = *(float *)(g_player + 0xe8);
  cam[1] = *(float *)(g_player + 0xec);
  cam[2] = *(float *)(g_player + 0xf0);
  func_0012F7A0(cam, camMtx);
  s = *(Mover **)(a + 0x110);
  target = s->pos[1];
  step = *s->speedB * 0.5f;
  manual = 0;
  switch (s->state) {
  case 0: {
    float v[4];
    MoverVec w;
    __declspec(align(16)) float m[16];
    anim = object_get_property(a, sAnimationFramesStand, 0);
    anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
    s->state = 1;
    node_copy_front_matrix(*(int *)(a + 0x2c), m);
    v[0] = *(float *)(a + 0xe8);
    v[2] = *(float *)(a + 0xf0);
    v[1] = 0.0f;
    func_0012F7A0(v, m);
    s->position.Set(v[0], v[1], v[2]);
    w.Copy(*(MoverVec *)&m[8]);
    w.y = 0.0f;
    func_0012EA60(&w.x);
    s->dist = angle_from_xz(w.x, w.z);
    target = s->pos[1];
  }
  case 1:
    if (enemy_sense_player(a, s->unk14, 0, 0, 0, 0) & 2)
      s->state = 2;
    if (a[0x174]) {
      s->state = 2;
      a[0x174] = 0;
    }
    break;
  case 2:
    anim = object_get_property(a, D_001D2A8C, 0);
    anim_play(a + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
    s->state = 3;
    break;
  case 3: {
    float v[4];
    MoverVec w;
    __declspec(align(16)) float m[16];
    if (anim_is_playing(a + 0x64))
      break;
    node_copy_front_matrix(*(int *)(a + 0x2c), m);
    func_0012F5B0(&w.x, s->dir, m);
    vec3_add_to(&m[12], &w.x);
    anim = s->anim0;
    anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0);
    node_set_matrix(*(int *)(a + 0x2c), m, 0);
    node_commit_matrix(*(int *)(a + 0x2c));
    s->state = 4;
    v[0] = *(float *)(a + 0xe8);
    v[2] = *(float *)(a + 0xf0);
    v[1] = 0.0f;
    func_0012F7A0(v, m);
    s->position.Set(v[0], v[1], v[2]);
  }
  case 4:
    s->state = 5;
    func_00047DA0(s->unk40, s->list, s->speed * 0.5f, -2, *s->speedB, s->pos);
  case 5:
    if (enemy_sense_player(a, s->unk14, 0, 0, 2, 0) & 3) {
      float *pos = s->pos;
      func_00045CC0(s->path, pos);
      func_00045D00(s->path, pos);
      func_00045C20(s->path, 1, 0);
      if (*s->path) {
        ((MoverVec *)s->saved)->Copy(*(MoverVec *)pos);
        if (path_update_target(s->path, cam, s->radius) == 0) {
          func_00046F90(s->path, *s->speedA, frame_time, s->speed, 0.5f, 0);
          anim = s->anim1;
          anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
          s->state = 6;
        }
      }
    }
    func_000476A0(s->unk40, s->pos, &s->dist);
    target = s->unkA4;
    break;
  case 6: {
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float m2[16];
    MoverVec v;
    step = *s->speedA * 0.5f;
    manual = 1;
    if (func_000492F0(s->path, s->pos, &s->dist)) {
      func_00045D00(s->path, s->pos);
      func_00045C20(s->path, 1, 0);
      if (path_update_target(s->path, cam, s->radius) == 0)
        func_00046F90(s->path, *s->speedA, frame_time, s->speed, 0.5f, 0);
      else
        s->state = 7;
    }
    if (func_000471B0(s->path, s->pos, 0)) {
      if (!func_00011D20(g_player)) {
        node_copy_front_matrix(*(int *)(a + 0x2c), m2);
        node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
        vec3_sub(&v.x, &m2[12], &m[12]);
        float dist = vec3_length_sq(&v.x);
        float radius = s->radius;
        if (!(dist < radius * radius))
          break;
      }
      s->state = 7;
    }
    break;
  }
  case 7: {
    __declspec(align(16)) float m[16];
    MoverVec v;
    unsigned int i;
    int best;
    float bestDot;
    node_copy_front_matrix(*(int *)(a + 0x2c), m);
    best = -1;
    bestDot = -2.0f;
    for (i = 0; i < s->list[0]; i++) {
      vec3_sub(&v.x, (float *)(s->list[1] + i * 16), &m[12]);
      float d = vec3_length(&v.x);
      if (d < (float)*(int *)(s->path + 0xc) * *(float *)(s->unk24 + 0x74) * 0.5f) {
        vec3_scale_in_place(&v.x, 1.0f / d);
        float dot = func_0012E8C0(&v.x, &m[8]);
        if (dot > bestDot) {
          bestDot = dot;
          best = i;
        }
      }
    }
    if (best != -1)
      func_00045CC0(s->path, (float *)(s->list[1] + best * 16));
    func_00045D00(s->path, s->pos);
    func_00045C20(s->path, 1, 0);
    if (func_000461D0(s->path, s->path + 0xf0) == 0) {
      s->state = 8;
      func_00046F90(s->path, *s->speedB, frame_time, s->speed, 3.4028235e38f, 0);
      anim = s->anim0;
      anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
      func_000492F0(s->path, s->pos, &s->dist);
    } else {
      int node;
      func_00045D00(s->path, s->pos);
      func_00045CC0(s->path, s->saved);
      func_00045C20(s->path, 0, 0);
      node_get_front_matrix(*(int *)(a + 0x2c), &node);
      anim = s->anim0;
      anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
      s->state = func_00045E00(s->path, s->unkC8, s->pos, node + 0x20, *s->speedB, 0, s->speed, 0) ? 12 : 4;
    }
    break;
  }
  case 12:
    if (func_00048AE0(s->unkC8, s->pos, &s->dist))
      s->state = 7;
    break;
  case 8:
    target = *(float *)(s->path + 0xf4);
    if (func_000492F0(s->path, s->pos, &s->dist) == 2)
      s->state = 4;
    break;
  case 10:
    manual = 1;
    if (!a[0x175]) {
      s->state = 11;
      func_0007A4D0(a, a);
      node_set_enabled(*(int *)(a + 0x2c), 0);
      s->timer = 2.0f;
    }
    break;
  case 11:
    manual = 1;
    if (s->timer > 0.0f) {
      s->timer -= frame_time;
      if (s->timer <= 0.0f) {
        func_0007A5C0(*(int *)(a + 0x2c), a);
        s->timer = -1.0f;
        object_activate(a);
        *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  case 9:
    if (!anim_is_playing(a + 0x64)) {
      func_00045D00(s->path, s->pos);
      func_00045C20(s->path, 1, 0);
      if (path_update_target(s->path, cam, s->radius) == 0) {
        anim = s->anim1;
        anim_play(a + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
        func_00046F90(s->path, *s->speedA, frame_time, s->speed, 0.5f, 0);
        s->state = 6;
      } else {
        s->state = 7;
      }
    }
    break;
  }
  here.x = *(float *)(a + 0xe8);
  here.z = *(float *)(a + 0xf0);
  here.y = 0.0f;
  func_000475E0(out, &here.x, s->pos, s->dist, 0);
  step = frame_time * step;
  if (manual) {
    object_snap_to_ground(a, out, s->pos, *s->unk10, 0, step, 0);
  } else {
    float y = s->pos[1] - step;
    if (y > target) {
      s->pos[1] = y;
    } else {
      y = step + s->pos[1];
      if (y < target)
        s->pos[1] = y;
      else
        s->pos[1] = target;
    }
  }
  node_set_matrix(*(int *)(a + 0x2c), out, 1);
  if (a[0x174])
    object_handle_damage_event(a, s);
}

void _func_00016940(int param_1) { extern int D_00307D10; int _func_000487A0(int,int); int heap_free(int); int object=*(int *)(param_1+0x110); _func_000487A0(D_00307D10,*(int *)(object+0x3c)); heap_free(object); }

#pragma optimize("y", on)
void _func_00016970(int *param_1) { extern char D_001D2B20,D_001D2B18,D_001D2B10,D_001D2B08; int _func_00110300(int,const char *,int); int *self=param_1; int object=self[0]; self[10]=_func_00110300(*(int *)(object+0x2c),&D_001D2B20,0x18); self[11]=_func_00110300(*(int *)(object+0x2c),&D_001D2B18,0x18); self[12]=_func_00110300(*(int *)(object+0x2c),&D_001D2B10,0x18); self[13]=_func_00110300(*(int *)(object+0x2c),&D_001D2B08,0x18); }

// Starts an object's timed state: takes its transform, flags it, sets the state
// globals, and arms a three-second timer from the current game time.
void _func_000169D0(int obj)
{
  extern float D_00307DB4;
  extern char D_001D2B50, D_001D2B40, D_001D2B30, D_001D2B28;
  extern int D_002EB030, D_002EB038, D_002EB03C, D_002EB040, D_002EB068, g_scene, D_00307DF8;
  extern char D_002EB054, D_002EB06C, D_002EB06D;
  extern float D_002EB034, g_game_time, D_001D2808;
  int _func_0006B5A0(int, char *);
  int node_unlink(int, int);
  int node_link(int, int, int);
  int node_copy_front_matrix(int, void *);
  int node_set_opacity(int, int, int);
  int _func_0012F7A0(void *, void *);
  int node_get_scene(int);
  int _func_0005C500(int *, int, void *, float);
  int *_func_0009C7A0(int, char *, int);
  int _func_0012F610(int *, void *);
  int _func_001031C0(int, char *);
  int _func_00103990(int, int);
  int _func_001031A0(int, int);
  void _func_00016970(int *);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) int v[4];
  _func_0006B5A0(obj, &D_001D2B50);
  D_002EB030 = obj;
  node_unlink(*(int *)(obj + 0x2c), **(int **)(*(int *)(obj + 0x2c) + 0x2c));
  node_link(*(int *)(g_scene + 0xe0), *(int *)(obj + 0x2c), 8);
  node_copy_front_matrix(*(int *)(obj + 0x2c), m1);
  *(unsigned short *)(obj + 0x10) |= 0x80;
  node_set_opacity(*(int *)(obj + 0x2c), 0x3f800000, 1);
  v[0] = *(int *)(obj + 0xe8);
  v[1] = *(int *)(obj + 0xec);
  v[2] = *(int *)(obj + 0xf0);
  _func_0012F7A0(v, m1);
  _func_0005C500(&D_002EB038, node_get_scene(*(int *)(obj + 0x2c)), v, 200.0f);
  D_002EB038 = 0;
  D_002EB054 = 1;
  if (D_002EB06C) {
    D_002EB03C = *_func_0009C7A0(D_00307DF8, &D_001D2B40, 0);
    D_002EB040 = *_func_0009C7A0(D_00307DF8, &D_001D2B30, 0);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m2);
    _func_0012F610(&D_002EB038, m2);
  } else {
    D_002EB03C = 0x41a00000;
    D_002EB040 = 0;
  }
  D_002EB034 = g_game_time + 3.0f;
  D_002EB068 = _func_001031C0(obj, &D_001D2B28);
  _func_00103990(D_002EB068, 1);
  _func_001031A0(D_002EB068, 0);
  D_002EB06D = 0;
  _func_00016970(&D_002EB030);
}

