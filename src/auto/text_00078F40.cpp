/* 22 functions from 0x00078F40 to 0x00079E1C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* Effect object from mesh_alloc: five (count, data) pairs. */
struct Buf {
  int count_a; float *a; /* a: positions, vec3 */
  int count_b; float *b; /* b: velocities, vec3 */
  int count_c; float *c; /* c: colour, vec4 */
  int count_d; float *d; /* d: random pairs */
  int count_e; float *e; /* e: uv rectangle, vec4 */
};

void func_00078F40(void)
{
 extern float _D_002FA680,_D_001D4F8C,_D_002FA684; extern char _D_001D64F8;
 int sound_find_by_path(...),sound_play(...);
 int r;
 _D_002FA680 += 0.0399999991f;
 if (_D_002FA680 > _D_002FA684) {
  _D_002FA680 -= _D_002FA684;
  if (_D_002FA680 > _D_002FA684) _D_002FA680 = _D_002FA684;
  r = sound_find_by_path(&_D_001D64F8);
  sound_play(r,0);
 }
}

void func_00078FA0(int *param_1, undefined4 param_2)
{
  int mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  int iVar1;
  
  iVar1 = mesh_alloc(1,1,1,4,1);
  *param_1 = iVar1;
  **(undefined4 **)(iVar1 + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 8) = 0;
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x1c) = 0x40000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x40000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 8) = 0x40800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0xc) = 0x40800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x10) = 0x40c00000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x14) = 0x40c00000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x18) = 0x41000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 0x1c) = 0x41000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42200000,0x42700000);
  func_0011CE50(param_2,0,0,0,0);
  func_0011CF30(param_2,0,0);
  func_0011CFC0(param_2,0x40f00000);
  particle_set_channel_range(param_2,0,0,0x42480000,0x3f800000);
  return;
}

void func_000790E0(__int64 a0)
{
  extern void particle_system_stop(...);
  particle_system_stop((int)a0);
}
void func_000790F0(int param_1, int param_2, int param_3)
{
  float func_000957F0(int, int *, int);
  unsigned char func_0011DF40(int);
  extern int D_00307DF8;
  int node_set_enabled(int, int);
  int func_00096940(int);
  void particle_system_stop(int);
  void particle_system_restart(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  extern float D_002FA684;
  int hit;
  float dist;
  float v;
  int near_;
  int active;
  int *state;

  dist = func_000957F0(param_3 + 0x30, &hit, 0);
  near_ = dist > 5.0f;
  active = func_0011DF40(param_1);
  state = *(int **)(D_00307DF8 + 0x110);
  if (state == 0) {
    near_ = 0;
  } else {
    int type = *state;
    near_ &= (type == 0x11 || type == 0x13);
    if (type != 0x11 && type != 0x13 && type != 0x12)
      node_set_enabled(param_2, 0);
  }
  if (hit != 0 && func_00096940(hit) != 0)
    near_ = 0;
  if (near_ && !active)
    particle_system_restart(param_1);
  else if (!near_ && active)
    particle_system_stop(param_1);
  if (near_) {
    v = func_00131760() + 0.5f;
    if (dist < 150.0f)
      v = v * (dist * (1.0f / 150.0f));
    func_0011CE10(param_1 + 0x54, v);
    v = func_00131760() * 7.5f;
    func_0011CFC0(param_1 + 0x54, v);
    if (v != 0.0f)
      D_002FA684 = 5.0f / v;
    else
      D_002FA684 = 1.0f;
  }
  if (near_)
    func_00078F40();
}

extern int _D_001D2F4C;
extern int __cdecl _func_0011D000(int*, void (*)(void));
extern int __cdecl _func_0011D270(int*, void (*)(void));
extern int __cdecl _func_0011D290(int*, void (*)(void));
extern int __cdecl _func_0011D2B0(int*, void (*)(void));
extern void _func_00078FA0(void);
extern void _func_000790E0(void);
extern void _func_00085E20(void);
extern void _func_000790F0(void);
void __cdecl _func_00079270(void)
{
    _func_0011D000(&_D_001D2F4C, _func_00078FA0);
    _func_0011D270(&_D_001D2F4C, _func_000790E0);
    _func_0011D290(&_D_001D2F4C, _func_00085E20);
    _func_0011D2B0(&_D_001D2F4C, _func_000790F0);
}

void func_000792B0(void) {
    extern int D_001D2F4C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F4C);
}

/* Builds an effect object like func_00080D20: a 10x4 mesh of random spread points
   (offset 4), a 4-vertex parameter block (offset 12), and the colour and size
   sets at offsets 20, 28 and 36. q is the effect handle. */
