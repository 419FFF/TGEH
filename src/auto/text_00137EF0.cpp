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
/* Turns a light on or off. Ambient lights (type 0) add or remove their colour
   from the global ambient sum. Type 4 lights write their colour and
   attenuation straight to the GPU through func_00088F10. Other lights are
   given one of the 8 D3D light slots, or freed from it when switched off. */
void func_00137EF0(Light *light, LightMatrix *matrix, bool on)
{
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int g_texture_lock;
  extern int D_00332A88[8];
  extern D3DLight D_00332748[8];
  void func_00137E30(void);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, D3DLight *);
  D3DLight d3d_light;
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
      __imp__RtlEnterCriticalSection(&g_texture_lock);
      func_0014B9D0(light->slot, 0);
      D_00332A88[light->slot] = 0;
      light->slot = -1;
      __imp__RtlLeaveCriticalSection(&g_texture_lock);
    }
    return;
  }
  int type = light->type;
  if (type == 4)
  {
    __imp__RtlEnterCriticalSection(&g_texture_lock);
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
    __imp__RtlLeaveCriticalSection(&g_texture_lock);
  }
  else
  {
    memset(&d3d_light, 0, sizeof(d3d_light));
    d3d_light.diffuse.r = light->color.r;
    d3d_light.diffuse.g = light->color.g;
    d3d_light.diffuse.b = light->color.b;
    d3d_light.diffuse.a = light->color.a;
    d3d_light.specular.r = light->color.r;
    d3d_light.specular.g = light->color.g;
    D_00332AA8 = 0;
    d3d_light.specular.b = light->color.b;
    d3d_light.specular.a = light->color.a;
    switch (type)
    {
      case 0:
      {
        float scale = light->intensity * 255.0f;
        D_00332AAC += scale * light->color.r;
        D_00332AB0 += scale * light->color.g;
        D_00332AB4 += scale * light->color.b;
        D_00332AB8 += scale * light->color.a;
        __imp__RtlEnterCriticalSection(&g_texture_lock);
        func_00137E30();
        func_00088F10(0x66, 1);
        __imp__RtlLeaveCriticalSection(&g_texture_lock);
        return;
      }
      case 1:
        if (light->slot != -1)
          return;
        d3d_light.type = 3;
        d3d_light.direction.x = matrix->direction.x;
        d3d_light.direction.y = matrix->direction.y;
        d3d_light.direction.z = matrix->direction.z;
        d3d_light.diffuse.r *= light->intensity;
        d3d_light.diffuse.g *= light->intensity;
        d3d_light.diffuse.b *= light->intensity;
        d3d_light.diffuse.a *= light->intensity;
        break;
      case 2:
        if (light->slot != -1)
          return;
        d3d_light.type = 1;
        d3d_light.position.x = matrix->position.x;
        d3d_light.position.y = matrix->position.y;
        d3d_light.position.z = matrix->position.z;
        switch (light->attenuation)
        {
          case 0:
            d3d_light.attenuation0 = 1.0f / light->intensity;
            d3d_light.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d3d_light.attenuation1 = 1.0f / light->intensity;
            d3d_light.range = light->intensity * 256.0f;
            break;
          case 2:
            d3d_light.attenuation2 = 1.0f / light->intensity;
            d3d_light.range = func_00131220(light->intensity * 256.0f);
            break;
        }
        break;
      case 3:
        if (light->slot != -1)
          return;
        d3d_light.type = 2;
        d3d_light.position.x = matrix->position.x;
        d3d_light.position.y = matrix->position.y;
        d3d_light.position.z = matrix->position.z;
        d3d_light.direction.x = matrix->direction.x;
        d3d_light.direction.y = matrix->direction.y;
        d3d_light.direction.z = matrix->direction.z;
        d3d_light.theta = light->cone.theta * 0.0174532924f;
        d3d_light.phi = light->cone.phi * 0.0174532924f;
        d3d_light.falloff = 1.0f;
        switch (light->attenuation)
        {
          case 0:
            d3d_light.attenuation0 = 1.0f / light->intensity;
            d3d_light.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d3d_light.attenuation1 = 1.0f / light->intensity;
            d3d_light.range = light->intensity * 256.0f;
            break;
          case 2:
            d3d_light.attenuation2 = 1.0f / light->intensity;
            d3d_light.range = func_00131220(light->intensity * 256.0f);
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
      D_00332748[i] = d3d_light;
      __imp__RtlEnterCriticalSection(&g_texture_lock);
      func_0014B710(i, &d3d_light);
      func_0014B9D0(i, 1);
      func_00088F10(0x66, 1);
      __imp__RtlLeaveCriticalSection(&g_texture_lock);
    }
  }
}
