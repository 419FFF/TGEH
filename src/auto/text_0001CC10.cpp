/* 5 functions from 0x0001CC10 to 0x0001D6E1, found by Ghidra. */
#include "common.h"

struct Obj1D160 {
  char pad0[0x12]; char b12; char pad1[0x19];
  int f2c; char pad2[0xe0]; int f110; char pad3[0xc];
};
struct Base1D160 { int w[0x44]; };
struct Args1D160 { int a, b, c, d; };
struct Zero1D160b { union { double dd; int x[0x21]; }; };
struct Zero1D160 { int x[0x21]; };
struct Config1CE80 { union { double align; char bytes[244]; }; };

extern "C" void* __cdecl memset(void*,int,unsigned);
#pragma optimize("y", on)
/* Reads an object's emitter settings from its property table (time, scale, two vectors, the
   colour and the lifetime fields) into a Params block and starts it on the object's emitter. */
void func_0001CC10(char *obj)
{
  struct Vec { float x, y, z; };
  struct Params { int flags; float scale[3]; Vec a, b; float f28, f2c, f30, f34; float color[3][4]; float f68, f6c, f70, f74, f78, f7c, f80; };
  void *func_0009C7A0(char *, void *, int);
  void func_0011EC30(int, void *);
  void object_play_anim_range(int, int, int, int, int);
  extern char D_001D2FFC, D_001D2FF0, D_001D2FDC, D_001D2FC4, D_001D2FB4, D_001D2FA0, D_001D2F98, D_001D2F8C, D_001D2F80, D_001D2F78, D_001D2F70, D_001D2F64, D_001D2F5C, D_001D2F54;
  extern float float_0_0;
  union { double align; Params p; } u;
  float time;

  memset(&u.p, 0, sizeof(u.p));
  time = *(float *)func_0009C7A0(obj, &D_001D2FFC, 0);
  u.p.scale[0] = u.p.scale[1] = u.p.scale[2] = *(float *)func_0009C7A0(obj, &D_001D2FF0, 0);
  u.p.a = *(Vec *)func_0009C7A0(obj, &D_001D2FDC, 0);
  u.p.b = *(Vec *)func_0009C7A0(obj, &D_001D2FC4, 0);
  u.p.f28 = *(float *)func_0009C7A0(obj, &D_001D2FB4, 0);
  u.p.f2c = *(float *)func_0009C7A0(obj, &D_001D2FA0, 0);
  u.p.f30 = *(float *)func_0009C7A0(obj, &D_001D2F98, 0);
  u.p.f34 = *(float *)func_0009C7A0(obj, &D_001D2F8C, 0);
  u.p.color[0][0] = 1.0f;
  u.p.color[0][1] = 1.0f;
  u.p.color[0][2] = 1.0f;
  u.p.color[0][3] = 1.0f;
  u.p.color[1][0] = 1.0f;
  u.p.color[1][1] = 1.0f;
  u.p.color[1][2] = 1.0f;
  u.p.color[1][3] = 1.0f;
  u.p.color[2][0] = 1.0f;
  u.p.color[2][1] = 1.0f;
  u.p.color[2][2] = 1.0f;
  u.p.color[2][3] = 1.0f;
  u.p.color[0][3] = *(float *)func_0009C7A0(obj, &D_001D2F80, 0);
  u.p.color[1][3] = *(float *)func_0009C7A0(obj, &D_001D2F78, 0);
  u.p.color[2][3] = *(float *)func_0009C7A0(obj, &D_001D2F70, 0);
  u.p.f68 = *(float *)func_0009C7A0(obj, &D_001D2F64, 0);
  u.p.f6c = *(float *)func_0009C7A0(obj, &D_001D2F5C, 0);
  u.p.f70 = *(float *)func_0009C7A0(obj, &D_001D2F54, 0);
  u.p.f74 = 0.0f;
  u.p.f78 = 0.0f;
  u.p.f7c = 1.0f;
  u.p.f80 = 1.0f;
  func_0011EC30(*(int *)(obj + 0x110), &u.p);
  if ((long double)float_0_0 == (long double)time)
    object_play_anim_range(*(int *)(obj + 0x110), 1, 0, 1, 0);
  else
    object_play_anim_range(*(int *)(obj + 0x110), 1, 0, (int)time, 0);
}

/* Creates an object from the template `input` (copied into a new 0x120-byte object):
   fills its config from the object's properties (the file name, scale and flags),
   loads its resource, and sets up its instance. `param` is passed on to the
   instance setup. Returns the new object. */