void func_000792C0(int *mesh_out, undefined4 handle){
  int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0,_D_001D3F8C;
  unsigned int i;

  *mesh_out = mesh_alloc(10,4,1,1,1);
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * 2 - float_1_0;
    *(int *)(*(int *)(*mesh_out + 4) + i + 4) = 0;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = func_00131760() * 2 - float_1_0;
    func_0012EA60((void *)(*(int *)(*mesh_out + 4) + i));
    *(float *)(*(int *)(*mesh_out + 4) + i) = (func_00131760() * (*(float *)(*(int *)(*mesh_out + 4) + i))) * _D_001D3F8C;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = (func_00131760() * (*(float *)(*(int *)(*mesh_out + 4) + i + 8))) * _D_001D3F8C;
  }
  for (i = 0; i < 48; i += 12) {
    *(float *)(*(int *)(*mesh_out + 12) + i) = func_00131760();
    *(float *)(*(int *)(*mesh_out + 12) + i + 4) = func_00131760();
    *(float *)(*(int *)(*mesh_out + 12) + i + 8) = func_00131760();
  }
  *(unsigned int *)(*(int *)(*mesh_out + 20)) = 0x3f000000;
  *(unsigned int *)(*(int *)(*mesh_out + 20) + 4) = 0x3f19999a;
  *(unsigned int *)(*(int *)(*mesh_out + 20) + 8) = 0x3f000000;
  *(unsigned int *)(*(int *)(*mesh_out + 20) + 12) = 0x3e99999a;
  *(unsigned int *)(*(int *)(*mesh_out + 28)) = 0x41f00000;
  *(unsigned int *)(*(int *)(*mesh_out + 28) + 4) = 0x41f00000;
  *(unsigned int *)(*(int *)(*mesh_out + 36)) = 0;
  *(unsigned int *)(*(int *)(*mesh_out + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*mesh_out + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh_out + 36) + 12) = 0x3f800000;
  particle_clear_channels(handle);
  func_0011CE10(handle,0);
  func_0011CE20(handle,0);
  func_0011CE30(handle,0x40c00000,0x40e00000);
  func_0011CE50(handle,0,0,0,0xbe99999a);
  func_0011CF30(handle,0x42200000,0x42200000);
  func_0011CFC0(handle,0x41a00000);
}

void func_00079470(int param_1, int param_2)
{
  int func_00116A90(...);
  int particle_system_restart(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x1c,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  particle_system_restart(param_1);
  return;
}

void func_000794C0(void *a,void *b,void *p)
{
 extern float frame_time; extern float _D_001D650C;
 int func_0011E3D0(...),func_0011CFC0(...);
 unsigned char *base=(unsigned char *)a;
 func_0011E3D0(a);
 unsigned char *o=*(unsigned char **)(base+0x17c);
 int v=*(int *)(o+0x10); *(int *)(o+0x14)=v;
 *(float *)(o+0x10)=*(float *)(o+0x10)+frame_time;
 if (*(float *)((unsigned char *)p+0x34) > _D_001D650C) func_0011CFC0(base+0x54,0);
 else func_0011CFC0(base+0x54,0x41a00000);
}

void func_00079520(void) {
    extern int D_001D6510;
    extern void func_000792C0(void);
    extern void func_00079470(void);
    extern void func_00079D10(void);
    extern void func_000794C0(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6510, func_000792C0);
    func_0011D270(&D_001D6510, func_00079470);
    func_0011D290(&D_001D6510, func_00079D10);
    func_0011D2B0(&D_001D6510, func_000794C0);
    func_0011D2D0(&D_001D6510, func_00092810);
    func_0011D2F0(&D_001D6510, func_00083D60);
}

void func_00079580(void) {
    extern int D_001D6510;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6510);
}

