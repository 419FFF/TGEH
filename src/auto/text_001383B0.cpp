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

void render_disable_lights(void)
{
  extern unsigned char D_00332AA8;
  extern int D_00332A88[8];
  extern int g_texture_lock;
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
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  func_00088F10(0x73, 0);
  func_00088F10(0x66, 0);
  func_00088F10(0x5c, 0);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
}
