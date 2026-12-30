#include "common.h"
#include <math.h>
#include <string.h>
#include "ghidra.h"
#include <xmmintrin.h>

/* 6 functions from 0x0002ED30 to 0x0002FAA1, found by Ghidra. */

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct V3 { int x, y, z; };

/* Checks the object at actor+8 against a sweep from its position: skips it if
   it's already in hit_list (a zero-ended list of up to 10 objects), otherwise
   applies the hit by kind (projectile, pickup, or other) and records it in
   hit_list. */
void _func_0002ED30(int actor, int *hit_list, int from, int range, int height, int type)
{
  int node_get_front_matrix(...); int func_0012F7A0(...); char func_00011D20(...); char func_0002EC40(...);
  int func_0002D4A0(...); int func_000C7F80(...); int func_0001B7F0(...); int func_0013F2E9(...);
  int func_000F9C00(...); int func_00107C40(...); int func_000ECB20(...);
  extern int D_00307DF8, D_003251B8;
  extern char D_001D3C18, D_001D3C0C;
  struct Hit { V3 pos; int unkC; int source; int unk14; int scale; int unk1C[2]; char active; int type; };
  int mtx;
  int pt[4];
  int distance;
  int i;

  if (*(int *)(actor + 8) == 0)
    return;
  node_get_front_matrix(*(int *)(*(int *)(actor + 8) + 0x2c), &mtx);
  int *src_pos = (int *)(*(int *)(actor + 8) + 0x40);
  pt[0] = src_pos[0];
  pt[1] = src_pos[1];
  pt[2] = src_pos[2];
  func_0012F7A0(pt, mtx);
  for (i = 0; hit_list[i] != 0; ) {
    if (hit_list[i] == *(int *)(actor + 8))
      return;
    i++;
    if (i == 10)
      return;
  }
  int target_obj = *(int *)(actor + 8);
  char kind = *(char *)(target_obj + 0x13);
  if (kind == 0x19 || kind == 0x26 || kind == 0x4b || kind == 0x17 || kind == 5) {
    if (func_00011D20(target_obj))
      return;
    if (!func_0002EC40(from, range, height, *(int *)(actor + 8), &distance))
      return;
    Hit *hit = (Hit *)(*(int *)(actor + 8) + 0x150);
    memset(hit, 0, sizeof(Hit));
    hit->active = 1;
    hit->source = D_00307DF8;
    hit->type = type;
    hit->pos.x = pt[0];
    hit->pos.y = pt[1];
    hit->pos.z = pt[2];
    hit->scale = 0x3f800000;
    hit_list[i] = *(int *)(actor + 8);
    func_0002D4A0();
    func_00107C40(D_003251B8, *(int *)(actor + 8), D_00307DF8);
    func_000ECB20(0, 0x42700000, 0x3e4ccccd);
  } else if (*(char *)(target_obj + 0x12) == 0xb) {
    if (!func_0002EC40(from, range, height, target_obj, 0))
      return;
    func_0001B7F0(*(int *)(actor + 8), 1, type);
    hit_list[i] = *(int *)(actor + 8);
    int target = *(int *)(actor + 8);
    int name;
    if (target != 0 && (name = **(int **)(target + 0x1c)) != 0 && func_0013F2E9(name, &D_001D3C18) == 0) {
      if (type == 4 || type == 5)
        func_000F9C00(*(int *)(actor + 8), &D_001D3C0C);
    } else {
      func_0002D4A0();
    }
    func_00107C40(D_003251B8, *(int *)(actor + 8), D_00307DF8);
    func_000ECB20(0, 0x42700000, 0x3e4ccccd);
  } else if (kind == 0x27) {
    if (!func_0002EC40(from, range, height, target_obj, 0))
      return;
    hit_list[i] = *(int *)(actor + 8);
    Hit *hit = (Hit *)(*(int *)(actor + 8) + 0x150);
    memset(hit, 0, sizeof(Hit));
    hit->active = 1;
    hit->type = type;
  } else {
    if (!func_0002EC40(from, range, height, target_obj, 0))
      return;
    func_000C7F80(*(int *)(actor + 8));
  }
}

// Tests one candidate object for a shot along the segment from..to: if it is a
// valid target (and not already in the hit list, which holds up to 10 entries
// ended by 0), it records the hit in its hit block and in the list, and sets off
// the hit effect for its kind.
void func_0002EFC0(int ctx, int *hits, int from, int to)
{
  int node_get_front_matrix(...); int func_0012F7A0(...); char func_00011D20(...); char func_0002EB20(...); char func_0002EBB0(...);
  int func_0001B7F0(...); int func_0002D4A0(...); int func_00107C40(...); int func_000C7F80(...);
  int func_0013F2E9(...); int func_000ECB20(...);
  extern int D_003251B8, D_00307DF8, D_00307DF0;
  extern char D_001D3C58, D_001D3C40, D_001D3C28;
  struct Hit { V3 pos; int unkC; int source; int unk14; int scale; int unk1C[2]; char active; int type; };
  int matrix;
  int point[4];
  int i;

  if (*(int *)(ctx + 8) == 0)
    return;
  node_get_front_matrix(*(int *)(*(int *)(ctx + 8) + 0x2c), &matrix);
  int *pos = (int *)(*(int *)(ctx + 8) + 0x40);
  point[0] = pos[0];
  point[1] = pos[1];
  point[2] = pos[2];
  func_0012F7A0(point, matrix);
  for (i = 0; hits[i] != 0; ) {
    if (hits[i] == *(int *)(ctx + 8))
      return;
    i++;
    if (i == 10)
      return;
  }
  int obj = *(int *)(ctx + 8);
  char kind = *(char *)(obj + 0x13);
  if (kind == 0x19 || kind == 0x26 || kind == 0x4b || kind == 0x17 || kind == 5) {
    if (func_00011D20(obj))
      return;
    if (!func_0002EB20(from, to, *(int *)(ctx + 8)))
      return;
    Hit *hit = (Hit *)(*(int *)(ctx + 8) + 0x150);
    memset(hit, 0, sizeof(Hit));
    hit->active = 1;
    hit->source = D_00307DF8;
    hit->type = 2;
    hit->pos.x = point[0];
    hit->pos.y = point[1];
    hit->pos.z = point[2];
    hit->scale = 0x3f800000;
    hits[i] = *(int *)(ctx + 8);
    func_0002D4A0();
    func_00107C40(D_003251B8, *(int *)(ctx + 8), D_00307DF8);
    func_000ECB20(0, 0x42700000, 0x3e4ccccd);
  } else if (*(char *)(obj + 0x12) == 0xb) {
    if (!func_0002EB20(from, to, obj))
      return;
    func_0001B7F0(*(int *)(ctx + 8), 1, 2);
    hits[i] = *(int *)(ctx + 8);
    func_0002D4A0();
    func_00107C40(D_003251B8, *(int *)(ctx + 8), D_00307DF8);
  } else if (kind == 0x4f) {
    if (!func_0002EB20(from, to, obj))
      return;
    hits[i] = *(int *)(ctx + 8);
    func_0002D4A0();
    D_00307DF0 = *(int *)(ctx + 8);
  } else if (kind == 4) {
    if (*(int *)(obj + 0x118) != 0x15)
      return;
    if (!func_0002EB20(from, to, obj))
      return;
    hits[i] = *(int *)(ctx + 8);
    func_0002D4A0();
    D_00307DF0 = *(int *)(ctx + 8);
  } else if (kind == 0x45) {
    if (*(int *)(ctx + 4) == 0)
      return;
    if (!func_0002EBB0(from, to, *(int *)(ctx + 4)))
      return;
    if (func_0013F2E9(*(int *)(*(int *)(ctx + 4) + 0x38), &D_001D3C58) == 0 ||
        func_0013F2E9(*(int *)(*(int *)(ctx + 4) + 0x38), &D_001D3C40) == 0 ||
        func_0013F2E9(*(int *)(*(int *)(ctx + 4) + 0x38), &D_001D3C28) == 0) {
      Hit *hit = (Hit *)(*(int *)(ctx + 8) + 0x150);
      memset(hit, 0, sizeof(Hit));
      hit->active = 1;
      hit->source = D_00307DF8;
      hit->type = 2;
      hit->pos.x = point[0];
      hit->pos.y = point[1];
      hit->pos.z = point[2];
      hit->scale = 0x3f800000;
      hits[i] = *(int *)(ctx + 8);
      func_0002D4A0();
      func_00107C40(D_003251B8, *(int *)(ctx + 8), D_00307DF8);
      func_000ECB20(0, 0x42700000, 0x3e4ccccd);
    }
  } else {
    if (!func_0002EB20(from, to, obj))
      return;
    func_000C7F80(*(int *)(ctx + 8));
  }
}