// Builds the same kind of effect object as _func_00094380 with a wider spread: 10 positions
// with upward-pulling velocities, a colour, four random pairs and a uv rectangle, then sets
// up the emitter fields of obj.
void _func_00079590(Buf **out, int obj)
{
  int mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  extern float float_0_1;
  extern float D_001D411C;
  unsigned int off;
  float rnd;

  *out = (Buf *)mesh_alloc(10, 10, 1, 4, 1);
  /* positions: random direction in the xz plane, length up to 5 */
  for (off = 0; off < 10 * 12; off += 12) {
    rnd = func_00131760();
    *(float *)(off + (char *)(*out)->a) = rnd + rnd - float_1_0;
    rnd = func_00131760();
    *(float *)((char *)(*out)->a + 4 + off) = rnd + rnd - float_1_0;
    rnd = func_00131760();
    *(float *)((char *)(*out)->a + 8 + off) = rnd + rnd - float_1_0;
    func_0012EA60((float *)((char *)(*out)->a + off));
    *(float *)((char *)(*out)->a + off) = func_00131760() * *(float *)((char *)(*out)->a + off) * 2;
    *(float *)((char *)(*out)->a + 4 + off) = func_00131760() * *(float *)((char *)(*out)->a + 4 + off) * 2;
    *(float *)((char *)(*out)->a + 8 + off) = func_00131760() * *(float *)((char *)(*out)->a + 8 + off) * 2;
  }
  /* velocities: pull each position back toward the centre and push up */
#define SET_VEL_FROM_POS(o) *(float *)((char *)(*out)->b + (o)) = (float)-((double)*(float *)((char *)(*out)->a + (o)) * float_0_1)
#define SET_VEL_UP(o) *(int *)((char *)(*out)->b + (o)) = 0x3f800000
  SET_VEL_FROM_POS(0); SET_VEL_UP(4); SET_VEL_FROM_POS(8);
  SET_VEL_FROM_POS(0xc); SET_VEL_UP(0x10); SET_VEL_FROM_POS(0x14);
  SET_VEL_FROM_POS(0x18); SET_VEL_UP(0x1c); SET_VEL_FROM_POS(0x20);
  SET_VEL_FROM_POS(0x24); SET_VEL_UP(0x28); SET_VEL_FROM_POS(0x2c);
  SET_VEL_FROM_POS(0x30); SET_VEL_UP(0x34); SET_VEL_FROM_POS(0x38);
  SET_VEL_FROM_POS(0x3c); SET_VEL_UP(0x40); SET_VEL_FROM_POS(0x44);
  SET_VEL_FROM_POS(0x48); SET_VEL_UP(0x4c); SET_VEL_FROM_POS(0x50);
  SET_VEL_FROM_POS(0x54); SET_VEL_UP(0x58); SET_VEL_FROM_POS(0x5c);
  SET_VEL_FROM_POS(0x60); SET_VEL_UP(0x64); SET_VEL_FROM_POS(0x68);
  SET_VEL_FROM_POS(0x6c); SET_VEL_UP(0x70); SET_VEL_FROM_POS(0x74);
#undef SET_VEL_FROM_POS
#undef SET_VEL_UP
  /* colour: (0.5, 0.5, 0.5, 1) */
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  /* random pairs in [15, 30) */
  for (off = 0; off < 0x20; off += 8) {
    *(float *)(off + (char *)(*out)->d) = (func_00131760() + float_1_0) * D_001D411C;
    *(float *)((char *)(*out)->d + 4 + off) = (func_00131760() + float_1_0) * D_001D411C;
  }
  /* uv rectangle (0, 0) to (1, 1) */
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  /* emitter setup on obj */
  particle_clear_channels(obj);
  func_0011CE10(obj, 0);
  func_0011CE20(obj, 0);
  func_0011CE30(obj, 0x41c80000, 0x41f00000);
  func_0011CE50(obj, 0xbf266666, 0xbf400000, 0xbf400000, 0xbe99999a);
  func_0011CF30(obj, 0xc1700000, 0xc1700000);
  func_0011CFC0(obj, 0x41700000);
}

void _func_00079950(void)
{
  extern int D_001D651C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00079590(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D651C, _func_00079590);
  _func_0011D270(&D_001D651C, _func_0007FC90);
  _func_0011D290(&D_001D651C, _func_00085E20);
  _func_0011D2B0(&D_001D651C, _func_000688D0);
}

void func_00079990(void) {
    extern int D_001D651C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D651C);
}

void _func_000799A0(int *param_1, undefined4 param_2)
{
  int mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  extern float float_5_0;
  unsigned int i;
  float f;

  *param_1 = mesh_alloc(10, 1, 1, 1, 1);
  i = 0;
  do {
    f = func_00131760();
    *(float *)(i + *(int *)(*param_1 + 4)) = f + f - float_1_0;
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + i) = 0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * float_5_0;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * float_5_0;
    i += 0xc;
  } while (i < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(undefined4 **)(*param_1 + 0x14) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x3f000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x41c80000, 0x41f00000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf4ccccd);
  func_0011CF30(param_2, 0x40600000, 0x41480000);
  func_0011CFC0(param_2, 0x41200000);
}

