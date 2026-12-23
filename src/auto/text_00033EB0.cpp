/* 5 functions from 0x00033EB0 to 0x00034E4C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Ctl34360 { int s0; char p0[0x2dc]; int h2e0; char p1[0x2c]; int c310; int p314; int c318; float f31c; int p320; int c324; char p2[0x0c]; float f334; };
struct Obj34360 { char p[0x2c]; int h2c; char q[4]; float f34; char r[0x2c]; char sub[1]; };
struct Vec34730 {
  float x, y, z;
  Vec34730() {}
  Vec34730(float px, float py, float pz) { x = px; y = py; z = pz; }
  void set(const Vec34730 &o) { x = o.x; y = o.y; z = o.z; }
};
struct Entity34730 { char p0[0x2c]; int h2c; char p30[0xc4]; Vec34730 posF4; };
struct State34730 {
  char p0[0xa8]; float fA8; char pAC[0x88]; Vec34730 v134; Vec34730 v140; char p14c[0x62]; char c1ae; char p1af[0x31];
  float f1e0; float f1e4; char p1e8[0x38]; Entity34730 *parts[5]; char p234[0xdc]; int i310; int i314; int i318; float f31c;
  int i320; int i324; int i328; float f32c; char p330[0x10]; char c340; char p341[3]; float f344; float f348; float f34c; float f350;
  char p354[0xc]; float m360[16]; float f3a0; float f3a4; char p3a8[8]; int i3b0;
};
static inline float remap34730(float value, float inLow, float inHigh, float outLow, float outHigh)
{
  if (value < inLow) return outLow;
  if (value > inHigh) return outHigh;
  return (value - inLow) * ((outHigh - outLow) / (inHigh - inLow)) + outLow;
}
struct Axis34360 { float value; char pad[0x14]; };
struct Input34360 { int s0; int type; int s8; unsigned count; Axis34360 *axes; };
#pragma optimize("y", on)
int func_00033EB0(char *entity, char *state)
{
    extern char *D_00307D08;
    extern int D_00313AD0, D_00313B34, D_00313B60;
    extern char D_001D3CD4, D_001D4150, D_001D4144, D_001D4138;
    extern unsigned char D_00307CF8;
    float func_00131210(float);
    float func_00131610(float, float);
    float func_0012E910(const float *);
    signed char func_0009F820(void);
    int func_0002F380(char *, char *, int, float);
    float *object_get_property(char *, const char *, int);
    void func_00110060(int, float *);
    void vec3_rotate(float *, const float *);
    void func_0012F670(float *, const float *, const float *);
    float func_0012EA60(float *);
    void func_0012F120(float *);
    void func_0012FE20(float *, float, float, float);
    void func_001105E0(int, const float *, int);
    void func_00011CB0(char *, const float *);
    void func_0012FCF0(float *, float);
    float vec3_length(const float *);
    void vec3_scale(float *, const float *, float);

    float amount;
    float angle;
    float direction[3];
    float raw[2];
    float sign;
    float movement[4];
    float projected[3];
    __declspec(align(16)) float matrix[16];
    __declspec(align(16)) float rotation[16];
    __declspec(align(16)) float camera[16];
    float &speed = *(float *)(state + 0x314);
    if (*(int *)(D_00307D08 + 4) == 3) {
        angle = func_00131210((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6]);
    } else {
        raw[0] = (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6];
        raw[1] = (*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6];
        func_00131610(raw[0], raw[1]);
        angle = func_0012E910(raw);
    }
    if (*(int *)(state + 0x324) == 0 && !(func_0009F820() & 0x80))
        angle = 0.0f;
    int mode = func_0002F380(entity, state, *(int *)(state + 0x310), angle);
    switch (mode) {
    case 0:
        object_get_property(entity, &D_001D3CD4, 0);
        speed = 0.0f;
        break;
    case 1:
        speed = *object_get_property(entity, &D_001D4150, 0);
        break;
    case 2:
        speed = *object_get_property(entity, &D_001D4144, 0);
        D_00307CF8 = 1;
        break;
    case 3:
        speed = *object_get_property(entity, &D_001D4138, 0);
        D_00307CF8 = 1;
        break;
    }

    movement[0] = 0.0f;
    movement[1] = 0.0f;
    movement[2] = speed;
    if (*(int *)(D_00307D08 + 4) == 3) {
        if ((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6] < 0.0f)
            movement[2] = -movement[2];
        func_00110060(*(int *)(entity + 0x2c), matrix);
        func_0012FCF0(matrix, (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6] * 0.1f);
        func_001105E0(*(int *)(entity + 0x2c), matrix, 0);
        func_00011CB0(state + 0x10, matrix);
        vec3_rotate(movement, matrix);
        *(float *)(state + 0xb0) = movement[0];
        *(float *)(state + 0xb8) = movement[2];
        direction[0] = matrix[8];
        direction[1] = 0.0f;
        direction[2] = matrix[10];
        func_0012EA60(direction);
        vec3_scale((float *)(state + 0xb0), direction, vec3_length(movement));
        return mode;
    }

    func_00110060(*(int *)(entity + 0x2c), matrix);
    func_00110060(D_00313B60, camera);
    direction[0] = raw[0];
    direction[1] = 0.0f;
    direction[2] = raw[1];
    vec3_rotate(direction, camera);
    func_0012F670(projected, direction, matrix);
    direction[1] = 0.0f;
    projected[1] = 0.0f;
    func_0012EA60(direction);
    func_0012EA60(projected);
    amount = func_00131610(projected[0], projected[2]);
    sign = amount < 0.0f ? -1.0f : 1.0f;
    amount = func_00131210(amount);
    switch (mode) {
    case 0:
        if (amount > 0.1f) {
            speed = 0.0f;
            amount = 0.1f;
        }
        break;
    case 1:
        if (amount > 0.2f) {
            speed = 0.0f;
            amount = 0.2f;
        }
        break;
    case 2:
        if (amount > 0.3f) {
            amount = 0.3f;
            speed = 0.0f;
        }
        break;
    case 3:
        if (amount > 0.3f) {
            amount = 0.3f;
            speed *= 0.5f;
        }
        break;
    }

    func_0012F120(rotation);
    func_0012FE20(rotation, 0.0f, func_00131610(matrix[8], matrix[10]) + sign * amount * 0.75f, 0.0f);
    *(float *)(state + 0xb0) = direction[0] * speed;
    *(float *)(state + 0xb8) = direction[2] * speed;
    rotation[12] = matrix[12];
    rotation[13] = matrix[13];
    rotation[14] = matrix[14];
    if (angle != 0.0f) {
        func_001105E0(*(int *)(entity + 0x2c), rotation, 0);
        func_00011CB0(state + 0x10, rotation);
    }
    return mode;
}

void _func_00034360(Obj34360 *o, Ctl34360 *c)
{
  extern int D_002EEC00, D_00307D00, D_002EEA94;
  extern Input34360 *D_00307D08;
  extern char D_001D3CD4, D_001D4188, D_001D4174, D_001D415C, D_0000FFFF;
  extern unsigned char D_00307CF8, D_002EDC00;
  extern float D_00307DB4;
  int _func_00033EB0(...);
  unsigned *object_get_property(...);
  void _func_000A1D10(int, int, int, char *, float, int);
  float _func_000A2310(char *);
  void anim_play(char *, int, unsigned, unsigned, unsigned, float);
  void _func_000A2350(char *, float);
  void _func_00110060(...);
  unsigned _func_00131310();
  void _func_0008F380(...);
  float v[4];
  __declspec(align(16)) float tmp[16];
  int st, nx;
  unsigned *p;
  float t;
  unsigned k;
  if (D_002EEC00 == 4) return;
  st = _func_00033EB0(o, c);
  if (c->c310 != st || c->c318 != 0) {
    switch (c->c310) {
    case 1: p = object_get_property(o, &D_001D415C, 0); break;
    case 2: p = object_get_property(o, &D_001D4174, 0); break;
    case 3: p = object_get_property(o, &D_001D4188, 0); break;
    default: p = object_get_property(o, &D_001D3CD4, 0); break;
    }
    if ((int)o == D_00307D00 && c->c318 == 0) {
      if (c->c310 == 0) _func_000A1D10(c->h2e0, 1, 0, &D_0000FFFF, 25.0f, 0);
      else if (st == 0) _func_000A1D10(c->h2e0, 4, 0, &D_0000FFFF, 25.0f, 0);
    }
    if (p[0] == p[1]) t = 0.0f;
    else {
      float frame = _func_000A2310(o->sub);
      t = (frame - p[0]) / (p[1] - p[0]);
      if (t < 0.0f) t = 0.0f;
      else if (t > 1.0f) t = 1.0f;
    }
    switch (st) {
    case 0: p = object_get_property(o, &D_001D3CD4, 0); nx = 4; D_00307CF8 = 0; break;
    case 1: p = object_get_property(o, &D_001D415C, 0); nx = 5; D_00307CF8 = 1; break;
    case 2: p = object_get_property(o, &D_001D4174, 0); nx = 6; D_00307CF8 = 1; break;
    case 3: p = object_get_property(o, &D_001D4188, 0); nx = 7; D_00307CF8 = 0; break;
    }
    if ((unsigned)c->c318 > 1) {
      t = (p[1] - p[0]) * t + p[0];
      if ((int)o == D_00307D00) {
        if (c->c310 != 0) {
          if (st != 0) goto blend;
          anim_play(o->sub, 2, p[0], p[1], p[2], 0.1f);
        } else {
          anim_play(o->sub, 2, p[0], p[1], p[2], 0.0f);
        }
      } else {
      blend:
        anim_play(o->sub, 2, p[0], p[1], p[2], 0.2f);
        _func_000A2350(o->sub, t);
      }
      c->c310 = st;
      c->c318 = 0;
      D_002EEA94 = nx;
    } else {
      c->c318++;
    }
  }
  for (k = 0; k < D_00307D08->count; k++) {
    if (D_00307D08->axes[k].value != 0.0f)
      c->f31c = D_00307DB4;
  }
  if (c->f31c + 5.0f < D_00307DB4) {
    if (c->c324 != 1) return;
    c->s0 = 0x16;
  }
  if (c->c324 == 1) {
    _func_00110060(o->h2c, tmp);
    v[0] = tmp[12];
    v[1] = tmp[13];
    v[2] = tmp[14];
    v[1] = c->f334 + (o->f34 + o->f34);
    if (D_002EDC00 == 0) {
      D_002EDC00 = _func_00131310() % 5 + 10;
      _func_0008F380(v);
    }
    D_002EDC00--;
  }
}

void func_00034730(int a, int b)
{
  struct Vec { float x, y, z; };
  extern int D_00307D60, g_player;
  extern float D_00307DB4;
  extern int D_002EEA88, D_002EEA8C, D_002EEA90;
  extern char D_001D41EC, D_001D41D8, D_001D3BBC, D_001D3BE4, D_001D3BCC, D_001D41B8, D_001D41A0;
  int func_0013F2E9(...), func_0009CBE0(...), func_00110060(...), func_00110300(...), func_00089320(...), func_0013E469(...), func_00103210(...), func_00102E80(...), func_00103960(...), func_00110330(...);
  int func_001031A0(int, float);
  signed char func_0009F820();
  float v;
  char buffer[256];
  int object, sound, owner;
  if (func_0013F2E9(**(int **)(D_00307D60 + 0x1c), &D_001D41EC) == 0) {
    *(char *)(b + 0x340) = 1;
    *(float *)(b + 0x344) = 0.0f;
    *(float *)(b + 0x348) = 0.0f;
    *(float *)(b + 0x34c) = 1.0f;
    *(float *)(b + 0x350) = 0.0f;
    func_00110060(*(int *)(func_0009CBE0(&D_001D41D8) + 0x2c), b + 0x360);
    *(float *)(b + 0x3a0) = 0.0f;
    *(float *)(b + 0x3a4) = 3.0f;
  } else
    *(char *)(b + 0x340) = 0;
  object = func_00110300(*(int *)(a + 0x2c), &D_001D3BBC, 0x18);
  if (object) *(unsigned char *)(object + 0x20) |= 1;
  func_00089320(0, 1);
  func_0013E469(buffer, &D_001D3BCC, *(int *)(g_player + 12), &D_001D3BE4);
  sound = func_00103210(buffer);
  if (sound) func_00102E80(sound);
  *(int *)(b + 0x324) = 0;
  *(int *)(b + 0x3b0) = 0;
  *(int *)(b + 0x310) = -1;
  *(float *)(b + 0x31c) = D_00307DB4;
  *(int *)(b + 0x328) = 0;
  *(float *)(b + 0x32c) = 0.5f;
  if (func_0009F820() & 0x80) {
    Vec pos, rot;
    pos.x = *(float *)(a + 0xf4);
    pos.y = *(float *)(a + 0xf8);
    pos.z = *(float *)(a + 0xfc);
    rot = *(Vec *)&D_002EEA88;
    *(float *)(b + 0x1e0) = 0.0f;
    *(float *)(b + 0x1e4) = 0.5f;
    *(Vec *)(b + 0x134) = pos;
    *(Vec *)(b + 0x140) = rot;
    *(char *)(b + 0x1ae) = 0;
  }
  v = -*(float *)(b + 0xa8);
  if (v < 1200.0f) {
    if (v < 500.0f) v = 0.2f;
    else if (v > 1200.0f) v = 0.8f;
    else v = (v - 500.0f) * (0.6f / 700.0f) + 0.2f;
    owner = g_player;
    sound = func_00103210(&D_001D41B8);
    if (sound) {
      func_001031A0(sound, v);
      func_00103960(sound, owner, 0);
    }
  } else {
    if (v < 1200.0f) v = 0.5f;
    else if (v > 1500.0f) v = 1.0f;
    else v = (v - 1200.0f) * (0.5f / 300.0f) + 0.5f;
    owner = g_player;
    sound = func_00103210(&D_001D41A0);
    if (sound) {
      func_001031A0(sound, v);
      func_00103960(sound, owner, 0);
    }
  }
  if (*(int *)(b + 0x220)) func_00110330(*(int *)(*(int *)(b + 0x220) + 0x2c), 1);
  if (*(int *)(b + 0x224)) func_00110330(*(int *)(*(int *)(b + 0x224) + 0x2c), 1);
  if (*(int *)(b + 0x228)) func_00110330(*(int *)(*(int *)(b + 0x228) + 0x2c), 1);
  if (*(int *)(b + 0x22c)) func_00110330(*(int *)(*(int *)(b + 0x22c) + 0x2c), 1);
  if (*(int *)(b + 0x230)) func_00110330(*(int *)(*(int *)(b + 0x230) + 0x2c), 1);
}
#pragma optimize("y", on)
void func_00034A60(int p, int ei, int es)
{
  int func_00110060(...); int vec3_rotate(...); float func_0012EA60(...); int func_0012FCF0(...);
  int func_001105E0(...); int func_00011CB0(...);
  double func_00131240(float);
  extern float D_001D27B8;
  struct Matrix { int data[16]; };
  __declspec(align(16)) Matrix mat;
  Matrix *m = &mat;
  float v[8];
  func_00110060(*(int*)(ei + 0x2c), m);
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = 1.0f;
  vec3_rotate(v, m);
  v[5] = *(float*)(es + 0xa0); v[4] = *(float*)(es + 0x9c);
  v[6] = *(float*)(es + 0xa4); v[7] = *(float*)(es + 0xa8);
  func_0012EA60(v);
  func_0012EA60(v + 4);
  double r = func_00131240((double)v[6] * v[0] - (double)v[2] * v[4]);
  if (r != (double)D_001D27B8) {
    if (r <= 0.0f) func_0012FCF0(m, 0x3d4ccccd);
    else func_0012FCF0(m, 0xbd4ccccd);
  }
  func_001105E0(*(int*)(ei + 0x2c), m, 0);
  func_00011CB0(p + 0x10, m);
}
#pragma optimize("p", off)
#pragma optimize("y", on)