char *_func_0001CE80(char *input, int param)
{
    int func_00116A90(...), func_0009C7A0(...), floor_float_to_int(...), particle_mesh_create(...), stricmp_ci(...), func_0011E7E0(...), func_00117100(...), func_0011E800(...), func_00117130(...), particle_system_create(...), particle_mesh_set_system(...), func_0001D2D0(...), func_0011E3A0(...), func_0011E9E0(...), func_0001CC10(...);
    void func_0001C990(char *);
    extern char D_001D2DDC, D_001D302C, D_001D3024, D_001D301C, D_001D3014, D_001D3008, D_001D2F4C, D_001D2F40, D_001D2F38, D_001D2F30, D_001D2F28;
    extern float float_0_0;
    Config1CE80 config;
    Zero1D160b zero;
    char *obj = (char *)func_00116A90(0x120, 1, 1);
    *(Base1D160 *)obj = *(Base1D160 *)input;
    obj[0x12] = 4;
    memset(config.bytes, 0, 244);
    int *state = (int *)(config.bytes + 128);
    state[4] = 2; state[5] = 2; state[14] = 4; state[15] = 5;
    state[0] = 0; state[1] = 0; state[2] = 0; state[3] = 0; state[10] = 3; state[11] = 3; state[12] = 3; state[13] = 3; state[16] = 0; state[22] = 0; state[21] = 0; state[23] = 0;
    char *src = *(char **)func_0009C7A0(obj, &D_001D2DDC, 0), *dst = config.bytes;
    char c; do { c = *src++; *dst++ = c; } while (c);
    state[25] = floor_float_to_int(*(int *)func_0009C7A0(obj, &D_001D302C, 0));
    state[28] = 10;
    float *v = (float *)func_0009C7A0(obj, &D_001D3024, 0);
    if (v) { double value = *v; if (float_0_0 != value) state[28] &= ~8; }
    int *kind = (int *)func_0009C7A0(obj, &D_001D301C, 0);
    if (kind && *kind == 0x40000000) {
        state[27] = 0x58;
        int resource = particle_mesh_create(&D_001D3014, config.bytes);
        int name = *(int *)func_0009C7A0(obj, &D_001D3008, 0);
        if (stricmp_ci(name, &D_001D2F4C) && stricmp_ci(name, &D_001D2F40) && stricmp_ci(name, &D_001D2F38) && stricmp_ci(name, &D_001D2F30) && stricmp_ci(name, &D_001D2F28)) {
            func_0011E7E0(resource); func_00117100(); func_0011E800(resource); func_00117130();
        }
        *(int *)(obj + 0x2c) = resource;
        int inst = particle_system_create(name, state[25], resource, *(int *)(resource + 0x14c));
        *(int *)(obj + 0x110) = inst; particle_mesh_set_system(*(int *)(obj + 0x2c), inst);
        func_0001D2D0(obj); func_0011E3A0(*(int *)(obj + 0x110), param);
    } else {
        state[27] = 0x30;
        int resource = particle_mesh_create(&D_001D3014, config.bytes);
        *(int *)(obj + 0x2c) = resource; func_0011E7E0(resource); func_00117100(); func_0011E800(*(int *)(obj + 0x2c)); func_00117130();
        memset(&zero, 0, 132); zero.x[0] = state[25];
        int inst = func_0011E9E0(&zero); *(int *)(obj + 0x110) = inst; particle_mesh_set_system(*(int *)(obj + 0x2c), inst); func_0001CC10(obj);
    }
    func_0001C990(obj); return obj;
}
#pragma optimize("y", on)
Obj1D160 *func_0001D160(Obj1D160 *param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D302C, D_001D301C, D_001D3008, D_001D3014;
  int floor_float_to_int(...);
  int func_000934A0(...);
  int func_0011E9E0(...);
  int func_000688D0(...);
  int func_0001CC10(...);
  extern int D_00306E54;
  int particle_system_create(...);
  int func_0001D2D0(...);
  Obj1D160 *obj;
  int *prop;
  int name;
  int model;
  Args1D160 a;
  Zero1D160b z;

  obj = (Obj1D160 *)func_00116A90(0x120, 1, 1);
  *(Base1D160 *)obj = *(Base1D160 *)param_1;
  obj->b12 = 4;
  memset(&a, 0, sizeof(a));
  a.a = floor_float_to_int(*(int *)func_0009C7A0(obj, &D_001D302C, 0));
  a.d = 10;
  prop = (int *)func_0009C7A0(obj, &D_001D301C, 0);
  if (prop != 0 && *prop == 0x40000000) {
    name = *(int *)func_0009C7A0(obj, &D_001D3008, 0);
    a.c = 0x58;
    model = func_000934A0(&D_001D3014, &a);
    obj->f2c = model;
    if (*(unsigned char *)(model + 0x22) == D_00306E54)
      obj->f110 = particle_system_create(name, a.a, model, *(int *)(model + 0x14c));
    else
      obj->f110 = particle_system_create(name, 0, model, 0);
    func_000688D0(obj->f2c, obj->f110);
    if (obj->f110 != 0) {
      func_0001D2D0(obj);
    }
  } else {
    a.c = 0x30;
    obj->f2c = func_000934A0(&D_001D3014, &a);
    memset(&z, 0, 0x84);
    z.x[0] = a.a;
    obj->f110 = func_0011E9E0(&z);
    func_000688D0(obj->f2c, obj->f110);
    func_0001CC10(obj);
  }
  func_000688D0(obj->f2c);
  return obj;
}
// Loads an object's emitter properties ("emittime", "windmill", ...) into the
// emitter block at +0x54 of its state, then the per-slot settings for four slots.
void func_0001D2D0(int object)
{
  float *func_0009C7A0(...);
  int func_0013E469(...);
  void func_0011CE20(void *, float);
  void func_0011CE10(void *, float);
  void func_0011CE30(void *, float, float);
  void func_0011CE50(void *, float, float, float, float);
  void func_0011CF30(void *, float, float);
  void func_0011CF80(void *, float);
  void particle_set_channel_range(void *, unsigned, float, float, float);
  void func_0011CFC0(void *, float);
  extern char D_001D30A4, D_001D3098, D_001D308C, D_001D3080, D_001D307C, D_001D3078, D_001D3074, D_001D3070;
  extern char D_001D306C, D_001D3068, D_001D3064, D_001D305C, D_001D3054, D_001D304C, D_001D3044, D_001D303C;
  struct PropReader {
    static __forceinline bool Get(int object, const char *name, float *out)
    {
      float *func_0009C7A0(...);
      float *p = func_0009C7A0(object, name, 0);
      if (p) {
        *out = *p;
        return true;
      }
      return false;
    }
  };
  char *emitter = *(char **)(object + 0x110);
  float a, b, c, d;
  char name[32];
  unsigned i;

  if (PropReader::Get(object, &D_001D30A4, &a))
    func_0011CE20(emitter + 0x54, a);
  if (PropReader::Get(object, &D_001D3098, &a))
    func_0011CE10(emitter + 0x54, a);
  a = *(float *)(emitter + 0x60);
  b = *(float *)(emitter + 0x64) + *(float *)(emitter + 0x60);
  PropReader::Get(object, &D_001D308C, &a);
  PropReader::Get(object, &D_001D3080, &b);
  func_0011CE30(emitter + 0x54, a, b);
  a = *(float *)(emitter + 0x6c);
  b = *(float *)(emitter + 0x70);
  c = *(float *)(emitter + 0x74);
  d = *(float *)(emitter + 0x78);
  PropReader::Get(object, &D_001D307C, &a);
  PropReader::Get(object, &D_001D3078, &b);
  PropReader::Get(object, &D_001D3074, &c);
  PropReader::Get(object, &D_001D3070, &d);
  func_0011CE50(emitter + 0x54, a, b, c, d);
  a = *(float *)(emitter + 0x7c);
  b = *(float *)(emitter + 0x80);
  PropReader::Get(object, &D_001D306C, &a);
  PropReader::Get(object, &D_001D3068, &b);
  func_0011CF30(emitter + 0x54, a, b);
  if (PropReader::Get(object, &D_001D3064, &a))
    func_0011CF80(emitter + 0x54, a);
  for (i = 0; i < 4; i++) {
    func_0013E469(name, &D_001D305C, i);
    if (func_0009C7A0(object, name, 0)) {
      a = *(float *)(emitter + 0x8c + i * 0x30);
      b = *(float *)(emitter + 0x90 + i * 0x30);
      c = *(float *)(emitter + 0x94 + i * 0x30);
      func_0013E469(name, &D_001D3054, i);
      PropReader::Get(object, name, &a);
      func_0013E469(name, &D_001D304C, i);
      PropReader::Get(object, name, &b);
      func_0013E469(name, &D_001D3044, i);
      PropReader::Get(object, name, &c);
      particle_set_channel_range(emitter + 0x54, i, a, b, c);
    }
  }
  if (PropReader::Get(object, &D_001D303C, &a))
    func_0011CFC0(emitter + 0x54, a);
}
#pragma optimize("", on)

void func_0001D5C0(int p)
{
  int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
  int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...);
  extern int D_00307D10;
  extern char D_001D30C4, D_001D30BC, D_001D30B0, D_001D29C7;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x274, 1, 1);
  int n;
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0x9d; i++) x[i] = 0;
  asset_list_load(p, x + 1);
  w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
  w[1] = 0x3f800000; w[8] = 0x3f800000;
  x[0xd] = x[7];
  *((char*)x + 0x99) = 0;
  x[0x1a] = *(unsigned int*)(p + 0x130);
  n = (int)((long double)*(float*)(p + 0x134) / *(float*)(x[0x1a] + 0x74)) << 1;
  x[0x21] = n;
  x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
  x[1] = 10;
  state_enter(p, x + 1);
  x[0x96] = 0;
  set_actor_model_path(p);
  x[0x9a] = actor_build_anim_set(p, &D_001D30C4);
  x[0x9c] = actor_build_anim_set(p, &D_001D30BC);
  x[0x9b] = actor_build_anim_set(p, &D_001D30B0);
  set_asset_path(&D_001D29C7);
  x[0x98] = 0xffffffff;
}
