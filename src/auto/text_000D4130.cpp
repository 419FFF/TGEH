/* 3 functions from 0x000D3A60 to 0x000D4920, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Vec3_000D44A0 { float x, y, z; };
struct Piece_000D44A0 {
  int handle;
  char state;
  char pad5[3];
  Vec3_000D44A0 pos;
  Vec3_000D44A0 vel;
  float angle;
  float axisY;
  float axisZ;
  float targetAngle;
  int pad30[2];
  float spin;
  float spinSpeed;
};

struct Vec3_000D3A60 { float x, y, z; };
struct Light_000D3A60 {
  int type;
  float r, g, b;
  int unk_0x10;
  int unk_0x14;
  float unk_0x18;
  int unk_0x1c;
  int unk_0x20;
};
struct Peg_000D3A60 { int handle; Vec3_000D3A60 pos; int unk_0x10[2]; };
struct Shoe_000D3A60 { int handle; int unk_0x04[15]; };
struct Horse_000D3A60 { int model; int actor; int unk_0x08[66]; };

extern int D_0031ACB0;
extern float D_001D3418;
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(memset, _ReadWriteBarrier)
extern "C++" void object_deactivate(int);
extern "C++" void func_0009D780(int);
extern "C++" void func_0009D8D0(int);
extern "C++" void func_0009D9E0(int);
extern "C++" void func_000D3550(void);
extern "C++" void node_copy_front_matrix(int, void *);
extern "C++" void node_set_matrix(int, void *, int);
extern "C++" void node_commit_matrix(int);

/* Moves a model to the root's position, lowered to the floor (func_000D3780 inlined). */
static __forceinline void place_model_000D3A60(int model)
{
  __declspec(align(16)) float world[16];
  __declspec(align(16)) float root[16];
  node_copy_front_matrix(D_0031ACB0, root);
  node_copy_front_matrix(model, world);
  world[12] = root[12];
  world[13] = root[13] - D_001D3418;
  world[14] = root[14];
  node_set_matrix(model, world, 0);
  node_commit_matrix(model);
}

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)
/* Respawns one flying actor in slot `slot_index`: puts it at the left or right edge of
   the course, aims it at the ground below, and randomises its four reveal positions. */
