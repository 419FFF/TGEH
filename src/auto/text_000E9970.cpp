/* 7 functions from 0x000E9970 to 0x000EA514, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* D_00323E88 and D_00323EAC: the two animated objects this file moves. */
struct Mover { int obj; int state; float timer; float vx; float vy; int anim; };

/* The inlined body of func_000BC990: put obj where the named object is. */
static __forceinline void copy_transform(int obj, char *name)
{
  int find_object_by_name(char *);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  __declspec(align(16)) float m[16];
  int source = *(int *)(find_object_by_name(name) + 0x2c);
  node_copy_front_matrix(source, m);
  node_set_matrix(*(int *)(obj + 0x2c), m, 1);
}

/* A random number from lo to lo + range. */
static __forceinline float random_from(float lo, float range)
{
  float func_00131760(void);
  return func_00131760() * range + lo;
}

/* Launches the first object off the second when it is less than 100 above it. */
static __forceinline bool launch_when_close(void)
{
  extern float D_00323E94, D_00323E98;
  extern int D_00323E8C, D_00323E88, D_00323EAC;
  void node_copy_front_matrix(int, float *);
  float Cos(float);
  float Sin(float);
  __declspec(align(16)) float m[16];
  float n[16];
  float d, speed;
  node_copy_front_matrix(*(int *)(D_00323E88 + 0x2c), m);
  node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), n);
  d = m[13] - n[13] - 50.0f;
  if (d > 0.0f && d < 100.0f) {
    D_00323E8C = 4;
    d *= 0.01f;
    d *= 1.3089969f;
    speed = random_from(5000.0f, 2500.0f);
    D_00323E94 = Cos(d) * speed;
    speed = random_from(2000.0f, 1000.0f);
    D_00323E98 = Sin(d) * speed;
    return true;
  }
  return false;
}

#pragma optimize("y", on)
static __declspec(noinline) void func_000E9970(Mover *s)
{
  extern float frame_time, D_00323E94, D_00323E98;
  extern int D_00323E8C, D_00323E88, D_00323EAC;
  void node_copy_front_matrix(int, float *);
  float Cos(float);
  float Sin(float);
  __declspec(align(16)) float m[16];
  float n[16];
  float d, speed;
  s->timer = frame_time + s->timer;
  switch (s->state) {
  case 1:
    if (s->timer > 0.1f) s->state = 2;
    return;
  case 3:
    if (s->timer > 0.1f && D_00323E8C != 4) {
      node_copy_front_matrix(*(int *)(D_00323E88 + 0x2c), m);
      node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), n);
      d = m[13] - n[13] - 50.0f;
      if (d > 0.0f && d < 100.0f) {
        D_00323E8C = 4;
        d *= 0.01f;
        d *= 1.3089969f;
        speed = random_from(5000.0f, 2500.0f);
        D_00323E94 = Cos(d) * speed;
        speed = random_from(2000.0f, 1000.0f);
        D_00323E98 = Sin(d) * speed;
      }
      s->state = 4;
    }
    return;
  case 4:
    if (s->timer > 1.0f) s->state = 5;
    return;
  }
}

// Runs one step of a Mover's state machine: launch, rise, then fall and land on the
// second object (its matrix in `target`). Moves the first object's matrix each frame.
static __declspec(noinline) void func_000E9AE0(int *mover)
{
  extern float frame_time, D_00323ED4, D_00323E68, D_00323ECC, D_00323ED0, D_00323E6C, D_00323E74, D_00323ED8, D_00323EDC;
  extern int D_00323EAC;
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, float *, int);
  Mover *p = (Mover *)mover;
  __declspec(align(16)) float self[16];
  __declspec(align(16)) float target[16];
  p->timer = frame_time + p->timer;
  switch (p->state) {
  case 1:
    p->state = 2;
    p->timer = 0.0f;
    p->vx = 0.0f;
    p->vy = 0.0f;
    D_00323ED8 = 0.0f;
    return;
  case 2:
    p->vx += frame_time * 400.0f;
    p->vy -= frame_time * 300.0f;
    node_copy_front_matrix(*(int *)(p->obj + 0x2c), self);
    node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), target);
    self[12] += D_00323ED4 * p->vx * frame_time;
    self[13] += frame_time * p->vy;
    self[14] += D_00323E68 * p->vx * frame_time;
    node_set_matrix(*(int *)(p->obj + 0x2c), self, 1);
    if (p->timer > 1.0f) {
      p->state = 3;
      p->timer = 0.0f;
    }
    return;
  case 3:
    p->vy -= frame_time * 400.0f;
    node_copy_front_matrix(*(int *)(p->obj + 0x2c), self);
    node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), target);
    self[13] += frame_time * p->vy;
    if (self[13] < target[13]) {
      self[13] = target[13];
      p->state = 5;
      p->timer = 0.0f;
    }
    node_set_matrix(*(int *)(p->obj + 0x2c), self, 1);
    return;
  case 4:
    p->vy -= frame_time * 1000.0f;
    node_copy_front_matrix(*(int *)(p->obj + 0x2c), self);
    node_copy_front_matrix(*(int *)(D_00323EAC + 0x2c), target);
    self[12] += D_00323ECC * p->vx * frame_time;
    self[13] += frame_time * p->vy;
    self[14] += D_00323ED0 * p->vx * frame_time;
    D_00323E6C += D_00323ECC * p->vx * frame_time;
    D_00323E74 += D_00323ED0 * p->vx * frame_time;
    D_00323ED8 += frame_time * p->vx;
    if (D_00323ED8 > D_00323EDC) D_00323EDC = D_00323ED8;
    if (self[13] < target[13]) {
      self[13] = target[13];
      p->state = 5;
      p->timer = 0.0f;
    }
    node_set_matrix(*(int *)(p->obj + 0x2c), self, 1);
    return;
  }
}