char func_0002F2A0(int p1, int p2, int p3, int p4)
{
  int func_00115100(...);
  int func_001151F0(...);
  int MatrixMultiplyInPlace(...);
  int func_0012F7A0(...);
  int func_0002EFC0(...);
  extern int D_002EE754;
  extern char D_002EDDE8[];
  __declspec(align(16)) int m[16];
  int v[4];
  int x;
  int a;
  int i;
  char *e;
  int *b;
  x = *((int *) (p1 + 0x110));
  a = func_00115100(*((int *) (p1 + 0x98)), p4);
  func_001151F0(*((int *) (p1 + 0x98)), a, m);
  MatrixMultiplyInPlace(m, p2);
  v[0] = *((int *) (p3 + 0x48));
  v[1] = *((int *) (p3 + 0x4c));
  v[2] = *((int *) (p3 + 0x50));
  func_0012F7A0(v, m);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  i = 0;
  if (D_002EE754 != 0)
  {
    b = (int *) (p3 + 0x54);
    a = x + 0x32c;
    e = D_002EDDE8;
    do
    {
      func_0002EFC0(e, a, m, b);
      i++;
      e += 12;
    }
    while (i != D_002EE754);
  }
  return 0;
}

extern float _D_002EEA98;
int func_0002F380(int a, int b, int n, float f)
{
  float lo[5] = {0.0f, 0.01f, 0.75f, 0.95f};
  float hi[5] = {0.0f, 0.01f, 0.75f, 0.95f};
  float thr[5];
  int i;
  for (i = 0; i < 4; i++)
  {
    if (n >= i)
      thr[i] = hi[i];
    else
      thr[i] = lo[i];
  }
  for (i = 0; i < 3; i++)
  {
    if (f >= thr[i] && f < thr[i + 1])
      break;
  }
  _D_002EEA98 = f;
  return i;
}

// Reads the analog stick for the player (entity) and turns it into a move mode (0 to 3, or 0
// when not moving) and a speed; sets the player's velocity and facing from the stick and the
// camera, and returns the move mode.
int func_0002F450(int entity, char *state)
{
  extern char *D_00307D08;
  extern int D_00313AD0, D_00313B34, D_00313B60;
  extern char sAnimationFramesStand, D_001D3C70, D_001D2A30, D_001D3314;
  char func_000B5650(int);
  float fabs_f(float);
  float sqrt_f(float);
  float Cos(float);
  float Sin(float);
  float atan2_lookup(float, float);
  float func_0012E910(const float *);
  int func_0002F380(int, int, int, float);
  int *object_get_property(int, char *, int);
  void func_0012FCF0(float *, float);
  void vec3_rotate(float *, const float *);
  void node_copy_front_matrix(int, float *);
  void func_0012F670(float *, const float *, const float *);
  float func_0012EA60(float *);
  void func_0012F120(float *);
  void matrix_set_euler_rotation(float *, int, float, int);
  void MatrixStore(float *, const float *);
  union Speed { int i; float f; };
  float amount;
  float angle;
  float stick[2];
  int mode;
  float dir[3];
  float sign;
  float velocity[4];
  float cam_dir[3];
  __declspec(align(16)) float yaw_mtx[16];
  __declspec(align(16)) float cam_mtx[16];
  Speed &speed = *(Speed *)(state + 0x178);

  // Dead zone: no input while button 4 is held (or the stick is out of range).
  if (func_000B5650(4))
    return 0;
  // Input device 3 gives a single axis; otherwise read the stick and clamp it to a 20 degree
  // cone (with button 5 held the stick snaps to the nearest of the four axes).
  if (*(int *)(D_00307D08 + 4) == 3) {
    angle = fabs_f((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6]);
  } else {
    stick[0] = (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6];
    stick[1] = (*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6];
    if (func_000B5650(5)) {
      if (fabsf(stick[0] * 2.0f) < fabsf(stick[1])) {
        stick[0] = 0.0f;
        stick[1] = 0.0f;
      } else {
        float length = sqrt_f(stick[0] * stick[0] + stick[1] * stick[1]);
        if (stick[0] < 0.0f) {
          stick[0] = -(Cos(0.34906587f) * length);
          stick[1] = -(Sin(0.34906587f) * length);
        } else {
          stick[0] = Cos(0.34906587f) * length;
          stick[1] = Sin(0.34906587f) * length;
        }
      }
    }
    atan2_lookup(stick[0], stick[1]);
    angle = func_0012E910(stick);
  }
  mode = func_0002F380(entity, (int)state, *(int *)(state + 0x174), angle);
  if (state[0x1a9]) {
    state[0x1a9] = 0;
    if (mode != 0)
      mode = 2;
  }
  // Speed comes from the move mode's property (0 walk ... 3 run).
  switch (mode) {
  case 0:
    object_get_property(entity, &sAnimationFramesStand, 0);
  default:
    speed.i = 0;
    break;
  case 1:
    speed.i = *object_get_property(entity, &D_001D3C70, 0);
    break;
  case 2:
    speed.i = *object_get_property(entity, &D_001D2A30, 0);
    break;
  case 3:
    speed.i = *object_get_property(entity, &D_001D3314, 0);
    break;
  }

  velocity[0] = 0.0f;
  velocity[1] = 0.0f;
  velocity[2] = speed.f;
  if (*(int *)(D_00307D08 + 4) == 3) {
    if ((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6] < 0.0f)
      velocity[2] = -velocity[2];
    func_0012FCF0((float *)(state + 0x10), (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6] * 0.1f);
    vec3_rotate(velocity, (float *)(state + 0x10));
    *(float *)(state + 0xb0) = velocity[0];
    *(float *)(state + 0xb8) = velocity[2];
  } else if (speed.f != 0.0f) {
    // Move relative to the camera: rotate the stick direction by the camera's matrix, then
    // project it onto the ground plane.
    node_copy_front_matrix(D_00313B60, cam_mtx);
    dir[0] = stick[0];
    dir[1] = 0.0f;
    dir[2] = stick[1];
    vec3_rotate(dir, cam_mtx);
    func_0012F670(cam_dir, dir, (float *)(state + 0x10));
    dir[1] = 0.0f;
    cam_dir[1] = 0.0f;
    func_0012EA60(dir);
    func_0012EA60(cam_dir);
    amount = atan2_lookup(cam_dir[0], cam_dir[2]);
    sign = amount < 0.0f ? -1.0f : 1.0f;
    amount = fabs_f(amount);
    // Cap the speed for each move mode.
    switch (mode) {
    case 0:
      if (amount > 0.1f) {
        speed.i = 0;
        amount = 0.1f;
      }
      break;
    case 1:
      if (amount > 0.2f) {
        speed.i = 0;
        amount = 0.2f;
      }
      break;
    case 2:
      if (amount > 0.6f) {
        speed.i = 0;
        amount = 0.6f;
      }
      break;
    case 3:
      if (amount > 0.6f) {
        speed.f *= 0.5f;
        amount = 0.6f;
      }
      break;
    }
    if (*(int *)(state + 0x1bc) != 0 || *(int *)(state + 0x1c0) != 0)
      amount *= 0.5f;

    func_0012F120(yaw_mtx);
    matrix_set_euler_rotation(yaw_mtx, 0, atan2_lookup(*(float *)(state + 0x30), *(float *)(state + 0x38)) + sign * amount, 0);
    *(float *)(state + 0xb0) = dir[0] * speed.f;
    *(float *)(state + 0xb8) = dir[2] * speed.f;
    yaw_mtx[12] = *(float *)(state + 0x40);
    yaw_mtx[13] = *(float *)(state + 0x44);
    yaw_mtx[14] = *(float *)(state + 0x48);
    if (angle != 0.0f)
      MatrixStore((float *)(state + 0x10), yaw_mtx);
  }
  return mode;
}

