/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Pos60 { float x,y,z; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct ListSwap60 {
  int count, list;
  ListSwap60() {
    extern int D_002EEF74, D_002EEF78, D_00307C08, D_00307C04;
    count = D_002EEF78; list = D_002EEF74;
    D_002EEF74 = D_00307C08; D_002EEF78 = D_00307C04;
  }
  ~ListSwap60() {
    extern int D_002EEF74, D_002EEF78;
    void func_00060AA0();
    D_002EEF74 = list; D_002EEF78 = count;
    func_00060AA0();
  }
};
struct Point60 { float x,y,z,w; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

#pragma optimize("p", on)

#pragma optimize("y", on)
void func_00060F70(void)
{
  void func_00060980(void);
  void func_001100A0(int, Pos60 **);
  unsigned char func_00060B60(Point60 *, Point60 *, Point60 *);
  extern int D_00313B60;
  extern Point60 D_002EEFD8;
  extern unsigned char D_002EEFED, D_002EEFD0, D_002EEFEC;
  extern float D_002EEFD4;
  Pos60 *camera;
  Point60 ray[2];

  func_00060980();
  ListSwap60 swap;
  func_001100A0(D_00313B60, &camera);
  if (D_002EEFED) {
    ray[0].set(camera[4]);
    ray[1].set(camera[4]);
    ray[0].y += 10000.0f;
    D_002EEFEC = func_00060B60(&ray[0], &ray[1], 0);
    if (D_002EEFD0 && !D_002EEFEC) {
      D_002EEFEC = 1;
      D_002EEFD4 = 10000.0f;
    }
    D_002EEFED = 0;
  } else if (func_00060B60(&D_002EEFD8, (Point60 *)&camera[4], 0)) {
    if (D_002EEFD8.y > camera[4].y)
      D_002EEFEC = 1;
    else
      D_002EEFEC = 0;
  }
  if (D_002EEFEC) {
    ray[0].set(camera[4]);
    ray[1].set(camera[4]);
    ray[0].y += 10000.0f;
    if (func_00060B60(&ray[0], &ray[1], &ray[1])) {
      if (ray[1].y > camera[4].y)
        D_002EEFD4 = ray[1].y - camera[4].y;
    } else {
      D_002EEFD4 = 10000.0f;
    }
  } else {
    D_002EEFD4 = 0.0f;
  }
}
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("p", off)
void func_00061130(void)
{
  extern float D_002EF000;
  extern float D_002EF004;
  extern float g_game_time;
  extern float D_002EF010;
  extern float D_002EF014;
  extern float D_002EF018;
  extern float D_002EF01C;
  extern float D_002EF020;
  extern float D_002EF024;
  extern unsigned int D_002EEF80;
  extern int D_002EEFFC;
  extern int D_002EF008;
  extern int D_002EF00C;
  extern int D_002EF028;
  extern int D_00313B60;
  extern int D_002EEFF0;
  extern int D_002EEFD8;
  extern int D_002EEFDC;
  extern int D_002EEFE0;
  extern int D_002EEFE4;
  extern Entry61 D_002EEFF8[];
  int func_00060ED0(...);
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_0012E590(...);
  int func_00110060(...);
  int func_00130620(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0012ECA0(void *, float);
  int func_0011F270(int, float, void *, int);
  float func_00131230(float);
  char func_000B56A0(void);
  int p;
  float t;
  Vec60 a;
  Vec60 b;
  Vec60 c;
  __declspec(align(16)) float m[16];
  if (D_002EF004 + D_002EF000 < g_game_time && D_002EEF80 > 1)
  {
    unsigned int i;
    D_002EEF80--;
    for (i = 0; i < D_002EEF80; i++)
      D_002EEFF8[i] = D_002EEFF8[i + 1];
    func_00060ED0();
  }
  func_001100A0(D_00313B60, &p);
  D_002EEFD8 = *((int *) (p + 0x30));
  D_002EEFDC = *((int *) (p + 0x34));
  D_002EEFE0 = *((int *) (p + 0x38));
  D_002EEFE4 = *((int *) (p + 0x3c));
  func_001100A0(*((int *) (D_002EF008 + 0x2c)), &p);
  a.x = *((float *) (D_002EF008 + 0x40));
  a.y = *((float *) (D_002EF008 + 0x44));
  a.z = *((float *) (D_002EF008 + 0x48));
  a.y += *((float *) (D_002EF008 + 0x34)) * 0.5f;
  a.w = 1.0f;
  func_0012F7A0(&a, p);
  if (D_002EF014 > 0.0f)
  {
    func_001100A0(*((int *) (D_002EF00C + 0x2c)), &p);
    b.x = *((float *) (D_002EF00C + 0x40));
    b.y = *((float *) (D_002EF00C + 0x44));
    b.z = *((float *) (D_002EF00C + 0x48));
    b.y += *((float *) (D_002EF00C + 0x34)) * 0.5f;
    b.w = 1.0f;
    func_0012F7A0(&b, p);
    float f = (g_game_time - D_002EF010) / D_002EF014;
    if (f > 1.0f)
      f = 1.0f;
    float s = func_00131230(f * 1.5707964f - 1.5707964f);
    t = 1.0f - s * s;
    func_0012ECA0(&a, 1.0f - t);
    func_0012ECA0(&b, t);
    func_0012E590(&a, &b);
  }
  if (func_000B56A0())
    D_002EF000 = g_game_time - D_002EF004 - 0.04f;
  if (D_002EF004 == 0.0f)
    t = 0.0f;
  else
    t = (g_game_time - D_002EF000) / D_002EF004 * (float) (unsigned int) (*((int *) (D_002EEFF8[0].a + 4)) - 1);
  func_0011F270(D_002EEFF8[0].a + 4, t, &c, 0);
  c.w = 1.0f;
  func_00110060(*((int *) (D_002EEFFC + 0x2c)), m);
  func_0012F7A0(&c, m);
  func_00130620(m, &c, &a, 0);
  m[12] = c.x;
  m[13] = c.y;
  m[14] = c.z;
  m[3] = 0;
  m[7] = 0;
  m[11] = 0;
  m[15] = 1.0f;
  func_001105E0(D_00313B60, m, 1);
  float g;
  if (D_002EF024 == 0.0f)
  {
    g = D_002EF018;
  }
  else
  {
    t = (g_game_time - D_002EF020) / D_002EF024;
    if (t < 0.0f)
      t = 0.0f;
    else if (t > 1.0f)
      t = 1.0f;
    g = (1.0f - t) * D_002EF018 + D_002EF01C * t;
  }
  m[0] = g;
  func_001105E0(D_002EEFF0, m, 0);
  if (D_002EF028)
  {
    func_00110000(D_00313B60);
    func_00110000(D_002EEFF0);
    D_002EF028 = 0;
  }
}