// Runs this scene's small state machine (D_00323E84): state 0 waits for the
// tracked object to become active, then starts two movers; state 1 starts the
// second mover's move once the first has finished and, when both are done, goes
// back to 0 and copies the tracked object's position out. State 2 resets at once.
// Then it updates both movers and draws the view with the given parameters.
void func_000E9D90(void)
{
  extern float D_00323E80, frame_time, D_00323E90, D_00323EB4, D_00323EC8, D_00323E6C, D_00323E70, D_00323E74;
  extern int D_00323E84, D_00323E88, D_00323E8C, D_00323E9C, D_00323EAC, D_00323EB0, D_00323EBC, D_00323EC0;
  extern int D_00313AF8, D_00307D08;
  extern char D_0000FFFF, D_001DC6BC, D_001DC6C8, D_001DC6D4, D_002EEE00;
  int find_object_by_name(char *);
  void node_copy_front_matrix(int, float *);
  void func_000A1D10(int, int, int, int, float, int);
  float func_000A1EE0(int);
  void func_000A1F10(int, float);
  void func_000BC990(int, char *);
  void func_0012F120(float *);
  void func_00011E30(float *, char *, float *);
  __declspec(align(16)) float view_mtx[16];
  float progress;

  D_00323E80 = 0.0399999991f + D_00323E80;
  switch (D_00323E84) {
  case 0:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0) {
      D_00323E84 = 1;
      D_00323E80 = 0.0f;
      D_00323EC8 = 0.0f;
      func_000A1D10(D_00323EBC, 1, 0, 8, 24.0f, 0);
      D_00323EB0 = 1;
      func_000A1D10(D_00323E9C, 2, 0, (int)&D_0000FFFF, 24.0f, 0);
      D_00323E8C = 1;
      D_00323E90 = 0.0f;
    }
    break;
  case 1:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0 && D_00323EB0 == 2) {
      func_000A1D10(D_00323EC0, 1, 8, (int)&D_0000FFFF, 24.0f, 0);
      D_00323EB0 = 3;
      D_00323EB4 = 0.0f;
    }
    progress = func_000A1EE0(D_00323EC0);
    if (progress >= 18.0f && progress < 30.0f)
      func_000A1F10(D_00323EC0, 34.0f);
    if (D_00323EB0 == 5 && D_00323E8C == 5 && *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0) {
      __declspec(align(16)) float pos_mtx[16];
      D_00323E84 = 0;
      D_00323E8C = 0;
      D_00323EB0 = 0;
      func_000BC990(D_00323E88, &D_001DC6C8);
      func_000BC990(D_00323EAC, &D_001DC6BC);
      node_copy_front_matrix(*(int *)(find_object_by_name(&D_001DC6D4) + 0x2c), pos_mtx);
      D_00323E6C = pos_mtx[12];
      D_00323E70 = pos_mtx[13];
      D_00323E74 = pos_mtx[14];
    }
    break;
  case 2: {
    __declspec(align(16)) float pos_mtx[16];
    D_00323E84 = 0;
    D_00323E8C = 0;
    D_00323EB0 = 0;
    copy_transform(D_00323E88, &D_001DC6C8);
    copy_transform(D_00323EAC, &D_001DC6BC);
    node_copy_front_matrix(*(int *)(find_object_by_name(&D_001DC6D4) + 0x2c), pos_mtx);
    D_00323E6C = pos_mtx[12];
    D_00323E70 = pos_mtx[13];
    D_00323E74 = pos_mtx[14];
    break;
  }
  }
  func_000E9AE0(&D_00323E88);
  func_000E9970((Mover *)&D_00323EAC);
  func_0012F120(view_mtx);
  view_mtx[12] = D_00323E6C;
  view_mtx[13] = D_00323E70;
  view_mtx[14] = D_00323E74;
  float view_params[3];
  view_params[0] = 1600.0f;
  view_params[1] = 1.3962635f;
  view_params[2] = 2.792527f;
  func_00011E30(view_mtx, &D_002EEE00, view_params);
}

