/* 22 functions from 0x00083B30 to 0x0008474B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void Mesh_UpdateUvsAndColors(int *self)
{
    extern int g_player;
    float sqrt_f(...);
    int node_get_front_matrix(...), _func_00083820(...);
    struct Uv { float u, v; };
    struct Color { float r, g, b, a; };
    struct Mesh { int unk_00[4]; unsigned int colorCount; Color *colors; unsigned int uvCount; Uv *uvs; };
    int node;
    int root;
    int obj;
    unsigned int i;
    float f;

    /* Scale factor from the square root of self[2]: clamped to 1.5, and skipped when below 0.1. */
    float scale = sqrt_f(self[2]) * 0.0004f;
    if (scale > 1.5f) {
        scale = 1.5f;
    } else if (scale < 0.1f) {
        return;
    }
    node_get_front_matrix(*(int *)(self[1] + 0x2c), &node);
    root = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    obj = *(int *)(_func_00083820(root, node + 0x30) + 4);
#define MESH (*(Mesh **)(*(int *)(obj + 0x50) + 0x2c))
    for (i = 0; i < MESH->uvCount; i++) {
        f = ((float)i + 1.5f) * 3.0f;
        f *= scale;
        f *= 8.0f;
        MESH->uvs[i].u = f;
        MESH->uvs[i].u = f;
    }
    for (i = 0; i < MESH->colorCount; i++) {
        f = (float)i / (float)MESH->colorCount * 0.0f + 55.0f;
        MESH->colors[i].r = f;
        MESH->colors[i].g = f;
        MESH->colors[i].b = f;
        MESH->colors[i].r *= 0.003921569f;
        MESH->colors[i].g *= 0.003921569f;
        MESH->colors[i].b *= 0.003921569f;
    }
#undef MESH
}

#pragma optimize("s", on)
void func_00083CE0(void) {
    extern void func_00083930(float);
    extern void (*g_objectEventCallback)(float);
    extern void (*D_001E4774)(int *);
    g_objectEventCallback = func_00083930;
    D_001E4774 = Mesh_UpdateUvsAndColors;
}
#pragma optimize("", on)
void func_00083D00(int param_1, int param_2)
{
  int func_00116A90(...);
  int particle_system_restart(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  particle_system_restart(param_1);
  return;
}

undefined4 func_00083D60(int param_1)
{
  return **(undefined4 **)(param_1 + 0x17c);
}

void func_00083D70(void) {
    extern int D_001D68D8;
    extern void func_00078C90(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_00078E60(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D68D8, func_00078C90);
    func_0011D270(&D_001D68D8, func_00083D00);
    func_0011D290(&D_001D68D8, func_00079D10);
    func_0011D2B0(&D_001D68D8, func_00078E60);
    func_0011D2D0(&D_001D68D8, func_00092810);
    func_0011D2F0(&D_001D68D8, func_00083D60);
}

void func_00083DD0(void) {
    extern int D_001D68D8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D68D8);
}

/* Creates an object from the spawn data param_2 and attaches it to a shared
   slot of the light table D_002FBBD8 (five ints a slot: owner, use count, and
   three light handles). The first user of a slot creates its lights: a sun
   light and a fill light unless the slot is 4 or 0x18, plus an ambient light
   on every slot. Returns the object. */
int func_00083DE0(int param_1, int param_2)
{
  struct Material { int texture; float r, g, b, a; int pipeline; float ambient, specular, diffuse; };
  extern int D_002FC150;
  extern int D_002FBBD8[];
  extern char s_lightName;
  int object_create(...);
  int func_00084750(...);
  int light_create(...);
  int func_0012F120(...);
  void matrix_set_euler_rotation(float *, float, float, float);
  int node_set_matrix(...);
  int obj;
  int id;
  Material mat;
  __declspec(align(16)) float m[16];

  obj = object_create(param_1, D_002FC150, 0xf0);
  id = func_00084750(*(int *)(param_2 + 0xc));
  *(int *)(obj + 0xe0) = id;
  if (id != -1) {
    D_002FBBD8[id * 5] = obj;
    D_002FBBD8[*(int *)(obj + 0xe0) * 5 + 1]++;
    id = *(int *)(obj + 0xe0);
    if (D_002FBBD8[id * 5 + 1] == 1) {
      memset(&mat, 0, sizeof(mat));
      if (id != 4 && id != 0x18) {
        mat.texture = 1;
        mat.pipeline = 0;
        mat.ambient = 1.0f;
        mat.specular = 0.0f;
        mat.diffuse = 0.0f;
        mat.r = 1.0f;
        mat.g = 1.0f;
        mat.b = 1.0f;
        D_002FBBD8[*(int *)(obj + 0xe0) * 5 + 2] = light_create(&s_lightName, &mat);
        func_0012F120(m);
        matrix_set_euler_rotation(m, 2.7488914f, -0.7853975f, 0.0f);
        node_set_matrix(D_002FBBD8[*(int *)(obj + 0xe0) * 5 + 2], m, 0);
        memset(&mat, 0, sizeof(mat));
        mat.texture = 0;
        mat.ambient = 1.0f;
        mat.r = 0.3f;
        mat.g = 0.3f;
        mat.b = 0.4f;
        D_002FBBD8[*(int *)(obj + 0xe0) * 5 + 3] = light_create(&s_lightName, &mat);
      }
      memset(&mat, 0, sizeof(mat));
      mat.texture = 0;
      mat.ambient = 0.0f;
      mat.r = 0.0f;
      mat.g = 0.0f;
      mat.b = 0.0f;
      D_002FBBD8[*(int *)(obj + 0xe0) * 5 + 4] = light_create(&s_lightName, &mat);
    }
  }
  return obj;
}

void func_00083FF0(int p) {
 extern int D_002FBBDC[], D_002FBBE0[], D_002FBBE4[], D_002FBBE8[];
 void func_00110760(int);
 volatile int *q=(volatile int*)(p+0xe0);
 int i=*q;
 if (i != -1) {
   D_002FBBDC[i*5]--;
   if (D_002FBBDC[*q*5] == 0) {
     i=*q;
     if (i != 4 && i != 0x18) {
       func_00110760(D_002FBBE0[i*5]);
       func_00110760(D_002FBBE4[*q*5]);
     }
     func_00110760(D_002FBBE8[*q*5]);
   }
 }
}

undefined4 func_00084080(int param_1)
{
  extern undefined D_002FBBD8;
  return *(undefined4 *)(((undefined *)&D_002FBBD8) + param_1 * 0x14);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00084090(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  struct Material { int texture; int r, g, b, a; int pipeline; int ambient; float specular, diffuse; };
  extern int D_002FBBE8[];
  int func_0011F8D0(int, void *);
  int obj = D_002FBBE8[id * 5];
  if (obj != 0)
  {
    Material m;
    memset(&m, 0, sizeof(m));
    m.texture = 0;
    m.pipeline = 0;
    m.ambient = d;
    m.specular = 0.0f;
    m.diffuse = 0.0f;
    m.r = a;
    m.g = b;
    m.b = c;
    func_0011F8D0(obj, (void *)&m);
  }
}
extern "C" float func_00131300(float);
extern "C" void func_00136480(char *, float *);