void func_0002F950(int p1)
{
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int node_link(...);
  union { double d; int a[61]; } u;
  int x = *(int*)(p1 + 0x110);
  int i, r;
  int *a = u.a;
  for (i = 0; i < 61; i++) a[i] = 0;
  a[46] = 1; a[47] = 1;
  a[36] = 2; a[37] = 2;
  a[32] = 0; a[33] = 0; a[34] = 0; a[35] = 0;
  a[42] = 3; a[43] = 3; a[44] = 3; a[45] = 3;
  a[48] = 0; a[54] = 0; a[53] = 0; a[55] = 0;
  a[60] = 10;
  a[57] = 0x18;
  strcpy((char *)a, "sprites/trail.tga");
  a[59] = 0x58;
  r = particle_mesh_create("__playerbreathsmoke", a);
  *(int*)(x + 0x20c) = r;
  *(int*)(x + 0x208) = particle_system_create("PlayerBreathSmoke", 0x18, r, *(int*)(r + 0x14c));
  particle_mesh_set_system(*(int*)(x + 0x20c), *(int*)(x + 0x208));
  node_link(*(int*)(p1 + 0x2c), *(int*)(x + 0x20c), 8);
}

extern char D_002EDDE8[];
#define D_002EDDE8 (*(int *)&D_002EDDE8)

/* 8 functions from 0x0002FAB0 to 0x00030A7B, found by Ghidra. */
struct M30 { float m[12]; float p[4]; };
struct Vec30540 {
 float x,y,z;
 Vec30540(const float *v) { x=v[0];y=v[1];z=v[2]; }
 Vec30540 &operator=(const Vec30540 &v) { x=v.x;y=v.y;z=v.z;return *this; }
};
struct Vec3_2FAB0 {
 float x,y,z;
 Vec3_2FAB0() {}
 Vec3_2FAB0(const Vec3_2FAB0 &o) { x=o.x;y=o.y;z=o.z; }
 void operator=(const Vec3_2FAB0 &o) { x=o.x;y=o.y;z=o.z; }
};
static inline void set_path_2FAB0(char *s, Vec3_2FAB0 from, Vec3_2FAB0 to, float rate) {
 *(float *)(s+0x1e0)=0.0f;
 *(float *)(s+0x1e4)=rate;
 *(Vec3_2FAB0 *)(s+0x134)=from;
 *(Vec3_2FAB0 *)(s+0x140)=to;
 s[0x1ae]=0;
}
extern float D_002EE848;
extern float D_002EE850;
extern float D_001D3E00;
extern float float_5_0;
extern float float_0_0;
extern float float_1_0;
extern float D_001D290C;
extern int g_game_time;
/* The path a state follows (its +0x134). The original works on it through a pointer of its own: stores through
   it aren't reordered with the state's. */
struct Path_2FAB0 {
 float from[3], to[3];
 int unk18[9];
 int unk3C, mode, unk44;
 int unk48[6];
 int time;
 int unk64[8];
 int lastMode;
};
static inline void set_mode_2FAB0(Path_2FAB0 *path, int mode) {
 path->unk44=0;
 path->unk3C=0;
 path->mode=mode;
 path->lastMode=mode;
 path->time=g_game_time;
}
/* The frames an animation plays, at which speed. */
struct AnimRange_2FAB0 { unsigned int start, end; int speed; };
/* How far (0 to 1) a frame is into the range, and back. */
static __forceinline float range_position_2FAB0(AnimRange_2FAB0 *range, float frame) {
 float t = (frame - range->start) / (range->end - range->start);
 if (t < 0.0f) return 0.0f;
 if (t > 1.0f) return 1.0f;
 return t;
}
static __forceinline float range_frame_2FAB0(AnimRange_2FAB0 *range, float t) {
 return range->start + (range->end - range->start) * t;
}
extern unsigned int D_002EEA94;
extern char D_001D3CC4;
extern unsigned char D_001D2ACC;
extern unsigned char D_001D3E04;
extern unsigned char D_00307CF8;

extern "C" void* __cdecl memset(void*,int,unsigned);
/* Resets an object's transforms and state block (at obj+0x110) to their defaults, and starts
   its setup once it reaches state 0x15; in any other state it hands off to func_00012D60. */