void func_000EA0D0(int param_1)
{
  int node_set_enabled(...);
  extern int D_00324194;
  extern int D_00324198;
  int object_activate(...);
  int object_deactivate(...);
  int func_00110300(...);
  extern char D_001DC6F4;
  int object_start_reaction_timer(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  extern int g_witch_state;
  extern int D_00323F20;
  int sound_find(...);
  extern char D_001DC6E8;
  int sound_play(...);
  __declspec(align(16)) int m[16];
  int h;
  node_set_enabled(*(int *)(param_1 + 0x2c), 0);
  node_set_enabled(*(int *)(D_00324194 + 0x2c), 1);
  node_set_enabled(*(int *)(D_00324198 + 0x2c), 0);
  object_activate(param_1);
  object_deactivate(D_00324194);
  object_activate(D_00324198);
  node_set_enabled(func_00110300(*(int *)(D_00324194 + 0x2c), &D_001DC6F4, 0x18), 1);
  object_start_reaction_timer(param_1 + 0x150, 0xbf800000, 0, 1);
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), m);
  node_set_matrix(*(int *)(D_00324194 + 0x2c), m, 0);
  node_commit_matrix(*(int *)(D_00324194 + 0x2c));
  g_witch_state = 6;
  D_00323F20 = 5;
  h = sound_find(param_1, &D_001DC6E8);
  sound_play(h, 0);
}

void func_000EA1C0(int param_1)
{
  extern int g_player, D_00324194, D_00324198, g_witch_state, D_003241F8;
  extern char D_001DC6F4, D_001DC6E8, D_003241E8;
  int func_0003F820(...), object_activate(...), object_deactivate(...), func_00110300(...), node_set_enabled(...);
  int node_copy_front_matrix(...), func_0012F7A0(...), node_set_matrix(...), node_commit_matrix(...), sound_find(...), sound_play(...);
  int *state;
  int sound;
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float v[4];

  state = *(int **)(g_player + 0x110);
  func_0003F820(g_player, state);
  *state = 1;
  object_activate(g_player);
  object_deactivate(D_00324194);
  node_set_enabled(func_00110300(*(int *)(D_00324194 + 0x2c), &D_001DC6F4, 0x18), 0);
  node_set_enabled(*(int *)(g_player + 0x2c), 0);
  node_set_enabled(*(int *)(D_00324194 + 0x2c), 1);
  node_set_enabled(*(int *)(D_00324198 + 0x2c), 0);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
  v[0] = *(float *)(g_player + 0xe8);
  v[1] = *(float *)(g_player + 0xec);
  v[2] = *(float *)(g_player + 0xf0);
  v[1] -= *(float *)(g_player + 0xf8);
  func_0012F7A0(v, m);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  node_set_matrix(*(int *)(D_00324194 + 0x2c), m, 0);
  node_commit_matrix(*(int *)(D_00324194 + 0x2c));
  g_witch_state = 5;
  D_003241E8 = 0;
  D_003241F8 = 0;
  sound = sound_find(param_1, &D_001DC6E8);
  sound_play(sound, 0);
}

void func_000EA330(int param_1)
{
  extern int g_player,D_00324194,D_00324514,D_00323F20,g_witch_state;
  extern char prop_current_health,D_003244D0;
  int node_set_enabled(...),object_activate(...),object_deactivate(...),object_reparent_node(...),object_get_property(...),node_copy_front_matrix(...);
  **(int **)(g_player+0x110)=2;
  node_set_enabled(*(int*)(D_00324194+0x2c),0); node_set_enabled(*(int*)(g_player+0x2c),1);
  object_activate(D_00324194); object_deactivate(g_player);
  D_00323F20=1; object_reparent_node(param_1,D_00324514); object_reparent_node(D_00324194,D_00324514);
  g_witch_state=0; int *p=(int*)object_get_property(param_1,&prop_current_health,0); *p=0x3f800000;
  node_copy_front_matrix(*(int*)(param_1+0x2c),&D_003244D0);
}

extern float D_00324570, D_0032456C, D_001D8FB4, D_001D2868, float_0_0, D_001D2BB4, D_001DADAC, D_001D715C, frame_time, D_00324568;
extern int D_00324550, D_00324554, D_00324558;
int func_00131460(float);
void func_0012F120(void *);
void func_0012FCF0(void *, float);
void node_set_matrix(int, void *, int);
void node_set_enabled(int, int);
extern "C" double fabs(double);
#pragma intrinsic(fabs)
#pragma optimize("y", on)
