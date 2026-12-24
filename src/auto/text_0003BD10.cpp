/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)
void func_0003BD10(int param_1, int param_2)
{
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012E940(...);
  float func_0012EA60(...);
  int func_001100D0(...);
  int func_00110060(...);
  int func_0006B640(...);
  int *func_0009C7A0(...);
  extern char D_001D4650;
  extern char D_001D4644;
  extern float D_001D2E24;
  int func_000A22B0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int path;
  int *prop;
  union { V3BD10 v; int w[4]; } pos;
  float dir[3];
  int angles[3];
  M3BD10 mtx;
  M3BD10 identity;

  func_0012F120(&identity);
  path = *(int *)(param_2 + 0x410);
  *(int *)(param_2 + 0x310) = path;
  *(int *)(param_2 + 0x324) = *(int *)(param_2 + 0x414);
  func_0012E6D0(dir, *(int *)(path + 4) + 0x10, *(int *)(path + 4));
  *(float *)(param_2 + 0x318) = func_0012E940(dir);
  dir[1] = 0.0f;
  func_0012EA60(dir);
  func_001100D0(**(int **)(param_2 + 0x324), param_2 + 0x330);
  func_00110060(**(int **)(param_2 + 0x324), &mtx);
  func_0012E6D0(param_2 + 0x370, (char *)&mtx + 0x30, *(int *)(path + 4));
  func_0006B640(param_2 + 0x10, dir);
  *(float *)(param_2 + 0x314) = 0.0f;
  *(float *)(param_2 + 0x31c) = 326.5306f;
  *(int *)(param_2 + 0x37c) = **(int **)(**(int **)(param_2 + 0x324) + 0x2c);
  prop = func_0009C7A0(param_1, &D_001D4650, 0);
  func_000A22B0(param_1 + 100, 1, prop[0], prop[1], prop[2], 0x3e4ccccd);
  *(float *)(param_2 + 0x320) = 0.0f;
  pos.v = ***(V3BD10 ***)(param_2 + 0x324);
  pos.v.y -= 30.0f;
  func_0012F7A0(&pos, &mtx);
  func_0012F5B0(angles, param_2 + 0x104, param_2 + 0x10);
  func_0012E650(&pos, angles);
  *(int *)(param_2 + 0x40) = pos.w[0];
  *(int *)(param_2 + 0x44) = pos.w[1];
  *(int *)(param_2 + 0x48) = pos.w[2];
  func_001105E0(*(int *)(param_1 + 0x2c), param_2 + 0x10, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(int *)(param_2 + 0x380) = func_00103210(&D_001D4644);
}

void func_0003BED0(int p1, int p2)
{
  int anim_is_playing(...);
  int *object_get_property(...);
  extern char D_001D3D3C, D_001D466C;
  int anim_play(...);
  int func_001031A0(...);
  int func_00103960(...);
  int vec3_sub(...);
  int func_00100270(...);
  int func_00011CB0(...);
  int func_0012E750(...);
  int func_00110420(...);
  int func_00110480(...);
  extern float D_001D27B0, D_001D2BB4, D_001E461C, D_001D2E24, D_001D4270;
  extern int g_player;
  float func_0012EA60(...);
  int func_0012ECA0(...);
  int vec3_add_to(...);
  int func_00110060(...);
  int vec3_add(...);
  int func_001105E0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_00102E80(...);
  int func_001100A0(...);
  int *s = (int *)p2;
  float *sf = (float *)p2;
  int *r;
  int base;
  int obj;
  int loc[3];
  int ret;
  float f, f2;
  int *pv;
  float v60[3];
  char v6c[12];
  char m50[48];
  char m20[28];

  switch (s[200]) {
  case 2:
    if (anim_is_playing(p1 + 0x64) != 0) return;
    s[0x27] = 0;
    loc[0] = 0; loc[1] = 0; loc[2] = 0;
    s[0] = 2;
    base = *(int *)(s[0xc4] + 4);
    vec3_sub(loc, base, base + 0x10);
    r = (int *)func_00100270(*(int *)s[0xc9], s[0xc9], loc, 0x41200000, 0);
    base = *(int *)(s[0xc4] + 4);
    vec3_sub((int)r + 0x50, base + 0x10, base);
    func_00011CB0((int)r + 0x10, s + 0xcc);
    func_0012E750((int)r + 0x5c);
    func_00110420(*(int *)s[0xc9], **(int **)(*(int *)s[0xc9] + 0x2c));
    func_00110480(s[0xdf], *(int *)s[0xc9], 0);
    return;
  case 0:
    if (anim_is_playing(p1 + 0x64) != 0) return;
    s[200] = 1;
    pv = object_get_property(p1, &D_001D3D3C, 0);
    anim_play(p1 + 0x64, 2, pv[0], pv[1], pv[2], 0);
    func_001031A0(s[0xe0], 0);
    func_00103960(s[0xe0], p1, 1);
    s[0xe1] = 0x3e4ccccd;
  case 1:
    break;
  default:
    return;
  }
  if (sf[0xe1] < D_001D27B0) {
    sf[0xe1] = sf[0xe1] + D_001D2BB4;
    if (D_001D27B0 < sf[0xe1]) s[0xe1] = 0x3f800000;
    func_001031A0(s[0xe0], s[0xe1]);
  }
  f = D_001E461C + sf[0xc5];
  sf[0xc5] = f;
  f2 = f * sf[199] * f;
  base = *(int *)(s[0xc4] + 4);
  vec3_sub(loc, base + 0x10, base);
  func_0012EA60(loc);
  func_0012ECA0(loc, f2);
  vec3_add_to(loc, *(int *)(s[0xc4] + 4));
  func_00110060(*(int *)s[0xc9], m50);
  vec3_add(m20, loc, s + 0xdc);
  func_001105E0(*(int *)s[0xc9], m50, 0);
  func_00110420(*(int *)s[0xc9], **(int **)(*(int *)s[0xc9] + 0x2c));
  func_00110480(**(int **)(*(int *)(g_player + 0x2c) + 0x2c), *(int *)s[0xc9], 0);
  pv = *(int **)s[0xc9];
  v60[0] = *(float *)&pv[0];
  v60[1] = *(float *)&pv[1] - D_001D2E24;
  v60[2] = *(float *)&pv[2];
  func_0012F7A0(v60, m50);
  func_0012F5B0(v6c, s + 0x41, s + 4);
  func_0012E650(v60, v6c);
  *(float *)&s[0x11] = v60[1];
  *(float *)&s[0x10] = v60[0];
  *(float *)&s[0x12] = v60[2];
  if (sf[0xc6] - D_001D4270 < f2) {
    s[200] = 2;
    func_00102E80(s[0xe0]);
    pv = object_get_property(p1, &D_001D466C, 0);
    anim_play(p1 + 0x64, 1, pv[0], pv[1], pv[2], 0x3e4ccccd);
  }
  func_001100A0(*(int *)(p1 + 0x2c), &ret);
  func_001105E0(*(int *)(s[0xe0] + 0x2c), ret, 0);
}

bool func_0003C260(int param_1, int param_2, int param_3)
{
  int func_00011CB0(...), func_0012F7A0(...), func_0012ECA0(...), func_00110060(...);
  char func_0011AFD0(...);
  extern int D_002EE7C0, D_002EE7C4, D_002EE7C8;
  extern int D_002EE754;
  extern int D_002EDDEC[];
  extern int g_player;
  int v[4];
  int s[3];
  __declspec(align(16)) int m[16];
  __declspec(align(16)) char m2[64];
  int i;
  int *e;
  func_00011CB0(m, param_2 + 0x10);
  v[0] = D_002EE7C0;
  v[1] = D_002EE7C4;
  v[2] = D_002EE7C8;
  func_0012F7A0(v, param_2 + 0x10);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  s[0] = *(int *)(param_3 + 0xf4);
  s[1] = *(int *)(param_3 + 0xf8);
  s[2] = *(int *)(param_3 + 0xfc);
  func_0012ECA0(s, 0x3fc00000);
  i = 0;
  if (D_002EE754 != 0) {
    e = D_002EDDEC;
    do {
      if (e[0] != 0 && e[1] != g_player && e[1] != param_3) {
        func_00110060(e[0], m2);
        if (func_0011AFD0(e[0], m, s, m2))
          return false;
      }
      i++;
      e += 3;
    } while (i != D_002EE754);
  }
  return true;
}