void _func_00079B10(void)
{
  extern int D_001D6528;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000799A0(...);
  int _func_00085870(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6528, _func_000799A0);
  _func_0011D270(&D_001D6528, _func_00085870);
  _func_0011D290(&D_001D6528, _func_00085E20);
  _func_0011D2B0(&D_001D6528, _func_000688D0);
}

void func_00079B50(void) {
    extern int D_001D6528;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6528);
}

// Allocates a mesh into *handle and fills its arrays with random offsets, scales and
// colours, then sets the object's default parameters.
void func_00079B60(int *handle, int obj)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0, float_5_0;
  unsigned int i;

  *handle = mesh_alloc(4, 4, 1, 1, 1);
  for (i = 0; i < 48; i += 12) {
    *(float *)(*(int *)(*handle + 4) + i) = func_00131760() * 2 - float_1_0;
    *(int *)(*(int *)(*handle + 4) + i + 4) = 0;
    *(float *)(*(int *)(*handle + 4) + i + 8) = func_00131760() * 2 - float_1_0;
    func_0012EA60((void *)(*(int *)(*handle + 4) + i));
    *(float *)(*(int *)(*handle + 4) + i) = (func_00131760() * (*(float *)(*(int *)(*handle + 4) + i))) * float_5_0;
    *(float *)(*(int *)(*handle + 4) + i + 8) = (func_00131760() * (*(float *)(*(int *)(*handle + 4) + i + 8))) * float_5_0;
  }
  for (i = 0; i < 48; i += 12) {
    *(float *)(*(int *)(*handle + 12) + i) = func_00131760();
    *(float *)(*(int *)(*handle + 12) + i + 4) = func_00131760();
    *(float *)(*(int *)(*handle + 12) + i + 8) = func_00131760();
  }
  *(unsigned int *)(*(int *)(*handle + 20)) = 0x3f333333;
  *(unsigned int *)(*(int *)(*handle + 20) + 4) = 0x3f19999a;
  *(unsigned int *)(*(int *)(*handle + 20) + 8) = 0x3ecccccd;
  *(unsigned int *)(*(int *)(*handle + 20) + 12) = 0x3ecccccd;
  *(unsigned int *)(*(int *)(*handle + 28)) = 0x41c00000;
  *(unsigned int *)(*(int *)(*handle + 28) + 4) = 0x41c00000;
  *(unsigned int *)(*(int *)(*handle + 36)) = 0;
  *(unsigned int *)(*(int *)(*handle + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*handle + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*handle + 36) + 12) = 0x3f800000;
  particle_clear_channels(obj);
  func_0011CE10(obj, 0);
  func_0011CE20(obj, 0);
  func_0011CE30(obj, 0x40400000, 0x40800000);
  func_0011CE50(obj, 0, 0, 0, 0xbf000000);
  func_0011CF30(obj, 0x42000000, 0x42000000);
  func_0011CFC0(obj, 0x41f00000);
}

extern void particle_system_stop(int);
extern undefined4 D_002FA680;
extern undefined4 D_001D4F8C;
extern undefined4 D_002FA684;
extern undefined D_001D64F8;
int sound_find_by_path(int);
int sound_play(undefined);
extern undefined4 D_00079D10_arg0;
void func_00079D10(void *a)
{
 extern int particle_system_stop(...);
 extern void heap_free(...);
 particle_system_stop(a);
 heap_free(*(int *)((unsigned char *)a+0x17c));
}

void func_00079D30(int a,int b,int c){extern void func_0011E3D0(int);extern float vec3_point_distance(int,int);extern void func_0011CFC0(int,float);extern float _D_001D6534;func_0011E3D0(a);int p=*(int*)(a+0x17c);int q=c+0x30;int r=p+4;float d=vec3_point_distance(r,q);if(*(float*)(c+0x34)>_D_001D6534)func_0011CFC0(a+0x54,0.0f);else func_0011CFC0(a+0x54,d*4.0f);*(int*)r=*(int*)q;*(int*)(p+8)=*(int*)(c+0x34);*(int*)(p+12)=*(int*)(c+0x38);}

void func_00079DB0(void) {
    extern int D_001D6538;
    extern void func_00079B60(void);
    extern void func_0008B120(void);
    extern void func_00079D10(void);
    extern void func_00079D30(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6538, func_00079B60);
    func_0011D270(&D_001D6538, func_0008B120);
    func_0011D290(&D_001D6538, func_00079D10);
    func_0011D2B0(&D_001D6538, func_00079D30);
    func_0011D2D0(&D_001D6538, func_00092810);
    func_0011D2F0(&D_001D6538, func_00083D60);
}

void func_00079E10(void) {
    extern int D_001D6538;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6538);
}

