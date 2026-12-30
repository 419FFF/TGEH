/* 7 functions from 0x00021430 to 0x0002201B, found by Ghidra. */
#include "common.h"
struct Vector21500 { int x,y,z; };
struct Voice21500 { int obj; char sound[0x3c]; };
struct Bank21500 { char pad00[0x30]; Voice21500 voices[1]; };
struct State21500 { int state, mode; char pad08[8]; char mtx[0x30]; Vector21500 initial; char pad4c[4]; Vector21500 velocity, speed, rotation; float spin[3], base[3], range[3]; Vector21500 position; char pada4[8]; float timer, floorY, gravity; float *radius; char loud; Bank21500 *bank; int voice; };
static __inline void copy21500(Vector21500 *d, const Vector21500 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static __inline void set21500(float *d, float x, float y, float z) { d[0] = x; d[1] = y; d[2] = z; }

void func_00021430(int param_1, char param_2)
{
 int node_set_matrix(...),node_commit_matrix(...),node_set_enabled(...);
 float func_00131760();
 float *p=*(float **)(param_1+0x110);
 if (!param_2) { node_set_matrix(*(int*)(param_1+0x2c),(int)(p+4),1);node_commit_matrix(*(int*)(param_1+0x2c)); }
 if (p[0x2a]>0.0f) {
  if (*((char*)p+0xbc)) node_set_enabled(*(int*)(param_1+0x2c),0);
  p[0x2b]=func_00131760()*p[0x2a]+p[0x29]; *(int*)p=0; return;
 }
 if (p[0x29]>0.0f) {
  if (*((char*)p+0xbc)) node_set_enabled(*(int*)(param_1+0x2c),0);
  p[0x2b]=p[0x29]; *(int*)p=0; return;
 }
 *(int*)p=1; *(int*)((char*)p+0xac)=0;
}


extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
char func_00012360(int, int, int, float *, unsigned int);
bool func_00012360(int, Vector21500 *, int, float *, unsigned char);
static __inline char hit21500(int o, float *m, float radius) { return func_00012360(o, o + 0xe8, *(int *) (o + 0xf4), m, (unsigned int) radius); }

/* Runs one object's per-frame state machine: while it has velocity it flies
   under gravity, tests for a hit and for the floor, and plays its sound; then
   handles its mode (idle, playing a sound, or fading out). */
void func_00021500(int obj)
{
  extern float float_0_0;
  extern float frame_time;
  extern float D_001D32C8;
  extern float D_001D32C4;
  extern float float_1_0;
  extern char D_001D32A0;
  extern int D_00307DF8;
  int node_set_enabled(...);
  int *func_0009C7A0(...);
  float func_00131760();
  int func_0012ED20(void *, void *, float);
  int func_0012E590(...);
  int func_0012F120(...);
  int matrix_set_euler_rotation(...);
  int node_set_matrix(...);
  void func_00021410(int);
  void func_00020D20(int);
  int node_commit_matrix(...);
  int func_000A2370(...);
  int node_set_opacity(int, float, int);
  float func_000A2310(...);
  State21500 *s = *(State21500 **) (obj + 0x110);
  if (s->mode == 0 && ((long double) float_0_0 != (long double) *(float *) &s->velocity.x || (long double) float_0_0 != (long double) *(float *) &s->velocity.y || (long double) float_0_0 != (long double) *(float *) &s->velocity.z))
  {
    int step[3];
    int aim[3];
    __declspec(align(16)) float mtx[16];
    switch (s->state)
    {
      case 0:
        if (!((s->timer -= frame_time) <= float_0_0))
          break;
        if (s->loud)
          node_set_enabled(*(int *) (obj + 0x2c), 1);
        s->state = 1;
      case 1:
      {
        copy21500(&s->position, &s->initial);
        copy21500(&s->speed, &s->velocity);
        copy21500(&s->rotation, (Vector21500 *) func_0009C7A0(obj, &D_001D32A0, 0));
        set21500(s->spin, func_00131760() * s->range[0] + s->base[0], func_00131760() * s->range[1] + s->base[1], func_00131760() * s->range[2] + s->base[2]);
        s->state = 2;
      }
      case 2:
        func_0012ED20(step, &s->speed, frame_time);
        func_0012E590(&s->position, step);
        *(float *) &s->speed.y -= frame_time * s->gravity;
        func_0012F120(mtx);
        func_0012E590(&s->rotation, s->spin);
        matrix_set_euler_rotation(mtx, s->rotation.x, s->rotation.y, s->rotation.z);
        *(Vector21500 *) (mtx + 12) = s->position;
        node_set_matrix(*(int *) (obj + 0x2c), mtx, 1);
        func_0012ED20(aim, (void *) (obj + 0x30), 1.05f);
        if (func_00012360(obj, (Vector21500 *) (obj + 0xe8), *(int *) (obj + 0xf4), mtx, (unsigned char) *s->radius))
        {
          *(int *) (D_00307DF8 + 0x178) = 1;
          if (s->bank)
            func_00021410(obj);
        }
        if (*(float *) &s->position.y <= s->floorY)
          func_00021430(obj, 0);
        break;
    }
  }
  switch (s->mode)
  {
    case 3:
      s->mode = 0;
      node_set_enabled(*(int *) (obj + 0x2c), 1);
      node_set_matrix(*(int *) (obj + 0x2c), s->mtx, 1);
      node_commit_matrix(*(int *) (obj + 0x2c));
      s->state = 1;
      return;
    case 2:
      if ((s->timer -= frame_time) <= float_0_0)
        func_00020D20(obj);
      return;
    case 1:
      if (!func_000A2370(s->bank->voices[s->voice].sound + 0))
      {
        s->mode = 2;
        func_00021430(obj, 1);
        if (s->state == 1)
        {
          func_00020D20(obj);
          s->mode = 0;
          node_set_enabled(*(int *) (obj + 0x2c), 1);
          node_set_matrix(*(int *) (obj + 0x2c), s->mtx, 1);
          node_commit_matrix(*(int *) (obj + 0x2c));
        }
      }
      else if (s->loud)
      {
        float t = (D_001D32C8 - func_000A2310(s->bank->voices[s->voice].sound)) * D_001D32C4;
        if (t < float_1_0)
          node_set_opacity(s->bank->voices[s->voice].obj, t, 1);
      }
  }
}
#pragma optimize("", on)
void func_000218D0(int param_1)
{
  int func_000210D0(...);
  int heap_free(...);
  if (*(int *)(*(int *)(param_1 + 0x110) + 0xc0) != 0) {
    func_000210D0(param_1);
  }
  heap_free(*(int *)(param_1 + 0x110));
}

/* Sets up an object's walk/animation state: allocates its state block (stored at +0x110),
 * reads its path and timing values from the object's data, and places the start point
 * on its model's ground plane, facing along the model's heading. */
void func_00021900(int obj)
{
 extern char str_seen_heard_attack, D_001D3314, D_001D2A30, D_001D2AA4, D_001D3304, D_001D32F4, D_001D32E4, D_001D32D8, D_001D32CC, D_0000FFFF; extern int D_00307D10;
 int *func_00116A90(...); int node_copy_front_matrix(...); float angle_from_xz(float, float); int func_0012F7A0(...); int *object_find_named_target(...); int *func_0009C7A0(...);
 int func_00048720(...); int func_00048820(...); int func_00045CC0(...); float func_0012EA60(...); int func_000A22B0(int, int, int, int, float, int); int floor_float_to_int(...); int func_00110300(...);
 struct Vec { float x, y, z;
  __forceinline void set(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline void copy(const Vec &v) { x = v.x; y = v.y; z = v.z; } };
 struct Vec4 : Vec { float w; };
 struct Node { char unk0[0x20]; unsigned short flags; };
 struct Clip { int model; float length; };
 Clip *clip = (Clip *)(obj + 0x130); int **slot = (int **)(obj + 0x110); int *state; __declspec(align(16)) float m[16]; Vec4 pos; Vec4 start; Vec dir; int *found; float len; Node *n;
 state = func_00116A90(0x8c, 1, 1);
 *slot = state;
 node_copy_front_matrix(*(int *)(obj + 0x2c), m);
 ((Vec *)(state + 0xc))->set(0.0f, 1.0f, 0.0f);
 *(float *)(state + 0x10) = angle_from_xz(m[8], m[10]);
 pos.copy(*(Vec *)(obj + 0xe8));
 pos.y = 0.0f;
 func_0012F7A0(&pos, m);
 ((Vec *)(state + 9))->copy(pos);
 found = object_find_named_target(obj, &str_seen_heard_attack);
 if (found) ((Vec *)(state + 0x15))->copy(*(Vec *)(found + 0x15));
 else ((Vec *)(state + 0x15))->set(800.0f, 600.0f, 200.0f);
 found = func_0009C7A0(obj, &str_seen_heard_attack, 0);
 if (found) ((Vec *)(state + 0x15))->copy(*(Vec *)found);
 state[0x18] = (int)func_0009C7A0(obj, &D_001D3314, 0);
 state[0x19] = (int)func_0009C7A0(obj, &D_001D2A30, 0);
 found = func_0009C7A0(obj, &D_001D2AA4, 0);
 if (found) state[0x13] = *found; else state[0x13] = 0;
 *(char *)(state + 0xf) = 0;
 found = func_0009C7A0(obj, &D_001D3304, 0);
 if (found) { *(char *)(state + 0xf) = 1; state[0x11] = *found; }
 found = func_0009C7A0(obj, &D_001D32F4, 0);
 if (found) state[0x12] = *found; else *(char *)((int)state + 0x3d) = 1;
 state[1] = clip->model;
 state[2] = (int)(clip->length / *(float *)(state[1] + 0x74)) * 2;
 state[3] = func_00048720(D_00307D10, state[2], state[1], obj);
 *(char *)(obj + 0x174) = 0;
 state[0] = 0;
 start.copy(*(Vec *)(obj + 0xe8));
 start.y = 0.0f;
 node_copy_front_matrix(*(int *)(obj + 0x2c), m);
 func_0012F7A0(&start, m);
 func_00048820(*(int *)(state[3] + 8), &start);
 ((Vec *)(state + 9))->copy(start);
 ((Vec *)(state + 6))->copy(start);
 func_00045CC0(state[3], &start);
 dir.set(m[8], 0.0f, m[10]);
 func_0012EA60(&dir);
 *(float *)(state + 4) = dir.x; *(float *)(state + 5) = dir.z;
 found = func_0009C7A0(obj, &D_001D32E4, 0);
 if (found) len = *(float *)found; else len = 24.0f;
 func_000A22B0(obj + 0x64, 2, 0, (int)&D_0000FFFF, len, 0);
 found = func_0009C7A0(obj, &D_001D32D8, 0);
 state[0x1a] = floor_float_to_int(*found);
 n = (Node *)func_00110300(*(int *)(obj + 0x2c), &D_001D32CC, 0);
 n->flags &= 0xfffb;
}

/* Places an on-screen object (HUD marker or sprite) for the current camera: picks its scale from
   the object's type, takes its two anchor points for that type from the game's table, and converts
   the first anchor from screen coordinates to the object's position. */
void func_00021BD0(int actor)
{
  extern char *D_00313B60;
  extern int D_00313B54;
  extern float D_001D3324, D_001D3320;
  int node_get_front_matrix(...);
  int func_000A2B20(...), func_000A2B40(...), func_000A2B60(...), func_000A2B80(...);
  int func_000A2BA0(...), func_000A2BC0(...), func_000A2AE0(...), func_000A2B00(...);
  int func_000A2AA0(...), func_000A2AC0(...), func_000A2A00(...), func_000A2A50(...);
  char *cam = D_00313B60;
  char *obj = *(char **)(actor + 0x110);
  int screen, pos;
  float anchor[2], anchor_alt[2];
  int index;

  node_get_front_matrix(D_00313B60, &screen);
  node_get_front_matrix(*(int *)(actor + 0x2c), &pos);
  if (*(int *)(obj + 0x68) >= 4 && *(int *)(obj + 0x68) <= 7)
    *(float *)(obj + 0x88) = 2000.0f;
  else
    *(float *)(obj + 0x88) = 1000.0f;
  switch (*(int *)(obj + 0x68)) {
  case 1:
    func_000A2B20(anchor);
    func_000A2B40(anchor_alt);
    break;
  case 2:
    func_000A2B60(anchor);
    func_000A2B80(anchor_alt);
    break;
  case 3:
    func_000A2BA0(anchor);
    func_000A2BC0(anchor_alt);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    func_000A2AE0(*(int *)(obj + 0x68) - 4, anchor);
    func_000A2B00(*(int *)(obj + 0x68) - 4, anchor_alt);
    break;
  case 14:
    func_000A2A00(anchor);
    func_000A2A50(anchor_alt);
    break;
  case 8:
  case 9:
  case 10:
  case 11:
  case 12:
  case 13:
  case 22:
    index = 0;
    switch (D_00313B54) {
    case 3:
    case 4:
      index = 0;
      break;
    case 5:
      index = *(int *)(obj + 0x68) - 8;
      break;
    case 6:
      if (*(int *)(obj + 0x68) == 8) index = 1;
      if (*(int *)(obj + 0x68) == 9) index = 0;
      if (*(int *)(obj + 0x68) == 10) index = 2;
      break;
    case 7:
      if (*(int *)(obj + 0x68) == 8) index = 0;
      if (*(int *)(obj + 0x68) == 9) index = 1;
      if (*(int *)(obj + 0x68) == 10) index = 2;
      break;
    case 8:
      if (*(int *)(obj + 0x68) == 8) index = 0;
      if (*(int *)(obj + 0x68) == 9) index = 0;
      if (*(int *)(obj + 0x68) == 10) index = 1;
      if (*(int *)(obj + 0x68) == 11) index = 2;
      if (*(int *)(obj + 0x68) == 12) index = 3;
      if (*(int *)(obj + 0x68) == 13) index = 4;
      if (*(int *)(obj + 0x68) == 22) index = 5;
      break;
    }
    func_000A2AA0(index, anchor);
    func_000A2AC0(index, anchor_alt);
    break;
  }
  *(float *)(obj + 0x7c) = ((anchor[0] + anchor[0]) * (1.0f / 640.0f) - 1.0f) / *(float *)(cam + 0xe4) * *(float *)(obj + 0x88);
  float scale = *(float *)(obj + 0x88);
  *(float *)(obj + 0x80) = (*(volatile float *)&anchor[1] * D_001D3320 * D_001D3324 + 1.0f) / *(float *)(cam + 0xe8) * *(float *)(obj + 0x88);
  *(float *)(obj + 0x84) = scale;
}

void func_00021E40(int p, int other) {
 int node_get_front_matrix(...); float func_0012E870(...); void func_00021BD0(...); int anim_play(...); int func_000A22D0(...); int func_0008A190(...); int particle_system_restart(...); int func_00107C40(...);
 extern float D_001D332C; extern int D_00308158; extern int D_003251F0;
 int *state=*(int**)(p+0x110); volatile int a,b;
 node_get_front_matrix(*(int*)(p+0x2c),&a); node_get_front_matrix(*(int*)(other+0x2c),&b);
 int radius=*(int*)(other+0x34);
 float r=*(float*)&radius;
 if(func_0012E870((float*)(a+0x30),(float*)(b+0x30)) < r*r + D_001D332C) {
  *state=7; state[0x1b]=0; func_00021BD0(p);
  anim_play(p+0x64,2,0,0,0,0); func_000A22D0(p+0x64);
  int result=func_0008A190(*(int*)(p+0x2c),p);
  if(result) particle_system_restart(*(int*)(result+4));
  func_00107C40(D_003251F0,D_00308158,p); func_00107C40(D_003251F0,p,p);
 }
}

void func_00021F20(int param_1)
{
  int node_get_front_matrix(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  extern int D_00313B60;
  struct V3 { float x, y, z; };
  struct Part { char unk0[0x6c]; float scale; V3 base; V3 local; };
  struct M44 { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44; };
  M44 *m;
  V3 d;
  V3 p;
  __declspec(align(16)) float out[16];
  Part *s = *(Part **)(param_1 + 0x110);
  node_get_front_matrix(D_00313B60, &m);
  for (int i = 0; i < 1; i++)
    (&p.x)[i] = (&m->_11)[i] * s->local.x + (&m->_21)[i] * s->local.y + (&m->_31)[i] * s->local.z + (&m->_41)[i];
  p.y = m->_12 * s->local.x + (m->_22 * s->local.y + m->_32 * s->local.z) + m->_42;
  p.z = m->_13 * s->local.x + (m->_23 * s->local.y + m->_33 * s->local.z) + m->_43;
  d.x = p.x - s->base.x;
  d.y = p.y - s->base.y;
  d.z = p.z - s->base.z;
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), out);
  out[12] = d.x * s->scale + s->base.x;
  out[13] = d.y * s->scale + s->base.y;
  out[14] = d.z * s->scale + s->base.z;
  node_set_matrix(*(int *)(param_1 + 0x2c), out, 0);
}