void func_0002FAB0(char *obj)
{
  extern char D_002EEAAC, D_002EEAA2, D_002EEAA3, D_002EEAA4, D_00307D6C, D_002EDCD0, D_002EE758;
  extern unsigned char D_0031151C;
  extern float D_002EE7CC, D_002F82F4;
  extern float D_002EEA60[10];
  extern int D_00307D0C;
  extern char D_001D3CB8, sAnimationFramesStand;
  int func_00012D60(...);
  int func_0006B5A0(...);
  int func_0013E469(...);
  int find_object_by_name(...);
  int object_activate(...);
  int func_0002D030(...);
  int func_0009C7A0(...);
  int func_000A22B0(...);
  int func_00089320(...);
  int node_set_enabled(...);
  int func_000A4010(...);
  int object_start_reaction_timer(...);
  int node_set_opacity(...);
  int mesh_set_subtree_field_124(...);
  int func_0006EC00(...);
  int node_copy_front_matrix(...);
  int MatrixStore(...);
  float Cos(float);
  char name[64];
  char *data;
  int *pos;
  char state = obj[0x15];

  D_002EEAAC = 0;
  if (state != 0x15)
  {
    func_00012D60(obj, 0x15);
    return;
  }
  D_002EE7CC = Cos(0.76794494f);
  memset(D_002EEA60, 0, 40);
  D_002F82F4 = 0.76794494f;
  D_002EEAA2 = 0;
  D_002EEAA3 = 0;
  D_002EEAA4 = 0;
  *(float *)(obj + 0x184) = 0.0f;
  *(float *)(obj + 0x188) = 0.0f;
  *(float *)(obj + 0x18c) = 0.0f;
  *(float *)(obj + 0x190) = 0.0f;
  *(float *)(obj + 0x194) = 0.0f;
  *(float *)(obj + 0x198) = 0.0f;
  *(float *)(obj + 0x1a0) = 0.0f;
  *(volatile float *)(obj + 0x17c) = 1.0f;
  *(volatile float *)(obj + 0x180) = 1.0f;
  *(volatile float *)(obj + 0x19c) = 1.0f;
  *(volatile float *)(obj + 0x1a4) = 1.0f;
  data = *(char *volatile *)(obj + 0x110);
  *(int *)data = 2;
  *(float *)(data + 0x98) = 0.0f;
  *(float *)(data + 0x9c) = 0.0f;
  *(float *)(data + 0xa0) = 0.0f;
  *(float *)(data + 0xb0) = 0.0f;
  *(float *)(data + 0xb4) = 0.0f;
  *(float *)(data + 0xb8) = 0.0f;
  data[0x1a0] = 0;
  data[0x1a1] = 0;
  *(float *)(data + 0x11c) = 0.0f;
  *(float *)(data + 0x120) = 1000000.0f;
  *(float *)(data + 0x124) = 0.0f;
  *(float *)(data + 0x128) = 0.0f;
  *(float *)(data + 0x12c) = 0.0f;
  *(float *)(data + 0x130) = 0.0f;
  _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier();
  *(float *)(data + 0x1dc) = -1.0f;
  *(int *)(data + 0x1b8) = -1;
  data[0x1a2] = 0;
  data[0x1a5] = 0;
  *(float *)(data + 0x1e0) = -1.0f;
  func_0006B5A0(obj, &D_001D3CC4);
  *(int *)(data + 0x1bc) = 0;
  func_0013E469(name, &D_001D3CB8, *(int *)(obj + 0xc));
  object_activate(find_object_by_name(name));
  func_0002D030(obj);
  data[0x1a7] = 0;
  D_00307D0C = 0;
  *(int *)(data + 0x1e8) = 0;
  *(int *)(data + 0x1c4) = -1;
  data[0x1aa] = 1;
  pos = (int *)func_0009C7A0(obj, &sAnimationFramesStand, 0);
  func_000A22B0(obj + 0x64, 1, pos[0], pos[1], pos[2], 0);
  D_00307D6C = 0;
  D_002EDCD0 = 0;
  func_00089320(0, 1);
  object_activate(*(int *)(data + 0x1b4));
  data[0x1ac] = 0;
  node_set_enabled(*(int *)(data + 0x210), 0);
  D_002EE758 = 0;
  memset(obj + 0x150, 0, 44);
  if (D_0031151C <= 0)
    func_000A4010(9);
  object_start_reaction_timer(obj + 0x150, 0x3f800000, 0, 0);
  node_set_opacity(*(int *)(obj + 0x2c), 0x3f800000, 1);
  mesh_set_subtree_field_124(*(int *)(obj + 0x2c), 0);
  func_0006EC00(0x40000000);
  node_copy_front_matrix(*(int *)(obj + 0x2c), data + 0x10);
  MatrixStore(data + 0x50, data + 0x10);
}

