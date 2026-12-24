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

static unsigned char D_00332AA8;

void func_00137EF0(Light *light, LightMatrix *matrix, bool on);
void func_00137EF0(Light *light, LightMatrix *matrix, bool on)
{
  extern float D_001D27B0;
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int D_003326AC;
  extern int D_00332A88[8];
  extern D3DLight D_00332748[8];
  void func_00137E30(void);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, D3DLight *);
  D3DLight d;
  int i;

  if (!on)
  {
    if (light->type == 0)
    {
      float scale = light->intensity * 255.0f;
      D_00332AAC -= scale * light->color.r;
      D_00332AB0 -= scale * light->color.g;
      D_00332AB4 -= scale * light->color.b;
      D_00332AB8 -= scale * light->color.a;
      func_00137E30();
    }
    else if (light->slot != -1)
    {
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_0014B9D0(light->slot, 0);
      D_00332A88[light->slot] = 0;
      light->slot = -1;
      __imp__RtlLeaveCriticalSection(&D_003326AC);
    }
    return;
  }
  int type = light->type;
  if (type == 4)
  {
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_00088F10(0x8a, ((((func_00131460(light->color.r * 255.0f) & 0xff) | (0xff << 8)) << 8
      | (func_00131460(light->color.g * 255.0f) & 0xff)) << 8)
      | (func_00131460(light->color.b * 255.0f) & 0xff));
    switch (light->attenuation)
    {
      case 1:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 1);
        func_00088F10(0x60, *(int *)&light->intensity);
        break;
      case 2:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 2);
        func_00088F10(0x60, *(int *)&light->intensity);
        break;
      case 3:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 3);
        func_00088F10(0x5e, light->fog.start);
        func_00088F10(0x5f, light->fog.end);
        break;
      default:
        func_00088F10(0x5c, 0);
        break;
    }
    __imp__RtlLeaveCriticalSection(&D_003326AC);
  }
  else
  {
    memset(&d, 0, sizeof(d));
    d.diffuse.r = light->color.r;
    d.diffuse.g = light->color.g;
    d.diffuse.b = light->color.b;
    d.diffuse.a = light->color.a;
    d.specular.r = light->color.r;
    d.specular.g = light->color.g;
    D_00332AA8 = 0;
    d.specular.b = light->color.b;
    d.specular.a = light->color.a;
    switch (type)
    {
      case 0:
      {
        float scale = light->intensity * 255.0f;
        D_00332AAC += scale * light->color.r;
        D_00332AB0 += scale * light->color.g;
        D_00332AB4 += scale * light->color.b;
        D_00332AB8 += scale * light->color.a;
        __imp__RtlEnterCriticalSection(&D_003326AC);
        func_00137E30();
        func_00088F10(0x66, 1);
        __imp__RtlLeaveCriticalSection(&D_003326AC);
        return;
      }
      case 1:
        if (light->slot != -1)
          return;
        d.type = 3;
        d.direction.x = matrix->direction.x;
        d.direction.y = matrix->direction.y;
        d.direction.z = matrix->direction.z;
        d.diffuse.r *= light->intensity;
        d.diffuse.g *= light->intensity;
        d.diffuse.b *= light->intensity;
        d.diffuse.a *= light->intensity;
        break;
      case 2:
        if (light->slot != -1)
          return;
        d.type = 1;
        d.position.x = matrix->position.x;
        d.position.y = matrix->position.y;
        d.position.z = matrix->position.z;
        switch (light->attenuation)
        {
          case 0:
            d.attenuation0 = D_001D27B0 / light->intensity;
            d.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d.attenuation1 = D_001D27B0 / light->intensity;
            d.range = light->intensity * 256.0f;
            break;
          case 2:
            d.attenuation2 = D_001D27B0 / light->intensity;
            d.range = func_00131220(light->intensity * 256.0f);
            break;
        }
        break;
      case 3:
        if (light->slot != -1)
          return;
        d.type = 2;
        d.position.x = matrix->position.x;
        d.position.y = matrix->position.y;
        d.position.z = matrix->position.z;
        d.direction.x = matrix->direction.x;
        d.direction.y = matrix->direction.y;
        d.direction.z = matrix->direction.z;
        d.theta = light->cone.theta * 0.0174532924f;
        d.phi = light->cone.phi * 0.0174532924f;
        d.falloff = 1.0f;
        switch (light->attenuation)
        {
          case 0:
            d.attenuation0 = D_001D27B0 / light->intensity;
            d.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d.attenuation1 = D_001D27B0 / light->intensity;
            d.range = light->intensity * 256.0f;
            break;
          case 2:
            d.attenuation2 = D_001D27B0 / light->intensity;
            d.range = func_00131220(light->intensity * 256.0f);
            break;
        }
        break;
    }
    for (i = 0; i < 8; i++)
    {
      if (D_00332A88[i] == 0)
        break;
    }
    if (i < 8)
    {
      D_00332A88[i] = (int)light;
      light->slot = i;
      D_00332748[i] = d;
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_0014B710(i, &d);
      func_0014B9D0(i, 1);
      func_00088F10(0x66, 1);
      __imp__RtlLeaveCriticalSection(&D_003326AC);
    }
  }
}