void func_000D4130(int slot_index)
{
    extern char D_0031B090[];
    extern int D_0031ACB0;
    extern char D_001D7BD4[], D_001D7CDC[];
    extern float D_0031B7E0, D_0031B7E4;
    typedef struct { float x, y, z; } V3;
    struct V4 {
        float x, y, z, w;
        __forceinline void Set(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    };
    typedef union { __m128 r[4]; float f[4][4]; } Mtx;
    typedef struct { char flag; float value; } Slot;
    void node_copy_front_matrix(int, void *);
    char func_000D2AF0(void *);
    float func_0009A8A0(void);
    unsigned int func_0009A880(void);
    void func_0012F7A0(void *, void *);
    void func_0012E590(void *, void *);
    int find_object_by_name(char *);
    int func_00110300(int, char *, int);
    void node_get_front_matrix(int, void **);
    void func_0012F890(void *, void *);
    char func_0011B020(int, void *, void *, void *, int, int);
    void vec3_sub_out(void *, void *, void *);
    float func_0012EBF0(void *, void *);
    float func_00131610(float, float);
    void matrix_set_euler_rotation(void *, float, float, float);
    void func_00130590(void *);
    void node_set_matrix(int, void *, int);
    void node_commit_matrix(int);

    struct { Mtx matrix; V4 start, dir, hit, cross; Mtx world; } m;
    float t;
    void *inverse;
    char *slot = D_0031B090 + slot_index * 0x110;
    V4 &pos = *(V4 *)m.matrix.f[3];

    node_copy_front_matrix(D_0031ACB0, &m.world);
    node_copy_front_matrix(*(int *)slot, &m.matrix);
    if (!func_000D2AF0(slot))
        return;
    float side = func_0009A8A0();
    V4 *velocity = (V4 *)(slot + 0xc0);
    pos.w = 1.0f;
    pos.y = 0.0f;
    if (side < 0.5f) {
        *(int *)(slot + 0xd8) = 0;
        pos.x = 1200.0f;
        pos.z = *(float *)(slot + 0xdc);
        velocity->x = -100.0f;
    } else {
        *(int *)(slot + 0xd8) = 1;
        pos.x = -1200.0f;
        pos.z = *(float *)(slot + 0xdc);
        velocity->x = 100.0f;
    }
    velocity->y = 0.0f;
    velocity->z = 0.0f;
    velocity->w = 1.0f;
    func_0012F7A0(&pos, &m.world);
    m.start.x = pos.x;
    m.start.y = pos.y + 1000.0f;
    m.start.z = pos.z;
    m.dir.x = 0.0f;
    m.dir.y = -6000.0f;
    m.dir.z = 0.0f;
    func_0012E590(&m.dir, &m.start);
    int handle = func_00110300(*(int *)(find_object_by_name(D_001D7BD4) + 0x2c), D_001D7CDC, 0x18);
    node_get_front_matrix(handle, &inverse);
    func_0012F890(&m.start, inverse);
    func_0012F890(&m.dir, inverse);
    if (func_0011B020(handle, &m.start, &m.dir, &m.hit, 0, 0)) {
        func_0012F7A0(&m.hit, inverse);
        *(V3 *)&pos = *(V3 *)&m.hit;
    }
    ((V4 *)(slot + 0xb0))->Set(pos);
    ((V4 *)(slot + 0x94))->Set(pos);
    func_0012F7A0(velocity, &m.world);
    vec3_sub_out(&m.cross, velocity, m.world.f[3]);
    func_0012EBF0(velocity, &m.cross);
    t = func_00131610(m.cross.x, m.cross.z);
    matrix_set_euler_rotation(&m.matrix, 0, t, 0);
    func_00130590(&m.matrix);
    node_set_matrix(*(int *)slot, &m.matrix, 0);
    node_commit_matrix(*(int *)slot);
    t = D_0031B7E0;
    Slot *slots = (Slot *)(slot + 0xe4);
    float *p = &slots[0].value;
    int i;
    for (i = 0; i < 4; i++) {
        *p = t;
        *((char *)p - 4) = 1;
        t += func_0009A8A0() * D_0031B7E4;
        p += 2;
    }
    for (i = 0; i < 20; i++) {
        char a = func_0009A880() & 3;
        char b = func_0009A880() & 3;
        float f = slots[a].value;
        slots[a].value = slots[b].value;
        slots[b].value = f;
    }
    *(int *)(slot + 0xa0) = 0;
    slot[0x104] = 0;
    *(float *)(slot + 0xd0) = func_0009A8A0() * 5.0f + 9.0f;
    slot[0x105] = func_0009A880() % 15;
    slot[0xd4] = 1;
}
/* Animates the 16 flying pieces each frame: they fly toward their slots, bounce when they land on
   the floor, drop when they fall, and spin when they are done. Plays a sound when a piece lands. */
void Piece_UpdateAll(void)
{
  extern volatile int D_0031ACB4;
  extern int D_00307DC8, D_0031B7C4;
  extern char D_0031B7C8, D_0031ADB8, D_0031AD9C;
  extern Piece_000D44A0 D_0031B3C0[16];
  extern Vec3_000D44A0 D_0031AD40;
  extern float D_0031B7CC, D_0031ADAC[3], D_0031ADA0;
  extern char D_0031AD10[], D_001DADD4[], D_001DADC0[], D_001DADB4[];
  void vec3_add(Vec3_000D44A0 *, Vec3_000D44A0 *, Vec3_000D44A0 *);
  void matrix_set_euler_rotation(float *, float, float, float);
  void vec3_add_to(Vec3_000D44A0 *, Vec3_000D44A0 *);
  void vec3_sub(Vec3_000D44A0 *, Vec3_000D44A0 *, Vec3_000D44A0 *);
  float Vec3Normalize(Vec3_000D44A0 *, Vec3_000D44A0 *);
  float vec3_length(Vec3_000D44A0 *);
  void vec3_scale_in_place(Vec3_000D44A0 *, float);
  int sound_find(int, char *);
  void sound_play(int, int);
  unsigned int func_0009A880(void);
  float func_0009A8A0(void);
  float fabs_f(float);
  void vec3_rotate(Vec3_000D44A0 *, char *);
  void func_000D2ED0(Piece_000D44A0 *, float *);
  __declspec(align(16)) float camera[16];
  __declspec(align(16)) float world[16];
  Vec3_000D44A0 target, push;
  float floorY;
  bool settled = false;
  int i;

  D_0031B7C8 = 0;
  node_copy_front_matrix(D_0031ACB0, camera);
  floorY = camera[13] - 200.0f;
  for (i = 0; i < 16; i++) {
    Piece_000D44A0 *p = &D_0031B3C0[i];
    Vec3_000D44A0 &vel = p->vel;
    node_copy_front_matrix(p->handle, world);
    vec3_add(&target, &D_0031AD40, &p->pos);
    switch (p->state) {
    case 0:
      vel.x = 0.0f;
      vel.y = 0.0f;
      vel.z = 0.0f;
      break;
    case 1: {
      Vec3_000D44A0 diff, dir;
      float len;
      p->angle += (p->targetAngle - p->angle) * 0.2f;
      matrix_set_euler_rotation(world, p->angle, p->axisY, p->axisZ);
      push.x = 0.0f;
      push.y = 0.0f;
      push.z = D_0031B7CC;
      vec3_add_to(&p->vel, &push);
      vec3_sub(&diff, &target, (Vec3_000D44A0 *)&world[12]);
      Vec3Normalize(&dir, &diff);
      vec3_scale_in_place(&dir, vec3_length(&p->vel));
      vec3_add_to((Vec3_000D44A0 *)&world[12], &dir);
      vec3_sub(&dir, &target, (Vec3_000D44A0 *)&world[12]);
      len = vec3_length(&dir);
      if (vec3_length(&diff) < len) {
        int j;
        D_0031ADB8++;
        _ReadWriteBarrier();
        *(volatile char *)&p->state = 2;
        sound_play(sound_find(D_0031ACB4, D_001DADD4), 0);
        for (j = 0; j < 2; j++) {
          if (func_0009A880() & 1)
            D_0031ADAC[j] = func_0009A8A0() * 15.0f + 10.0f;
          else
            D_0031ADAC[j] = func_0009A8A0() * -15.0f - 10.0f;
        }
        D_0031ADAC[2] = 0.0f;
        *(Vec3_000D44A0 *)&world[12] = target;
        settled = true;
      }
      break;
    }
    case 2:
      p->state = 3;
      break;
    case 6:
      if (world[13] < floorY) {
        func_000D2ED0(p, world);
        settled = true;
        sound_play(sound_find(D_0031ACB4, D_001DADC0), 0);
        break;
      }
      push.x = 0.0f;
      push.y = -4.0f;
      push.z = 0.0f;
      vec3_add_to(&p->vel, &push);
      vec3_add_to((Vec3_000D44A0 *)&world[12], &p->vel);
      break;
    case 7: {
      Vec3_000D44A0 drop;
      if (world[13] < floorY) {
        *(volatile char *)&p->state = 0;
        sound_play(sound_find(D_0031ACB4, D_001DADB4), 0);
        break;
      }
      drop.x = 0.0f;
      drop.y = -12.0f;
      drop.z = 0.0f;
      vec3_add_to(&p->vel, &drop);
      vec3_add_to((Vec3_000D44A0 *)&world[12], &p->vel);
      break;
    }
    case 3:
      if (D_0031AD9C) {
        *(Vec3_000D44A0 *)&world[12] = target;
      } else if (D_00307DC8 - D_0031B7C4) {
        float edge = camera[12] - 380.0f;
        D_0031B7C4 = D_00307DC8;
        D_0031ADB8--;
        if (fabs_f(D_0031AD40.x - edge) < 50.0f) {
          p->vel.x = 0.0f;
          p->vel.y = 0.0f;
          p->vel.z = 0.0f;
          p->state = 6;
        } else {
          p->vel.x = -D_0031ADA0;
          p->vel.y = 0.0f;
          p->vel.z = -100.0f;
          vec3_rotate(&p->vel, D_0031AD10);
          p->state = 7;
        }
      }
      break;
    case 4:
      break;
    case 5:
      p->spinSpeed += p->spin < 0.0f ? 0.02f : -0.02f;
      p->spin += p->spinSpeed;
      matrix_set_euler_rotation(world, 0.0f, 0.0f, p->spin);
      D_0031B7C8++;
      break;
    default:
      return;
    }
    node_set_matrix(p->handle, world, 0);
    if (settled)
      node_commit_matrix(p->handle);
  }
}
#pragma optimize("", on)
