/* 19 functions from 0x00137EF0 to 0x00138E7C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "render_state.h"

extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);

struct Vec3f
{
  float x, y, z;
};

struct Colorf
{
  float r, g, b, a;
};

/* Direct3D's light (0x68 bytes). */
struct D3DLight
{
  int type; /* 1 point, 2 spot, 3 directional */
  Colorf diffuse, specular, ambient;
  Vec3f position, direction;
  float range, falloff;
  float attenuation0, attenuation1, attenuation2;
  float theta, phi;
};

/* One of the game's lights. */
struct Light
{
  int type; /* 0 ambient, 1 directional, 2 point, 3 spot, 4 fog */
  Colorf color;
  int attenuation; /* 0 constant, 1 linear, 2 quadratic; the mode of a fog */
  float intensity; /* a fog's density */
  union
  {
    struct
    {
      float theta, phi;
    } cone;
    struct
    {
      int start, end;
    } fog;
  };
  int slot; /* its Direct3D light, or -1 */
};

struct LightMatrix
{
  float m[2][4];
  Vec3f direction;
  float unk2c;
  Vec3f position;
};

void func_00137EF0(Light *light, LightMatrix *matrix, bool on);
void func_00137EF0(float *p, int ctx, char flag)
{
  extern float D_001D66D8, D_001D27B0, D_001D557C, D_001D2A10;
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int D_003326AC;
  extern int D_00332A88[8];
  extern char D_00332748[];
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  void func_00137E30(void);
  void func_00088F10(int);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, void *);
  int *ip = (int *)p;
  float v[26];
  int i, rgb;
  double f;

  if (flag == 0) {
    if (ip[0] == 0) {
      f = (double)p[6] * D_001D66D8;
      D_00332AAC = (float)(D_00332AAC - f * p[1]);
      D_00332AB0 = (float)(D_00332AB0 - f * p[2]);
      D_00332AB4 = (float)(D_00332AB4 - f * p[3]);
      D_00332AB8 = (float)(D_00332AB8 - f * p[4]);
      func_00137E30();
      return;
    }
    if (ip[9] == -1) return;
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_0014B9D0(ip[9], 0);
    D_00332A88[ip[9]] = 0;
    ip[9] = -1;
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  if (ip[0] == 4) {
    __imp__RtlEnterCriticalSection(&D_003326AC);
    rgb = func_00131460((float)((double)p[1] * D_001D66D8)) | 0xffffff00;
    rgb = (rgb << 8) | (func_00131460((float)((double)p[2] * D_001D66D8)) & 0xff);
    rgb = (rgb << 8) | (func_00131460((float)((double)p[3] * D_001D66D8)) & 0xff);
    func_00088F10(0x8a);
    switch (ip[5]) {
    case 1:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x60);
      break;
    case 2:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x60);
      break;
    case 3:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x5e);
      func_00088F10(0x5f);
      break;
    default:
      func_00088F10(0x5c);
      break;
    }
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  memset(v, 0, sizeof(v));
  ((int *)v)[1] = ip[1]; ((int *)v)[2] = ip[2]; ((int *)v)[3] = ip[3]; ((int *)v)[4] = ip[4];
  ((int *)v)[5] = ip[1]; ((int *)v)[6] = ip[2]; ((int *)v)[7] = ip[3]; ((int *)v)[8] = ip[4];
  D_00332AA8 = 0;
  switch (ip[0]) {
  case 0:
    f = (double)p[6] * D_001D66D8;
    D_00332AAC = (float)(f * p[1] + D_00332AAC);
    D_00332AB0 = (float)(f * p[2] + D_00332AB0);
    D_00332AB4 = (float)(f * p[3] + D_00332AB4);
    D_00332AB8 = (float)(f * p[4] + D_00332AB8);
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_00137E30();
    func_00088F10(0x66);
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  case 1:
    if (ip[9] != -1) return;
    ((int *)v)[0x12] = *(int *)(ctx + 0x20); ((int *)v)[0x13] = *(int *)(ctx + 0x24); ((int *)v)[0x14] = *(int *)(ctx + 0x28);
    ((int *)v)[0] = 3;
    v[1] = (float)((double)v[1] * p[6]);
    v[2] = (float)((double)v[2] * p[6]);
    v[3] = (float)((double)v[3] * p[6]);
    v[4] = (float)((double)v[4] * p[6]);
    break;
  case 2:
    if (ip[9] != -1) return;
    ((int *)v)[0xf] = *(int *)(ctx + 0x30); ((int *)v)[0x10] = *(int *)(ctx + 0x34); ((int *)v)[0x11] = *(int *)(ctx + 0x38);
    ((int *)v)[0] = 1;
    switch (ip[5]) {
    case 0: v[0x19] = (float)((double)D_001D27B0 / p[6]); v[0x15] = func_00131220(3.4028235e+38f); break;
    case 1: v[0x19] = (float)((double)D_001D27B0 / p[6]); v[0x15] = (float)((double)p[6] * D_001D557C); break;
    case 2: v[0x18] = (float)((double)D_001D27B0 / p[6]); v[0x15] = func_00131220((float)((double)p[6] * D_001D557C)); break;
    default: break;
    }
    break;
  case 3:
    if (ip[9] != -1) return;
    break;
  default:
    break;
  }
  for (i = 0; i < 8; i++) {
    if (D_00332A88[i] == 0) {
      D_00332A88[i] = (int)p;
      ip[9] = i;
      memcpy(D_00332748 + i * 0x68, v, 0x68);
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_0014B710(i, v);
      func_0014B9D0(i, 1);
      func_00088F10(0x66);
      __imp__RtlLeaveCriticalSection(&D_003326AC);
      return;
    }
  }
}

void func_001383B0(void)
{
  extern unsigned char D_00332AA8;
  extern int D_00332A88[8];
  extern int D_003326AC;
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  int i;

  D_00332AA8 = 1;
  for (i = 0; i < 8; i++) {
    if (D_00332A88[i] != 0) {
      func_00137EF0((Light *)D_00332A88[i], 0, false);
    }
  }
  D_00332AAC = 0.0f;
  D_00332AB0 = 0.0f;
  D_00332AB4 = 0.0f;
  D_00332AB8 = 0.0f;
  __imp__RtlEnterCriticalSection(&D_003326AC);
  func_00088F10(0x73, 0);
  func_00088F10(0x66, 0);
  func_00088F10(0x5c, 0);
  __imp__RtlLeaveCriticalSection(&D_003326AC);
}