#pragma optimize("y", on)
// Recomputes the actor's IK targets from the current animation pose and stores them in the
// actor's IK state (ik, at actor+0x110): foot positions and their offsets, hand midpoint, head
// position, and the body offset. Each target is sampled from the skeleton's bone matrices.
void actor_update_ik_targets(int actor)
{
  int object_get_property(...);
  extern char D_001D3DE0;
  int anim_play(...);
  int func_00115100(...);
  extern char D_001D3DD4;
  extern char D_001D3408;
  int mesh_get_bone_matrix(...);
  extern char D_001D3DB8;
  int vec3_sub(...);
  extern char D_001D3D9C;
  extern char D_001D3D90;
  extern char D_001D3D84;
  char func_000A21A0(...);
  extern char D_001D3D68;
  int func_000A1D10(...);
  extern float float_half;
  extern char str_animation_frames_step_up;
  int vec3_add(...);
  int vec3_scale_in_place(...);
  extern float float_10_0;
  extern char D_001D3D3C;
  extern char D_001D3D28;
  extern char D_001D3D0C;
  extern char D_001D31B8;
  extern float D_002EE7C0;
  extern float D_002EE7C4;
  extern float D_002EE7C8;
  extern char D_001D3CEC;
  extern char D_001D3CD4;
  int iVar1;
  int iVar2;
  int *puVar4;
  int uVar5;
  int uVar6;
  int iVar8;
  int local_19c[3];
  __declspec(align(16)) float m190[16];
  __declspec(align(16)) float m150[16];
  __declspec(align(16)) float lfoot[16];
  __declspec(align(16)) float rfoot[16];

  iVar2 = *(int *)(actor + 0x110);
  puVar4 = (int *)object_get_property(actor, &D_001D3DE0, 0);
  iVar1 = actor + 100;
  anim_play(iVar1, 1, puVar4[0], puVar4[1], puVar4[2], 0);
  uVar5 = func_00115100(*(int *)(actor + 0x98), &D_001D3DD4);
  uVar6 = func_00115100(*(int *)(actor + 0x98), &D_001D3408);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar5, lfoot);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar6, rfoot);
  /* left and right foot positions */
  *(float *)(iVar2 + 0xbc) = lfoot[12];
  *(float *)(iVar2 + 0xc0) = lfoot[13];
  *(float *)(iVar2 + 0xc4) = lfoot[14];
  *(float *)(iVar2 + 200) = rfoot[12];
  *(float *)(iVar2 + 0xcc) = rfoot[13];
  *(float *)(iVar2 + 0xd0) = rfoot[14];
  /* foot offsets between two poses, one per foot */
  puVar4 = (int *)object_get_property(actor, &D_001D3DB8, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m150);
  vec3_sub(iVar2 + 0xec, &m150[12], &m190[12]);
  puVar4 = (int *)object_get_property(actor, &D_001D3D9C, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m150);
  vec3_sub(iVar2 + 0xf8, &m150[12], &m190[12]);
  /* hand bones */
  *(int *)(iVar2 + 0x1c8) = func_00115100(*(int *)(actor + 0x98), &D_001D3D90);
  *(int *)(iVar2 + 0x1cc) = func_00115100(*(int *)(actor + 0x98), &D_001D3D84);
  if (func_000A21A0(*(int *)(iVar2 + 0x238))) {
    __declspec(align(16)) float lhand[16];
    __declspec(align(16)) float rhand[16];
    iVar8 = object_get_property(actor, &D_001D3D68, 0);
    func_000A1D10(*(int *)(iVar2 + 0x238), 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
    mesh_get_bone_matrix(*(int *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34), *(int *)(iVar2 + 0x1cc), lhand);
    mesh_get_bone_matrix(*(int *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34), *(int *)(iVar2 + 0x1c8), rhand);
    /* hand midpoint, scaled by float_half */
    *(float *)(iVar2 + 0xe0) = (rhand[12] + lhand[12]) * float_half;
    *(float *)(iVar2 + 0xe4) = (rhand[13] + lhand[13]) * float_half;
    *(float *)(iVar2 + 0xe8) = (rhand[14] + lhand[14]) * float_half;
  }
  /* body position: midpoint of the two feet, lifted by 10 units */
  iVar8 = object_get_property(actor, &str_animation_frames_step_up, 0);
  anim_play(iVar1, 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar5, m190);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar6, m150);
  vec3_add(local_19c, &m190[12], &m150[12]);
  vec3_scale_in_place(local_19c, 0x3f000000);
  *(int *)(iVar2 + 0xd4) = local_19c[0];
  *(int *)(iVar2 + 0xd8) = local_19c[1];
  *(int *)(iVar2 + 0xdc) = local_19c[2];
  *(float *)(iVar2 + 0xdc) = *(float *)(iVar2 + 0xdc) + 10.0f;
  /* foot centre, then the offsets for the next pose */
  puVar4 = (int *)object_get_property(actor, &D_001D3D3C, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar5, lfoot);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar6, rfoot);
  vec3_add(iVar2 + 0x104, &lfoot[12], &rfoot[12]);
  vec3_scale_in_place(iVar2 + 0x104, 0x3f000000);
  puVar4 = (int *)object_get_property(actor, &D_001D3D28, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m150);
  vec3_sub(iVar2 + 0x110, &m150[12], &m190[12]);
  /* head position, when the actor has a head pose */
  iVar8 = object_get_property(actor, &D_001D3D0C, 0);
  if (iVar8 != 0) {
    __declspec(align(16)) float head[16];
    anim_play(iVar1, 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
    uVar5 = func_00115100(*(int *)(actor + 0x98), &D_001D31B8);
    mesh_get_bone_matrix(*(int *)(actor + 0x98), uVar5, head);
    D_002EE7C0 = head[12];
    D_002EE7C4 = head[13];
    D_002EE7C8 = head[14];
  }
  /* last two offsets */
  puVar4 = (int *)object_get_property(actor, &D_001D3CEC, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m190);
  puVar4 = (int *)object_get_property(actor, &D_001D3CD4, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  mesh_get_bone_matrix(*(int *)(actor + 0x98), 0, m150);
  vec3_sub(iVar2 + 0x164, &m150[12], &m190[12]);
}

bool func_000302F0(char *a, char *b)
{
    extern char * D_003080FC;

    extern float D_001D35F8;
    void node_copy_front_matrix(int, float *);
    void func_0012F7A0(float *, float *);
    char func_00069E60(float *, float *, int *, unsigned char *, int);
    float vec3_point_distance(float *, char *);
    float v1[8];
    float v2[8];
    __declspec(align(16)) float m[16];
    unsigned char buf[88];

    if (D_003080FC != 0) {
        char t = D_003080FC[0x13];
        if (t == 5 || t == 4 || t == 0x4f || t == 0x39)
            return false;
    }
    node_copy_front_matrix(*(int *)(a + 0x2c), m);
    *(int *)&v1[0] = *(int *)(a + 0xe8);
    *(int *)&v1[1] = *(int *)(a + 0xec);
    v1[2] = *(float *)(a + 0xfc) + *(float *)(a + 0xf0);
    func_0012F7A0(v1, m);
    *(int *)&v2[0] = *(int *)&v1[0];
    v2[1] = v1[1] - *(float *)(a + 0xf8) * 1.25f;
    *(int *)&v2[2] = *(int *)&v1[2];
    if (func_00069E60(v1, v2, &D_002EDDE8, buf, 0))
        return false;
    if (vec3_point_distance(&m[12], b + 0x11c) > D_001D35F8)
        return true;
    return false;
}

void __cdecl _func_000303F0(int param_1, int *param_2)
{
  int _func_0009CC90(...), _func_0002D030(...);
  float *f = (float *)param_2;
  f[0x24] = D_002EE848 * 0.4f + 5.0f;
  f[0x25] = D_002EE850 * 0.4f + 5.0f;
  char *t = (char *)_func_0009CC90(param_1, &D_001D3CC4);
  set_path_2FAB0((char *)param_2, *(Vec3_2FAB0 *)(param_1 + 0xf4), *(Vec3_2FAB0 *)(t + 0x54), 0.1f);
  param_2[0xc6] = 0;
  *((char *)param_2 + 0x314) = 1;
  set_mode_2FAB0((Path_2FAB0 *)(param_2 + 0x4d), -1);
  *((char *)param_2 + 0x35c) = 1;
  param_2[0xd8] = 0;
  param_2[0x28] = 0;
  param_2[0x26] = 0;
  f[0xd9] = 1.0f;
  f[0xda] = -1.0f;
  param_2[0xdc] = 0;
  *((char *)param_2 + 0x378) = 0;
  param_2[0xdd] = 0;
  *((char *)param_2 + 0x1a3) = 0;
  *((char *)param_2 + 0x1a4) = 0;
  param_2[0x70] = 0;
  _func_0002D030(param_1);
  *param_2 = 3;
}

// Resets object obj's path-following state (state) and starts its animation: the state's float fields
// get their start values, the path runs from the object's position to the target, and the object's
// animation plays from the range's start to its end.
void func_00030540(int obj, int *state)
{
 int func_0009CC90(...),func_0002D030(...),object_get_property(...),anim_play(...);
 float func_000A2310(int); void func_000A2350(int,float);
 float *fstate = (float *)state;
 fstate[0x24] = D_002EE848*0.4f+5.0f;
 fstate[0x25] = D_002EE850*0.4f+5.0f;
 float *target_vec = (float *)(func_0009CC90(obj,&D_001D3CC4)+0x54);
 set_path_2FAB0((char *)state,*(Vec3_2FAB0 *)(obj+0xf4),*(Vec3_2FAB0 *)target_vec,0.1f);
 *((char *)state+0x314)=1;state[0xc6]=0;
 set_mode_2FAB0((Path_2FAB0 *)(state+0x4d),3);
 *((char *)state+0x35c)=1;state[0xd8]=0;fstate[0xd9]=1.0f;fstate[0xda]=-1.0f;
 state[0xdc]=0;*((char *)state+0x378)=0;state[0xdd]=0;
 *((char *)state+0x1a3)=0;*((char *)state+0x1a4)=0;state[0x70]=0;
 func_0002D030(obj);
 *state=3;
 AnimRange_2FAB0 *range=(AnimRange_2FAB0 *)object_get_property(obj,&D_001D2ACC,0);
 D_00307CF8=1;
 *(float *)object_get_property(obj,&D_001D3E04,0)=1.0f;
 float t;
 if(range->start==range->end)
  t=0.0f;
 else
  t=range_position_2FAB0(range,func_000A2310(obj+100));
 float frame=range_frame_2FAB0(range,t);
 anim_play(obj+100,2,range->start,range->end,range->speed,0);
 func_000A2350(obj+100,frame);
 state[0x5c]=0;state[0x5d]=3;D_002EEA94=3;state[0x80]=0;
}

void func_00030790(int param_1, int param_2)
{
  int object_get_property(...);
  extern undefined D_001D3E10;
  int anim_play(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3E10),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  *(undefined4 *)(param_2 + 0x310) = 0;
  return;
}

// Per-frame movement update of the player: a pad button and the stick feed the movement state
// (state[0]), and a timer in state[0xc4] that runs past 0.2 lets the state change. Then a ground
// query under the player fills in the ground and the matrix kept in globals.
void func_000307D0(int player, int *state)
{
    struct Button { float value; int unk4[3]; short pressed; short unk12; int unk14; };
    struct Pad { int unk0[4]; Button *buttons; };
    struct Vec { float x, y, z; };
    struct Matrix { int m[16]; };
    /* the movement query func_0006D7A0 fills in */
    __declspec(align(16)) struct MoveQuery {
        int flags;
        int unk4;
        float unk8;
        int unkC;
        float height;
        float x;
        float z;
        int unk1C[9];
        unsigned int result;
        int unk44[25];
        Matrix matrix;
        int groundE8;
        char *groundEC;
        int unkF0[28];
    };
    extern int D_00307D08;
    extern int D_00313AF8;
    extern int D_00313B34;
    extern int D_00313AD0;
    extern int D_00313A68;
    extern int g_player;
    extern undefined D_001D3E34;
    extern undefined D_001D3E28;
    extern float frame_time;
    extern int D_00307DD8;
    extern char * D_003080FC;
    extern undefined D_003080B8;
    int func_000F9C00(...);
    int anim_is_playing(...);
    int func_0002D450(...);
    int func_0006D7A0(...);
    Vec stick;
    MoveQuery query;

    if ((*(Pad **)&D_00307D08)->buttons[D_00313AF8].pressed)
        func_000F9C00(g_player, &D_001D3E34);
    stick.x = (*(Pad **)&D_00307D08)->buttons[D_00313B34].value;
    stick.z = (*(Pad **)&D_00307D08)->buttons[D_00313AD0].value;
    *(float *)&state[0xc4] += frame_time;
    if (*(float *)&state[0xc4] > 0.2f) {
        if (!anim_is_playing(player + 0x64) || stick.x != 0.0f || stick.z != 0.0f) {
            state[0] = 2;
            state[0x27] = 0;
            func_0002D450(&D_001D3E28);
        }
        if ((*(Pad **)&D_00307D08)->buttons[D_00313AF8].pressed) {
            state[0] = 4;
            *(float *)&state[0x104] = 1.0f;
            *((char *)state + 0x346) = 0;
            *((char *)state + 0x347) = 0;
        }
        if ((*(Pad **)&D_00307D08)->buttons[D_00313A68].pressed)
            state[0] = 0x18;
    }
    memset(&query, 0, sizeof(query));
    query.flags = 0x19;
    query.unk8 = 0.0f;
    query.height = 30.0f;
    query.x = D_002EE848 * 0.4f + 5.0f;
    query.z = D_002EE850 * 0.4f + 5.0f;
    func_0006D7A0(player, state + 4, &query);
    if (!(query.result & 0x102))
        state[0] = 2;
    D_003080FC = query.groundEC;
    D_00307DD8 = query.groundE8;
    *(Matrix *)&D_003080B8 = query.matrix;
}

void func_000309B0(int a, char *b, float c)
{
  float sqrt_f(float);
  float func_000A2310(int);
  char *s = b;
  float &t = *(float *)&b;
  t = sqrt_f(c * 8000.0f);
  c = t * 0.00025f;
  *((float *) (s + 0x334)) = (*((float *) (s + 0x33c)) - **((unsigned int **) (s + 0x318))) / c;
  if (*((float *) (s + 0x358)) != 0.0f)
  {
    float frame = func_000A2310(a + 100);
    float left = c - *((float *) (s + 0x358));
    if (left <= 0.1f)
      return;
    *((float *) (s + 0x334)) = (*((float *) (s + 0x33c)) - frame) / left;
    *((float *) (s + 0x9c)) = t - *((float *) (s + 0x358)) * 4000.0f;
  }
  else
  {
    *((float *) (s + 0x9c)) = t;
  }
}
#pragma optimize("", on)

extern char * D_003080FC;

#define D_003080FC (*(int *)&D_003080FC)
#define D_002EDDE8 ((char *)&D_002EDDE8)

/* 5 functions from 0x00030A80 to 0x00030F05, found by Ghidra. */

extern int func_000A1F50(int);
extern int object_start_reaction_timer(int *, unsigned int, int, int);
extern int vec3_scale(int *, int *, float);

float sqrt_f(float);
void _func_00030A80(int a, char *b, float c)
{
  char *anim = b + 0x310;
  float t = sqrt_f(c * 8000.0f);
  *(float *)(anim + 0x24) = (*(float *)(anim + 0x2c) - (float)**(unsigned int **)(anim + 0xc)) / (t * 0.00025f);
  *(float *)(b + 0x9c) = t;
}

void _func_00030AD0(int a, char *b, float c)
{
  char *anim = b + 0x310;
  float t = sqrt_f(c * 8000.0f);
  *(float *)(anim + 0x24) = (*(float *)(anim + 0x2c) - (float)**(unsigned int **)(anim + 0x1c)) / (t * 0.00025f);
  *(float *)(b + 0x9c) = t;
}

void func_00030B20(int p1, int p2)
{
  extern char D_001D3F2C[];
  extern char D_001D3F14[];
  extern char D_001D3EFC[];
  extern char D_001D3EE0[];
  extern char D_001D3EC4[];
  extern char D_001D3EB4[];
  extern char D_001D3EA4[];
  extern char D_001D3E88[];
  extern char D_001D3E7C[];
  extern char D_001D3E64[];
  extern char D_001D3E48[];
  extern int D_00307CFC;
  extern int D_00307DD8;
  int object_get_property(...);
  void func_000309B0(int, int, float);
  int new_var;
  unsigned int new_var2;
  new_var = p2 + 0x410;
  *((int *) (p2 + 0x310)) = 0;
  *((int *) (p2 + 0x330)) = *((int *) new_var);
  *((int *) (p2 + 0x318)) = object_get_property(p1, D_001D3F2C, 0);
  *((int *) (p2 + 0x31c)) = object_get_property(p1, D_001D3F14, 0);
  *((int *) (p2 + 0x320)) = object_get_property(p1, D_001D3EFC, 0);
  *((int *) (p2 + 0x324)) = object_get_property(p1, D_001D3EE0, 0);
  if (p1 == D_00307CFC)
    *((int *) (p2 + 0x328)) = object_get_property(p1, D_001D3EC4, 0);
  new_var2 = p2 + 0x32c;
  *((int *) (p2 + 0x33c)) = *((int *) object_get_property(p1, D_001D3EB4, 0));
  *((int *) (p2 + 0x340)) = *((int *) object_get_property(p1, D_001D3EA4, 0));
  *((int *) new_var2) = object_get_property(p1, D_001D3E88, 0);
  *((char *) (p2 + 0x344)) = 0;
  *((char *) (p2 + 0x345)) = 0;
  *((int *) (p2 + 0x358)) = 0;
  *((int *) (p2 + 0x354)) = 0;
  float *f = (float *) object_get_property(p1, D_001D3E7C, 0);
  func_000309B0(p1, p2, (float)((double)*(volatile float *)(p2 + 0x330) * (double)*f));
  int *q = (int *) object_get_property(p1, D_001D3E64, 0);
  if (q)
    *((int *) (p2 + 0x374)) = *q;
  q = (int *) object_get_property(p1, D_001D3E48, 0);
  if (q)
    *((int *) (p2 + 0x370)) = *q;
  D_003080FC = 0;
  D_00307DD8 = 0;
}

char func_00030C70(int param_1, int *param_2, int *param_3, int param_4)
{
  extern int D_00307DF0;
  int func_000A1F50(...);
  int object_start_reaction_timer(...);
  int vec3_scale(...);
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *(char *)(*(int *)(param_4 + 0xec) + 0x13);
  if (((cVar1 == 4) || (cVar1 == 'O')) && (*param_3 != 6)) {
    D_00307DF0 = *(int *)(param_4 + 0xec);
  }
  if (*(char *)(*(int *)(param_4 + 0xec) + 0x13) == 'B') {
    return 1;
  }
  iVar3 = func_000A1F50(param_2[0xa4]);
  if ((iVar3 == 0) && (iVar3 = *(int *)(param_4 + 0xec), *(char *)(iVar3 + 0x12) == 1)) {
    cVar1 = *(char *)(iVar3 + 0x13);
    if (cVar1 == 0x17) {
      iVar2 = **(int **)(iVar3 + 0x110);
      if (iVar2 == 0) {
        **(int **)(iVar3 + 0x110) = 1;
        object_start_reaction_timer(*(int *)(param_4 + 0xec) + 0x150, 0x3e800000, 0, 0);
      }
      else if (iVar2 == 4) {
        *param_2 = 4;
        *(char *)((int)param_2 + 0x1a5) = 1;
        param_2[0x104] = 0x3f800000;
        *(char *)((int)param_2 + 0x346) = 0;
        vec3_scale(param_2 + 0x53, param_2 + 0xc, 0x43fa0000);
        param_2[0x26] = 0;
        param_2[0x27] = 0;
        param_2[0x28] = 0;
        return 1;
      }
    }
    else if (cVar1 != '>' && cVar1 != '9' && cVar1 != '6' && cVar1 != '5' && cVar1 != 'P' && cVar1 != 5 && cVar1 != '8' && cVar1 != 'N' && cVar1 != 'E' && cVar1 != '\"') {
      *(char *)((int)param_2 + 0x1a5) = 1;
      *param_2 = 4;
      param_2[0x104] = 0x3f800000;
      *(char *)((int)param_2 + 0x346) = 0;
      vec3_scale(param_2 + 0x53, param_2 + 0xc, 0x43fa0000);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
      return 1;
    }
  }
  return 0;
}

/* 5 functions from 0x00030A80 to 0x00030F05, found by Ghidra. */

extern int func_000A1F50(int);
extern int object_start_reaction_timer(int *, unsigned int, int, int);
extern int vec3_scale(int *, int *, float);

float sqrt_f(float);

void func_00030DD0(int object, int self, int *jump, float t)
{
  extern char D_001E3A88;
  extern int D_00307DF8;
  extern int D_002EE754;

  extern int D_003251C4;
  void func_00082CC0(int);
  void func_00063F40(void);
  void func_0002ED30(char *, int *, int, float, float, int);
  void func_00107C40(int, int, int);

  if (!func_000A1F50(*(int *)(self + 0x290))) {
    *jump = 5;
    return;
  }
  if (!D_001E3A88 && t > *(float *)(self + 0x370)) {
    if (jump[1] == 8)
      func_00082CC0(D_00307DF8);
    D_001E3A88 = 1;
    func_00063F40();
    int *hits = (int *)(self + 0x37c);
    memset(hits, 0, 40);
    float z = *(float *)(D_00307DF8 + 0xfc);
    float x = *(float *)(D_00307DF8 + 0xf4);
    float radius = sqrt_f(z * z + x * x);
    for (int i = 0; i != D_002EE754; i++) {
      func_0002ED30(D_002EDDE8 + i * 0xc, hits, self + 0x40, radius, 200.0f, 4);
      func_0002ED30(D_002EDDE8 + i * 0xc, hits, self + 0x40, 400.0f, 80.0f, 5);
    }
    func_00107C40(D_003251C4, D_00307DF8, 0);
  }
}

/* 1 function from 0x00030F10 to 0x000326D8, found by Ghidra. */

struct JumpVec { float x, y, z; };
struct JumpMatrix { float m[16]; };
struct JumpClip { int anim, start, end; };
struct JumpNode { char pad00[0x54]; JumpVec size; };
struct JumpObject {
    char pad00[0x2c];
    int node;
    int unk30;
    float height;                   /* 0x34 */
    char pad38[0x2c];
    char anim[0x90];                /* 0x64 */
    JumpVec size;                   /* 0xf4 */
};
/* A triangle hit by the move, its surface type in the last word. */
struct JumpSurface { float m[3][4]; int unk30[3]; int type; };
struct JumpHit { char pad00[0x13]; char kind; };

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct JumpQuery {
    int type;
    JumpVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    JumpVec unk1C, unk28;
    int unk34[3];
    unsigned int flags;             /* 0x40 */
    int unk44[3];
    JumpMatrix rope;                /* 0x50 */
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    JumpVec normal;                 /* 0x9c */
    JumpSurface surface;            /* 0xa8 */
    int unkE8;
    JumpHit *hit;                   /* 0xec */
    int unkF0[0x11];
    int grab;                       /* 0x134 */
    int grabNode;                   /* 0x138 */
    int unk13C;
    int unk140;
    int unk144;
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

/* The jump's own part of the player's state. */
struct Jump {
    int state;
    int lastState;
    JumpClip *clips[6];             /* 0x08 */
    int unk20[3];
    float fallTime;                 /* 0x2c */
    float poundTime;                /* 0x30 */
};

struct JumpState {
    int state;
    int unk04[3];
    JumpMatrix mtx;                 /* 0x10 */
    JumpMatrix home;                /* 0x50 */
    float minX, minZ;               /* 0x90 */
    JumpVec vel;                    /* 0x98 */
    int unkA4[3];
    JumpVec move;                   /* 0xb0 */
    JumpVec unkBC, unkC8;
    int unkD4[0x12];
    JumpVec lastPos;                /* 0x11c */
    JumpVec push;                   /* 0x128 */
    JumpVec start;                  /* 0x134 */
    JumpVec end;                    /* 0x140 */
    JumpVec unk14C;
    JumpVec takeoff;                /* 0x158 */
    int unk164[0xf];
    char dead;                      /* 0x1a0 */
    char unk1A1;
    char onRamp;                    /* 0x1a2 */
    char unk1A3;
    char unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6;
    char unk1A7;
    char bumped;                    /* 0x1a8 */
    char unk1A9;
    char canGrab;                   /* 0x1aa */
    char unk1AB[2];
    char looping;                   /* 0x1ad */
    char loop;                      /* 0x1ae */
    char unk1AF[9];
    int unk1B8;
    int inWater;                    /* 0x1bc */
    int unk1C0;
    int unk1C4;
    int unk1C8[6];
    float time;                     /* 0x1e0 */
    float length;                   /* 0x1e4 */
    int unk1E8;
    float unk1EC;
    int unk1F0;
    float unk1F4;
    int unk1F8;
    int unk1FC[8];
    int rope;                       /* 0x21c */
    int unk220[0x18];
    int anims[6];                   /* 0x280 */
    int unk298[0x1e];
    Jump jump;                      /* 0x310 */
    char landed;                    /* 0x344 */
    char unk345;
    char fromWater;                 /* 0x346 */
    char moved;                     /* 0x347 */
    int unk348[4];
    float totalTime;                /* 0x358 */
    int unk35C[3];
    float airTime;                  /* 0x368 */
    float unk36C;
    float poundEnd;                 /* 0x370 */
    float poundDelay;               /* 0x374 */
    char again;                     /* 0x378 */
    int unk37C[0x25];
    union { int i; float f; char c; } arg;  /* 0x410 */
    union { int i; float f; } arg2; /* 0x414 */
};
struct JumpInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct JumpPad { char pad00[0x10]; JumpInput *inputs; };

static inline void jump_zero(JumpVec *v) { v->x = 0; v->y = 0; v->z = 0; }
static __forceinline void jump_copy(JumpVec *to, const JumpVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
static __forceinline void jump_set(JumpVec *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static __forceinline void jump_copy_surface(JumpSurface *to, const JumpSurface *from) { *to = *from; }
static __forceinline void jump_set_state(int *state, int value) { *state = value; }
static __forceinline void jump_land(JumpState *self, JumpQuery *query)
{
    extern JumpSurface D_003080B8;
    self->landed = 1;
    D_003080B8 = query->surface;
}
static __forceinline JumpVec jump_size(const JumpVec *size) { return *size; }
static __forceinline float jump_begin_pound(int anim)
{
    extern char D_001E3A88;
    float func_000A1EE0(int);
    D_001E3A88 = 0;
    return func_000A1EE0(anim);
}

/* func_0002E000's body: starts the move from start to end. */
static __forceinline void jump_blend(JumpState *self, JumpVec *start, JumpVec *end, float length, char loop)
{
    self->length = length;
    self->time = 0;
    jump_copy(&self->start, start);
    jump_copy(&self->end, end);
    self->loop = loop;
    if (loop) self->looping = 1;
}

/* text_0002DF20.cpp's function: its body has to be visible here, the callers load and store around it accordingly.
   volatile: all five arguments stay on the stack, as the original passes them. */
static __declspec(noinline) void func_0002E000(JumpState *volatile self, JumpVec *volatile start, JumpVec *volatile end, float length, volatile int loop)
{
    self->length = length;
    self->time = 0;
    self->start.x = start->x;
    self->start.y = start->y;
    self->start.z = start->z;
    self->end.x = end->x;
    self->end.y = end->y;
    self->end.z = end->z;
    self->loop = loop;
    if (loop) self->looping = 1;
}

/* text_00011CB0.cpp's matrix copy: visible here too, so the caller knows it leaves the rest of the query alone. */
static __declspec(noinline) void jump_known_copy(int *volatile to, int *volatile from)
{
    int *d = to, *s = from;
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

/* Turns the distance really moved back into a fall speed when something stopped the fall. */
static __forceinline void jump_stop_fall(JumpState *self, float moved)
{
    extern float frame_time;
    extern unsigned int frame_rate;
    if (frame_time * -40000.0f > self->vel.y && frame_time * self->vel.y < moved)
        self->vel.y = frame_rate * moved;
}

/* The normal of a triangle (the function in text_000452F0.cpp: a static, its arguments go in registers). */
static __declspec(noinline) void func_000459C0(float (*tri)[4], float *normal)
{
    void vec3_sub(float *, const float *, const float *);
    void vec3_cross(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    vec3_cross(normal, a, b);
    func_0012EA60(normal);
}
#define func_000459C0(normal, tri) func_000459C0(tri, normal)

extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
void _func_00030F10(JumpObject *object, JumpState *self)
{
#define K (4 + 0x8000000 + 0x20000)
#define S1 static
#define S2 static
#define ROPE_FIRST
#define LAND_FORM (self->landed = 1, _WriteBarrier(), D_003080B8 = query.surface)
#define HELD query.grab
#define GRAB_FORM
#define GRAB_HOLD2 int grab = query.grab;
#include "jump_state.h"
}
#undef D_003080FC
#undef D_002EDDE8
#pragma optimize("", on)
#undef D_002EDDE8
