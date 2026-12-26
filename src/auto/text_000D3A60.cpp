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
#pragma intrinsic(memset)
extern "C++" void func_0009D280(int);
extern "C++" void func_0009D780(int);
extern "C++" void func_0009D8D0(int);
extern "C++" void func_0009D9E0(int);
extern "C++" void func_000D3550(void);
extern "C++" void func_00110060(int, void *);
extern "C++" void func_001105E0(int, void *, int);
extern "C++" void func_00110000(int);

/* Moves a model to the root's position, lowered to the floor (func_000D3780 inlined). */
static __forceinline void place_model_000D3A60(int model)
{
  __declspec(align(16)) float world[16];
  __declspec(align(16)) float root[16];
  func_00110060(D_0031ACB0, root);
  func_00110060(model, world);
  world[12] = root[12];
  world[13] = root[13] - D_001D3418;
  world[14] = root[14];
  func_001105E0(model, world, 0);
  func_00110000(model);
}

#pragma optimize("y", on)
void func_000D3A60(void)
{
  extern int D_0031ACB4, D_0031AD00, D_0031AD04, D_0031ADF0, D_0031AE80, D_0031B7C0, D_0031B860;
  extern char D_0031ACC0[], D_0031AD10[], D_0031AD50[], D_0031AE00[], D_0031AE40[], D_0031AE90[], D_0031AED0[];
  extern char D_0031B7F0[], D_0031B870[], D_0031ADA0[];
  extern Vec3_000D3A60 D_0031AD40, D_0031AD90, D_0031B8A0, D_0031B8F4;
  extern int D_0031ADC0, D_0031ADC4, D_0031ADC8, D_0031ADD0, D_0031ADD4;
  extern float D_0031ADCC, D_0031ACAC, D_0033116C, D_0031B848;
  extern int D_0031B7D0, D_0031B7D4, D_0031B7E0, D_0031B7E4, D_0031B7E8, D_0031B7CC, D_0031ACA4, D_0031ACA8;
  extern int D_0031B7DC, D_0031B7D8, D_0031B7C4, D_0031ADDC, D_0031ADD8, D_0031ADE4, D_0031ADE0;
  extern char D_0031ADB8, D_0031AD9C, D_0031ACA0;
  extern unsigned char D_0031151E;
  extern int D_0031B864, D_00307DB4, D_00307DF8, D_002EECA0, D_0031B844, D_0031B900;
  extern float D_001E52E4, D_001E52E8;
  extern Peg_000D3A60 D_0031AF10[16];
  extern Shoe_000D3A60 D_0031B3C0[16];
  extern Horse_000D3A60 D_0031B090[3];
  int func_0009C590(const char *);
  int func_0009CBE0(const char *);
  int *func_0009C7A0(int, const char *, int);
  int func_00110300(int, const char *, int);
  void func_00110330(int, int);
  void func_000D5250(int, void *);
  void func_0012F120(void *);
  void func_0010FF70(int, void *);
  void func_000D54E0(int, int, int);
  void func_0012FE20(void *, float, float, float);
  void func_000D2F90(void *);
  void func_000D51E0(void *, int);
  void func_0012F730(void *, void *, void *);
  void func_000D3780(int);
  int func_0013E469(char *, const char *, ...);
  void func_000A29C0(int);
  void func_000A2810(void);
  void func_0012E750(void *);
  void func_0002D7B0(int, int);
  void func_0009C1F0(int, int);
  int func_0011F890(const char *, void *);
  void func_0011FD30(int, int);
  int func_001031C0(int, const char *);
  void func_001031A0(int, int);
  void func_00103990(int, int);
  void func_00105280(void);
  void func_001052C0(void);
  void func_000D2FF0(void);
  void func_000687C0(const char *);
  void func_000B5520(int);

  __declspec(align(16)) float spawn[16];
  __declspec(align(16)) float matrix[16];
  __declspec(align(16)) float lightMatrix[16];
  char name[256];
  int i;
  int sound;

  func_0009D280(func_0009C590("magnetroom"));
  func_0009D780(func_0009C590("magnetroom"));
  func_0009D8D0(func_0009C590("magnetroom"));
  func_0009D9E0(func_0009C590("magnetroom"));
  func_000D3550();

  D_0031ACB4 = func_0009C590("magnetroom");
  D_0031ACB0 = func_00110300(*(int *)(D_0031ACB4 + 0x2c), "magnetroom", 0x18);
  func_00110060(D_0031ACB0, spawn);
  func_000D5250(D_0031ACB0, D_0031ACC0);

  int magnet = func_0009CBE0("magnetroom.magnet");
  D_0031AD00 = func_00110300(*(int *)(magnet + 0x2c), "magnet", 0x18);
  D_0031ADF0 = func_00110300(*(int *)(magnet + 0x2c), "magnetpulley", 0x18);
  D_0031AD04 = func_00110300(*(int *)(magnet + 0x2c), "magnetzap", 0x18);
  func_0012F120(matrix);
  func_0010FF70(D_0031AD00, matrix);
  func_0010FF70(D_0031ADF0, matrix);
  func_0010FF70(D_0031AD04, matrix);
  func_000D5250(D_0031AD00, D_0031AD10);
  D_0031AD90 = D_0031AD40;
  func_000D5250(D_0031ADF0, D_0031AE00);
  D_0031ADC0 = 1;
  D_0031ADC4 = *func_0009C7A0(magnet, "OnVibrateFrequency", 0);
  D_0031ADC8 = *func_0009C7A0(magnet, "OnVibrateDuration", 0);
  D_0031ADCC = 0.0f;
  D_0031ADD0 = *func_0009C7A0(magnet, "HitVibrateFrequency", 0);
  D_0031ADD4 = *func_0009C7A0(magnet, "HitVibrateDuration", 0);
  D_0031ACAC = 0.0f;

  D_0031AE80 = func_00110300(*(int *)(magnet + 0x2c), "magnetzap", 0x18);
  func_000D5250(D_0031AE80, D_0031AE90);
  D_0031B7D0 = *func_0009C7A0(magnet, "OnWobbleBase", 0);
  D_0031B7D4 = *func_0009C7A0(magnet, "OnWobbleRange", 0);
  func_00110330(D_0031AE80, 0);
  func_00110060(D_0031AD00, D_0031AD50);
  func_00110060(D_0031ADF0, D_0031AE40);
  func_00110060(D_0031AE80, D_0031AED0);

  D_0031B7C0 = func_00110300(*(int *)(D_0031ACB4 + 0x2c), "town", 0x18);
  func_000D5250(*(int *)(D_0031ACB4 + 0x2c), D_0031ACC0);
  func_000D54E0(D_0031ACB4, 6, 8);
  func_0012FE20(D_0031B870, 0.0f, -1.5707964f, 0.0f);
  func_000D2F90(&D_0031B8A0);
  D_0031B8F4 = D_0031B8A0;
  func_000D51E0(D_0031B870, D_0031B864);
  func_00110000(D_0031B860);

  for (i = 0; i < 16; i++) {
    func_0013E469(name, "peg%d", i + 1);
    int peg = func_00110300(*(int *)(D_0031ACB4 + 0x2c), name, 0x18);
    D_0031AF10[i].handle = peg;
    func_00110060(peg, matrix);
    func_0012F730(&D_0031AF10[i].pos, (void *)peg, matrix);
    func_0013E469(name, "magnetroom.horseshoe%d", i + 1);
    int actor = func_0009CBE0(name);
    int shoe = func_00110300(*(int *)(actor + 0x2c), "horseshoe", 0x18);
    D_0031B3C0[i].handle = shoe;
    func_000D3780(shoe);
  }

  D_0031B7E0 = *func_0009C7A0(D_0031ACB4, "HorseshoeAdhesionBase", 0);
  D_0031B7E4 = *func_0009C7A0(D_0031ACB4, "HorseshoeAdhesionRange", 0);

  for (i = 0; i < 3; i++) {
    func_0013E469(name, "magnetroom.horse%d", i + 1);
    int actor = func_0009CBE0(name);
    D_0031B090[i].actor = actor;
    D_0031B090[i].model = *(int *)(actor + 0x2c);
    place_model_000D3A60(D_0031B090[i].model);
  }

  D_0031B7E8 = func_0009C590("magnetroom.edgar");
  func_00110060(*(int *)(D_0031B7E8 + 0x2c), D_0031B7F0);
  D_0031ACA4 = *func_0009C7A0(D_0031ACB4, "GameDurationSecs", 0);
  D_0031ACA8 = D_00307DB4;
  D_0031B7CC = *func_0009C7A0(D_0031ACB4, "HorseshoeAccel", 0);
  func_000A29C0(1);
  func_000A2810();
  D_0031B7DC = 0;
  D_0031B7D8 = 0;
  D_0031B7C4 = 0;
  D_0031ADB8 = 0;
  D_0031ADDC = 0;
  D_0031ADD8 = 0;
  D_0031ADE4 = 0;
  D_0031ADE0 = 0;
  D_0031AD9C = 0;
  D_0031ACA0 = 0;
  func_0012E750(D_0031ADA0);
  func_0002D7B0(D_00307DF8, 1);
  D_0031151E |= 2;
  D_002EECA0 = 0;
  func_0009C1F0(D_0031ACB0, -1);

  void *memset(void *, int, unsigned int);
  Light_000D3A60 light;
  memset(&light, 0, sizeof(light));
  light.type = 1;
  light.unk_0x14 = 0;
  light.unk_0x18 = 1.0f;
  light.unk_0x1c = 0;
  light.unk_0x20 = 0;
  light.r = 1.0f;
  light.g = 1.0f;
  light.b = 1.0f;
  D_0031B844 = func_0011F890("light", &light);
  func_0011FD30(D_0031B844, 0x10000000);
  func_0012F120(lightMatrix);
  func_0012FE20(lightMatrix, D_001E52E4, D_001E52E8, 0.0f);
  func_001105E0(D_0031B844, lightMatrix, 0);
  D_0031B848 = D_0033116C;
  D_0033116C = 0.0f;

  sound = func_001031C0(D_0031ACB4, "shoepulley");
  func_001031A0(sound, 0);
  func_00103990(sound, 1);
  sound = func_001031C0(D_0031ACB4, "shoeattract");
  func_001031A0(sound, 0);
  func_00103990(sound, 1);
  func_00105280();
  func_001052C0();
  D_0031B900 = 6;
  func_000D2FF0();
  func_000687C0("WWMazeRanch");
  func_000B5520(1);
}
#pragma optimize("", on)
void func_000D4130(int index)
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
    void func_00110060(int, void *);
    char func_000D2AF0(void *);
    float func_0009A8A0(void);
    unsigned int func_0009A880(void);
    void func_0012F7A0(void *, void *);
    void func_0012E590(void *, void *);
    int func_0009C590(char *);
    int func_00110300(int, char *, int);
    void func_001100A0(int, void **);
    void func_0012F890(void *, void *);
    char func_0011B020(int, void *, void *, void *, int, int);
    void func_0012E700(void *, void *, void *);
    float func_0012EBF0(void *, void *);
    float func_00131610(float, float);
    void func_0012FE20(void *, float, float, float);
    void func_00130590(void *);
    void func_001105E0(int, void *, int);
    void func_00110000(int);

    struct { Mtx matrix; V4 start, dir, hit, cross; Mtx world; } m;
    float t;
    void *inverse;
    char *s = D_0031B090 + index * 0x110;
    V4 &pos = *(V4 *)m.matrix.f[3];

    func_00110060(D_0031ACB0, &m.world);
    func_00110060(*(int *)s, &m.matrix);
    if (!func_000D2AF0(s))
        return;
    float r = func_0009A8A0();
    float *p = (float *)(s + 0xc0);
    pos.w = 1.0f;
    pos.y = 0.0f;
    if (r < 0.5f) {
        *(int *)(s + 0xd8) = 0;
        pos.x = 1200.0f;
        pos.z = *(float *)(s + 0xdc);
        p[0] = -100.0f;
    } else {
        *(int *)(s + 0xd8) = 1;
        pos.x = -1200.0f;
        pos.z = *(float *)(s + 0xdc);
        p[0] = 100.0f;
    }
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 1.0f;
    func_0012F7A0(&pos, &m.world);
    m.start.x = pos.x;
    m.start.y = pos.y + 1000.0f;
    m.start.z = pos.z;
    m.dir.x = 0.0f;
    m.dir.y = -6000.0f;
    m.dir.z = 0.0f;
    func_0012E590(&m.dir, &m.start);
    int handle = func_00110300(*(int *)(func_0009C590(D_001D7BD4) + 0x2c), D_001D7CDC, 0x18);
    func_001100A0(handle, &inverse);
    func_0012F890(&m.start, inverse);
    func_0012F890(&m.dir, inverse);
    if (func_0011B020(handle, &m.start, &m.dir, &m.hit, 0, 0)) {
        func_0012F7A0(&m.hit, inverse);
        *(V3 *)&pos = *(V3 *)&m.hit;
    }
    ((V4 *)(s + 0xb0))->Set(pos);
    ((V4 *)(s + 0x94))->Set(pos);
    func_0012F7A0(p, &m.world);
    func_0012E700(&m.cross, p, m.world.f[3]);
    func_0012EBF0(p, &m.cross);
    t = func_00131610(m.cross.x, m.cross.z);
    func_0012FE20(&m.matrix, 0, t, 0);
    func_00130590(&m.matrix);
    func_001105E0(*(int *)s, &m.matrix, 0);
    func_00110000(*(int *)s);
    t = D_0031B7E0;
    Slot *slots = (Slot *)(s + 0xe4);
    p = &slots[0].value;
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
    *(int *)(s + 0xa0) = 0;
    s[0x104] = 0;
    *(float *)(s + 0xd0) = func_0009A8A0() * 5.0f + 9.0f;
    s[0x105] = func_0009A880() % 15;
    s[0xd4] = 1;
}
#pragma optimize("", on)
void func_000D44A0(void)
{
  extern int D_0031ACB0, D_0031ACB4, D_00307DC8, D_0031B7C4, D_0031ADB4;
  extern char D_0031B7C8, D_0031ADB8, D_0031AD9C;
  extern char D_0031B3DC[], D_0031B7DC[];
  extern float D_001D35FC, D_0031AD40, D_001D2C00, D_0031B7CC, D_0031ADAC[], D_001DADD0, D_001D31C8, D_001D411C;
  extern float D_001DADB0, D_001D35F8, D_0031ADA0, D_001DADAC, D_001D27B8, D_001D2BB4;
  extern char D_0031AD10[], D_001DADD4[], D_001DADC0[], D_001DADB4[];
  int func_00110060(int, float *);
  void vec3_add(Vec3_000D44A0 *, float *, Vec3_000D44A0 *);
  void func_0012FE20(float *, float, float, float);
  void vec3_add_to(Vec3_000D44A0 *, Vec3_000D44A0 *);
  void vec3_sub(Vec3_000D44A0 *, Vec3_000D44A0 *, Vec3_000D44A0 *);
  float func_0012EB70(Vec3_000D44A0 *, Vec3_000D44A0 *);
  float vec3_length(Vec3_000D44A0 *);
  void func_0012ECA0(Vec3_000D44A0 *, float);
  int sound_find(int, char *);
  void sound_play(int, int);
  unsigned int func_0009A880(void);
  float func_0009A8A0(void);
  float func_00131210(float);
  void vec3_rotate(Vec3_000D44A0 *, char *);
  void func_000D2ED0(Piece_000D44A0 *, float *);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  __m128 aligned = _mm_setzero_ps();
  float camera[16];
  float world[16];
  Vec3_000D44A0 local, last, diff, dir, push;
  float limit, len, t;
  float *r;
  char moved;
  char *q;
  Piece_000D44A0 *p;

  D_0031B7C8 = 0;
  moved = 0;
  func_00110060(D_0031ACB0, camera);
  limit = camera[13] - D_001D35FC;
  for (q = D_0031B3DC; q < D_0031B3DC + 0x400; q += sizeof(Piece_000D44A0)) {
    p = (Piece_000D44A0 *)(q - 0x1c);
    func_00110060(p->handle, world);
    vec3_add(&local, &D_0031AD40, &p->pos);
    switch (p->state) {
    case 0:
      p->vel.x = p->vel.y = p->vel.z = 0.0f;
      break;
    case 1:
      t = (p->targetAngle - p->angle) * D_001D2C00 + p->angle;
      p->angle = t;
      func_0012FE20(world, t, p->axisY, p->axisZ);
      push.x = 0.0f;
      push.y = 0.0f;
      push.z = D_0031B7CC;
      vec3_add_to(&p->vel, &push);
      vec3_sub(&diff, &local, &last);
      func_0012EB70(&dir, &diff);
      func_0012ECA0(&dir, vec3_length(&p->vel));
      vec3_add_to(&last, &dir);
      vec3_sub(&dir, &local, &last);
      len = vec3_length(&dir);
      if (vec3_length(&diff) < len) {
        D_0031ADB8++;
        p->state = 2;
        sound_play(sound_find(D_0031ACB4, D_001DADD4), 0);
        for (r = D_0031ADAC; r < (float *)&D_0031ADB4; r++) {
          if (func_0009A880() & 1)
            *r = func_0009A8A0() * D_001D411C + D_001D31C8;
          else
            *r = func_0009A8A0() * D_001DADD0 - D_001D31C8;
        }
        D_0031ADB4 = 0;
        last = local;
        moved = 1;
      }
      break;
    case 2:
      p->state = 3;
      break;
    case 6:
      if (last.y < limit) {
        func_000D2ED0(p, world);
        moved = 1;
        sound_play(sound_find(D_0031ACB4, D_001DADC0), 0);
        break;
      }
      push.x = 0.0f;
      push.y = -4.0f;
      push.z = 0.0f;
      vec3_add_to(&p->vel, &push);
      vec3_add_to(&last, &p->vel);
      break;
    case 7:
      if (last.y < limit) {
        p->state = 0;
        sound_play(sound_find(D_0031ACB4, D_001DADB4), 0);
        break;
      }
      dir.x = 0.0f;
      dir.y = -12.0f;
      dir.z = 0.0f;
      vec3_add_to(&p->vel, &dir);
      vec3_add_to(&last, &p->vel);
      break;
    case 3:
      if (D_0031AD9C) {
        last = local;
      } else if (D_00307DC8 != D_0031B7C4) {
        t = camera[12] - D_001DADB0;
        D_0031ADB8--;
        D_0031B7C4 = D_00307DC8;
        if (func_00131210(D_0031AD40 - t) < D_001D35F8) {
          p->vel.x = p->vel.y = p->vel.z = 0.0f;
          p->state = 6;
        } else {
          p->vel.x = -D_0031ADA0;
          *(int *)&p->vel.y = 0;
          *(int *)&p->vel.z = 0xc2c80000;
          vec3_rotate(&p->vel, D_0031AD10);
          p->state = 7;
        }
      }
      break;
    case 4:
      break;
    case 5:
      p->spinSpeed = (p->spin < D_001D27B8 ? D_001D2BB4 : D_001DADAC) + p->spinSpeed;
      p->spin = p->spinSpeed + p->spin;
      func_0012FE20(world, 0.0f, 0.0f, p->spin);
      D_0031B7C8++;
      break;
    default:
      return;
    }
    func_001105E0(p->handle, world, 0);
    if (moved)
      func_00110000(p->handle);
  }
}
#pragma optimize("", on)
