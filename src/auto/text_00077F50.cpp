/* 15 functions from 0x00077F50 to 0x00078F3C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
// Sets up the stage's HUD and objects: resets the globals, loads the stage's
// sounds and animations, initializes the eight HUD slots (each with a sprite
// and an optional callback), and places the stage's three attached objects.
void func_00077F50(void)
{
  struct Slot { float x, y, f8, z; int i10, i14, f18, i1c, i20; };
  int func_00103FA0(...);
  int func_00103FB0(...);
  void func_00104050(float);
  int func_000716C0(...);
  int func_000F7C60(...);
  int func_000AFB90(...);
  int func_00077190(...);
  int func_0011BF40(...);
  int func_00120BF0(...);
  int func_0006F3F0(...);
  int camera_create(...);
  int func_00063F30(...);
  int func_00105380(...);
  int func_0009EEA0(...);
  int node_link(...);
  int func_0012F120(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int find_object_by_name(...);
  int func_00100400(...);
  int object_play_anim_range(...);
  int func_00116110(...);
  int func_0011AF60(...);
  int anim_play(...);
  int func_000A22F0(...);
  int set_asset_path(...);
  int actor_build_anim_set(...);
  int func_000A1D10(...);
  int func_001033B0(...);
  extern char D_001D64AC[], D_001D64A0[], D_001D6488[], D_001D6468[], D_001D6448[], D_001D6428[], D_001D6408[], D_001D63E8[], D_001D5238[], D_001D63D4[], D_001D63C4[], D_001D63B0[], D_001D63A8[], D_001D639C[];
  extern char D_001D6394[], D_001D638C[], D_001D6378[], D_001D6368[], D_001D6358[], D_001D6348[], D_001D6338[], D_001D6328[], D_001D6318[], D_001D6304[], D_001D29C7[], D_001D62F4[], D_001D62E8[], D_001D62D4[], D_001D62C0[];
  extern short D_00313A78;
  extern float float_0_1, float_30_0, D_001D2E1C, D_001D290C, float_1_0, float_4_0;
  extern char D_002FA5B4, D_002FA51C, D_002FA57C;
  extern int D_002FA4FC, D_003291E0, D_002FA53C, D_002FA554, D_002FA37C, D_002FA590, D_002FA578, D_002FA54C, D_002FA3D0, D_002FA504, D_002FA594, D_002FA5A0, D_002FA56C;
  extern float D_002FA5A4, D_002FA508, D_002FA50C, D_002FA510, D_002FA514, D_002FA4F8;
  extern int D_00312D74;
  extern int D_002FA380;
  extern char D_002FA3D8[];
  extern int D_002FA558, D_002FA570, D_002FA544, D_002FA550, D_002FA574, D_002FA52C, D_002FA55C, g_string_pool, g_objects;
  extern int D_002FA5A8, D_002FA5B0, D_002FA58C, D_002FA584;
  static int D_002FA528;
  extern unsigned int frame_rate;
  extern float D_002FA518, D_002FA538, D_002FA5AC, D_002FA560;
  extern int D_002FA3C8, D_002FA564, D_002FA534, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC, D_002FA598, D_002FA540, D_002FA548, D_002FA59C;
  int i;
  Slot *e;
  int off;
  int node;
  __declspec(align(16)) float m[16];

  func_00103FA0();
  func_00103FB0(D_001D64AC, 1, 0);
  func_00104050((float)D_00313A78 * float_0_1);
  D_002FA5B4 = 0;
  D_002FA4FC = 0;
  func_000716C0();
  D_002FA53C = D_003291E0;
  D_003291E0 = 1;
  func_000F7C60();
  D_002FA554 = func_000AFB90(D_001D64A0);
  func_00077190();
  D_002FA37C = func_0011BF40(D_001D6488, 0);
  D_002FA5A4 = 1.0f;
  D_002FA51C = 0;
  D_002FA590 = func_0011BF40(D_001D6468, 0);
  D_002FA578 = func_0011BF40(D_001D6448, 0);
  D_002FA54C = func_0011BF40(D_001D6428, 0);
  D_002FA3D0 = func_0011BF40(D_001D6408, 0);
  D_002FA504 = func_0011BF40(D_001D63E8, 0);
  D_002FA594 = 0;
  D_002FA5A0 = func_0011BF40(D_001D5238, 0);
  D_002FA56C = func_00120BF0(D_001D63D4);
  D_002FA508 = 216.0f;
  D_002FA50C = 200.0f;
  D_002FA510 = 640.0f;
  D_002FA514 = 400.0f;
  func_0006F3F0();
  if (D_00312D74 == 0)
    D_00312D74 = func_0011BF40(D_001D5238, 0);
  for (i = 0; i < 8; i++) {
    char *nm = *(char **)(D_002FA380 + i * 0xc);
    if (nm != 0 && *nm == '-')
      break;
    ((Slot *)D_002FA3D8)[i].y = 980.0f;
    ((Slot *)D_002FA3D8)[i].x = 235.0f;
    ((Slot *)D_002FA3D8)[i].i10 = 0;
    ((Slot *)D_002FA3D8)[i].i14 = 0;
    ((Slot *)D_002FA3D8)[i].i1c = 0;
    ((Slot *)D_002FA3D8)[i].i20 = 0;
    ((Slot *)D_002FA3D8)[i].z = (float)i * float_30_0 + D_001D2E1C;
    if (*(void (**)(int))(D_002FA380 + i * 0xc + 8) != 0)
      (*(void (**)(int))(D_002FA380 + i * 0xc + 8))(-1);
  }
  D_002FA558 = 0;
  D_002FA570 = 0;
  D_002FA544 = 0;
  D_002FA550 = 0;
  D_002FA574 = 0;
  D_002FA52C = 0;
  D_002FA55C = camera_create(D_001D63C4);
  func_00063F30(D_002FA55C, 0x3ff8e475, 0x4025e304);
  g_string_pool = func_00105380(0x800);
  func_0009EEA0(D_001D63B0);
  node_link(*(int *)(g_objects + 0x2c), D_002FA55C, 8);
  func_0012F120(m);
  m[14] = -500.0f;
  node_set_matrix(D_002FA55C, m, 0);
  node_commit_matrix(D_002FA55C);
  off = find_object_by_name(D_001D63A8);
  node = *(int *)(off + 0x2c);
  D_002FA5A8 = off;
  D_002FA5B0 = func_00100400(0, 0, 1);
  object_play_anim_range(D_002FA5B0, 1, 0, 100, 0x42700000);
  func_00116110(D_002FA5B0, 1);
  func_0011AF60(node, D_002FA5B0);
  D_002FA528 = find_object_by_name(D_001D639C);
  node = **(int **)(*(int *)(D_002FA528 + 0x2c) + 0x28);
  D_002FA58C = func_00100400(0, 1, 0);
  object_play_anim_range(D_002FA58C, 1, 0, 100, 0x42700000);
  func_00116110(D_002FA58C, 1);
  func_0011AF60(node, D_002FA58C);
  node = **(int **)(*(int *)(*(int *)(*(int *)(D_002FA528 + 0x2c) + 0x28) + 0xc) + 0xc);
  D_002FA584 = func_00100400(0, 1, 0);
  object_play_anim_range(D_002FA584, 1, 0, 100, 0x42700000);
  func_00116110(D_002FA584, 1);
  func_0011AF60(node, D_002FA584);
  D_002FA518 = 0.0f;
  D_002FA538 = 0.0f;
  D_002FA4F8 = (float_1_0 / (float)frame_rate) * float_4_0;
  D_002FA3C8 = find_object_by_name(D_001D6394);
  D_002FA564 = find_object_by_name(D_001D638C);
  D_002FA534 = find_object_by_name(D_001D6378);
  D_002FA500 = find_object_by_name(D_001D6368);
  D_002FA530 = find_object_by_name(D_001D6358);
  D_002FA568 = find_object_by_name(D_001D6348);
  D_002FA580 = find_object_by_name(D_001D6338);
  D_002FA3CC = find_object_by_name(D_001D6328);
  anim_play(D_002FA500 + 100, 2, 1, 0x1f, 0x42700000, 0);
  func_000A22F0(D_002FA500 + 100, 1);
  anim_play(D_002FA530 + 100, 2, 1, 0x1f, 0x42700000, 0);
  func_000A22F0(D_002FA530 + 100, 1);
  anim_play(D_002FA568 + 100, 2, 1, 0x1f, 0x42700000, 0);
  func_000A22F0(D_002FA568 + 100, 1);
  anim_play(D_002FA580 + 100, 2, 1, 0x1f, 0x42700000, 0);
  func_000A22F0(D_002FA580 + 100, 1);
  anim_play(D_002FA3CC + 100, 2, 1, 0x1f, 0x42700000, 0);
  func_000A22F0(D_002FA3CC + 100, 1);
  anim_play(D_002FA3C8 + 100, 2, 0x27, 0x32, 0x41c00000, 0);
  func_000A22F0(D_002FA3C8 + 100, 1);
  set_asset_path(D_001D6318);
  D_002FA598 = actor_build_anim_set(D_002FA3C8, D_001D6304);
  set_asset_path(D_001D29C7);
  D_002FA57C = 0;
  set_asset_path(D_001D62F4);
  D_002FA540 = actor_build_anim_set(D_002FA564, D_001D62E8);
  set_asset_path(D_001D29C7);
  func_000A1D10(D_002FA540, 2, 0x7e, 0x11c, 0x41f00000, 0x3e4ccccd);
  D_002FA548 = func_001033B0(D_001D62D4);
  D_002FA59C = func_001033B0(D_001D62C0);
  D_002FA5AC = 0.0f;
  D_002FA560 = 0.0f;
}
#pragma optimize("", on)

// Builds a particle mesh in *mesh (15 random points on a ring, 10 vertices with
// fixed colour, and a quad) and sets up its emitter: parameters sent to the
// emitter by the func_0011CE* calls below.
void func_00078540(int *mesh, int emitter)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(void);
  float Sin(float);
  float Cos(float);
  extern float D_001D27AC, D_001D4270, float_10_0, float_6_0, float_3_0, float_1_0, float_8_0;
  extern float float_0_1, D_001D29D8, float_half, D_001D2C00;
  unsigned int i;

  *mesh = mesh_alloc(15, 10, 1, 5, 1);
  for (i = 0; i < 180; i += 12) {
    float angle = func_00131760() * D_001D27AC;
    *(float *)(*(int *)(*mesh + 4) + i) = Sin(angle) * func_00131760() * D_001D4270;
    *(unsigned int *)(*(int *)(*mesh + 4) + i + 4) = 0;
    *(float *)(*(int *)(*mesh + 4) + i + 8) = Cos(angle) * func_00131760() * float_10_0;
  }
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh + 12) + i) = func_00131760() * float_6_0 - float_3_0;
    *(unsigned int *)(*(int *)(*mesh + 12) + i + 4) = 0x3f800000;
    *(unsigned int *)(*(int *)(*mesh + 12) + i + 8) = 0x40800000;
  }
  *(unsigned int *)(*(int *)(*mesh + 20)) = 0x3f800000;
  *(float *)(*(int *)(*mesh + 20) + 4) = func_00131760() * float_0_1 + D_001D29D8;
  *(float *)(*(int *)(*mesh + 20) + 8) = func_00131760() * float_0_1 + float_half;
  *(float *)(*(int *)(*mesh + 20) + 12) = (func_00131760() + float_1_0) * D_001D2C00;
  for (i = 0; i < 40; i += 8) {
    *(float *)(*(int *)(*mesh + 28) + i + 4) = (func_00131760() + float_1_0) * float_8_0;
    *(float *)(*(int *)(*mesh + 28) + i) = *(float *)(*(int *)(*mesh + 28) + i + 4);
  }
  *(unsigned int *)(*(int *)(*mesh + 36)) = 0;
  *(unsigned int *)(*(int *)(*mesh + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*mesh + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*mesh + 36) + 12) = 0x3f800000;
  particle_clear_channels(emitter);
  func_0011CE20(emitter, 0);
  func_0011CE10(emitter, 0);
  func_0011CE30(emitter, 0x40a00000, 0x41200000);
  func_0011CE50(emitter, 0, 0, 0, 0xbe4ccccd);
  func_0011CF30(emitter, 0x42200000, 0x42200000);
  func_0011CFC0(emitter, 0x42200000);
}

void func_00078730(undefined4 param_1, int param_2)
{
  int particle_system_restart(...);
  particle_system_restart(param_1);
  *(uint *)(param_2 + 0x154) = *(uint *)(param_2 + 0x154) & 0xfffffffd;
  return;
}

void _func_00078760(void){extern void _func_0011D000(...);extern void _func_0011D270(...);extern void _func_0011D290(...);extern int D_001D64BC;extern void _func_00078540(void);extern void _func_00078730(void);extern void _func_00085E20(void);_func_0011D000(&D_001D64BC, _func_00078540);_func_0011D270(&D_001D64BC, _func_00078730);_func_0011D290(&D_001D64BC, _func_00085E20);}

void func_000787A0(void) {
    extern int D_001D64BC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D64BC);
}

// Builds the randomised particle mesh for a spark effect in *mesh: fills its two vertex
// arrays (positions and colours, 25 vertices of 12 bytes each, with a random offset per
// vertex), sets the emitter settings and the render state of q.
void _func_000787B0(int *mesh, int q)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CF30(...);
  int func_0011CE50(int, float, float, float, float);
  int func_0011CFC0(int, float);
  float func_00131760(...);
  extern float D_001D54E4, float_8_0, D_001D3F8C, float_1_0, float_3_0, float_0_1, float_half, float_5_0, frame_time, D_001D64CC, D_001D2B60;
  unsigned int i;
  float *c;
  *mesh = mesh_alloc(0x19, 0x19, 1, 5, 1);
  i = 0;
  do {
    *(float *)(*(int *)(*mesh + 4) + i) = func_00131760() * D_001D54E4 - float_8_0;
    *(float *)(*(int *)(*mesh + 4) + i + 4) = func_00131760() * D_001D3F8C;
    float f = func_00131760() * D_001D54E4 - float_8_0;
    i += 12;
    *(float *)(*(int *)(*mesh + 4) + i - 4) = f;
  } while (i < 300);
  i = 0;
  do {
    *(float *)(*(int *)(*mesh + 12) + i) = func_00131760() * 2 - float_1_0;
    *(float *)(*(int *)(*mesh + 12) + i + 4) = func_00131760() * float_3_0;
    float f = func_00131760() * 2 - float_1_0;
    i += 12;
    *(float *)(*(int *)(*mesh + 12) + i - 4) = f;
  } while (i < 300);
  *(int *)(*(int *)(*mesh + 20)) = 0x3f19999a;
  *(float *)(*(int *)(*mesh + 20) + 4) = func_00131760() * float_0_1 + float_half;
  *(float *)(*(int *)(*mesh + 20) + 8) = (func_00131760() + float_1_0) * float_0_1;
  *(int *)(*(int *)(*mesh + 20) + 12) = 0x3f800000;
  i = 0;
  do {
    *(float *)(*(int *)(*mesh + 28) + 4 + i) = (func_00131760() + float_1_0) * float_5_0;
    *(int *)(*(int *)(*mesh + 28) + i) = *(int *)(*(int *)(*mesh + 28) + 4 + i);
    i += 8;
  } while (i < 0x28);
  *(int *)(*(int *)(*mesh + 36)) = 0;
  *(int *)(*(int *)(*mesh + 36) + 4) = 0;
  *(int *)(*(int *)(*mesh + 36) + 8) = 0x3f800000;
  *(int *)(*(int *)(*mesh + 36) + 12) = 0x3f800000;
  particle_clear_channels(q);
  func_0011CE20(q, *(int *)&frame_time);
  func_0011CE10(q, 0x3e99999a);
  func_0011CE30(q, 0x42200000, 0x42f00000);
  c = *(float **)(*mesh + 20);
  func_0011CE50(q, (float)((long double)c[0] * D_001D64CC), (float)((long double)c[1] * D_001D64CC), (float)((long double)c[2] * D_001D64CC), 0);
  func_0011CF30(q, 0x40000000, 0x40000000);
  func_0011CFC0(q, (float)((long double)D_001D2B60 / frame_time));
}

void _func_000789C0(void)
{
  extern int D_001D64D0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000787B0(...);
  int _func_000688D0(...);
  int _func_00085E20(...);
  _func_0011D000(&D_001D64D0, _func_000787B0);
  _func_0011D270(&D_001D64D0, _func_000688D0);
  _func_0011D290(&D_001D64D0, _func_00085E20);
  _func_0011D2B0(&D_001D64D0, _func_000688D0);
}

void func_00078A00(void) {
    extern int D_001D64D0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D64D0);
}

void _func_00078A10(void)
{
  extern int D_001D3CA4, D_001D3CA8, D_001D3CAC, D_001D3CB0;
  extern short D_001D3CB4;
  extern char D_001D64DC, D_001D64D0, D_002FA620[], D_002FA624[], D_002FA628[];
  extern int g_sceneRootNode;
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...);
  int a[61];
  unsigned int k;
  int r;
  for (k = 0; k < 0x60; k += 0xc) {
    int *p = a;
    for (r = 0x3d; r != 0; r--)
      *p++ = 0;
    a[46] = 1;
    a[47] = 1;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001D3CA4;
    a[1] = D_001D3CA8;
    a[2] = D_001D3CAC;
    a[32] = 0;
    a[33] = 0;
    a[34] = 0;
    a[35] = 0;
    a[42] = 3;
    a[43] = 3;
    a[44] = 3;
    a[45] = 3;
    a[48] = 0;
    a[54] = 0;
    a[53] = 0;
    a[55] = 0;
    a[60] = 10;
    a[57] = 0x19;
    a[3] = D_001D3CB0;
    *(short *)&a[4] = D_001D3CB4;
    a[59] = 0x58;
    r = particle_mesh_create(&D_001D64DC, a);
    *(int *)(D_002FA620 + k) = r;
    r = particle_system_create(&D_001D64D0, 0x19, r, *(int *)(r + 0x14c));
    *(int *)(D_002FA624 + k) = r;
    particle_mesh_set_system(*(int *)(D_002FA620 + k), r);
    particle_system_stop(*(int *)(D_002FA624 + k));
    *(int *)(D_002FA628 + k) = 0;
    node_link(g_sceneRootNode, *(int *)(D_002FA620 + k), 8);
  }
}

void func_00078B90(void)
{
  int func_001160B0(...);
  extern undefined D_002FA624;
  int func_00110760(...);
  extern undefined D_002FA620;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FA624) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FA620) + uVar1));
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x60);
  return;
}

extern float D_002FA628[];
extern float D_001D28C0;
extern float g_game_time;
extern void* D_002FA620[];
extern void* D_002FA624[];
void node_copy_front_matrix(void*,void*);
void _func_0012F0F0(void*);
void node_unlink(void*,void*);
void node_set_matrix(void*,void*,int);
void node_commit_matrix(void*);
void* node_get_scene(void*);
void node_link(void*,void*,int);
void particle_system_restart(void*);
void _func_00078BC0(void* p) { __declspec(align(16)) float tmp[16]; int i=0; unsigned int off=0; do { if(*(float*)((char*)D_002FA628+off)+0.3f<g_game_time) goto found; off+=12; ++i; } while(off<0x60); return;
found:
 node_copy_front_matrix(*(void**)((char*)p+0x2c),tmp); _func_0012F0F0(tmp); node_unlink(**(void***)((char*)((void**)D_002FA620)[i*3]+0x2c),((void**)D_002FA620)[i*3]); node_set_matrix(((void**)D_002FA620)[i*3],tmp,0); node_commit_matrix(((void**)D_002FA620)[i*3]); void* q=node_get_scene(*(void**)((char*)p+0x2c)); node_link(*(void**)((char*)q+0xe0),((void**)D_002FA620)[i*3],8); particle_system_restart(((void**)D_002FA624)[i*3]); ((float*)D_002FA628)[i*3]=g_game_time; }

/* Sets up a particle emitter: allocates its block into *emitter, fills the
   120-byte velocity table (random directions and speeds) and the 48-byte position
   table (random spread), sets the colour, size and life constants, then applies
   the emitter's parameters to the handle. */
void func_00078C90(int *emitter, int handle) {
    int mesh_alloc(...); float func_00131760(void); float func_0012EA60(...);
    int particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
    extern float float_1_0, float_5_0, float_8_0, float_4_0, float_10_0;
    unsigned int i;
    *emitter = mesh_alloc(10, 4, 1, 1, 1);
    for (i = 0; i < 120; i += 12) {
        *(float *)(*(int *)(*emitter + 4) + i) = func_00131760() * 2 - float_1_0;
        *(int *)(*(int *)(*emitter + 4) + i + 4) = 0;
        *(float *)(*(int *)(*emitter + 4) + i + 8) = func_00131760() * 2 - float_1_0;
        func_0012EA60((void *)(*(int *)(*emitter + 4) + i));
        *(float *)(*(int *)(*emitter + 4) + i) = func_00131760() * *(float *)(*(int *)(*emitter + 4) + i) * 5.0f;
        *(float *)(*(int *)(*emitter + 4) + i + 8) = func_00131760() * *(float *)(*(int *)(*emitter + 4) + i + 8) * float_5_0;
    }
    i = 0;
    do {
        *(float *)(*(int *)(*emitter + 12) + i) = func_00131760() * float_8_0 - float_4_0;
        *(float *)(*(int *)(*emitter + 12) + i + 4) = func_00131760() * float_10_0;
        *(float *)(*(int *)(*emitter + 12) + i + 8) = func_00131760() * float_8_0 - float_4_0;
        i += 12;
    } while (i < 48);
    *(unsigned int *)(*(int *)(*emitter + 20)) = 0x3f19999a;
    *(unsigned int *)(*(int *)(*emitter + 20) + 4) = 0x3f000000;
    *(unsigned int *)(*(int *)(*emitter + 20) + 8) = 0x3e99999a;
    *(unsigned int *)(*(int *)(*emitter + 20) + 12) = 0x3f000000;
    *(unsigned int *)(*(int *)(*emitter + 28)) = 0x41d00000;
    *(unsigned int *)(*(int *)(*emitter + 28) + 4) = 0x41d00000;
    *(unsigned int *)(*(int *)(*emitter + 36)) = 0;
    *(unsigned int *)(*(int *)(*emitter + 36) + 4) = 0;
    *(unsigned int *)(*(int *)(*emitter + 36) + 8) = 0x3f800000;
    *(unsigned int *)(*(int *)(*emitter + 36) + 12) = 0x3f800000;
    particle_clear_channels(handle);
    func_0011CE10(handle, 0);
    func_0011CE20(handle, 0);
    func_0011CE30(handle, 0x40000000, 0x40000000);
    func_0011CE50(handle, 0, 0, 0, 0xbe4ccccd);
    func_0011CF30(handle, 0x43340000, 0x43340000);
    func_0011CFC0(handle, 0x41200000);
}

void func_00078E60(int a,int b,int c){extern void func_0011E3D0(int);extern float vec3_point_distance(int,int);extern void func_0011CFC0(int,float);int p;int q;func_0011E3D0(a);q=c+0x30;p=*(int*)(a+0x17c);if(vec3_point_distance(p+4,q)<5.0f)func_0011CFC0(a+0x54,0.0f);else func_0011CFC0(a+0x54,5.0f);*(int*)(p+4)=*(int*)q;*(int*)(p+8)=*(int*)(c+0x34);*(int*)(p+12)=*(int*)(c+0x38);}

extern int float_5_0;
void func_00078ED0(void) {
    extern int D_001D64EC;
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
    func_0011D000(&D_001D64EC, func_00078C90);
    func_0011D270(&D_001D64EC, func_00083D00);
    func_0011D290(&D_001D64EC, func_00079D10);
    func_0011D2B0(&D_001D64EC, func_00078E60);
    func_0011D2D0(&D_001D64EC, func_00092810);
    func_0011D2F0(&D_001D64EC, func_00083D60);
}

void func_00078F30(void) {
    extern int D_001D64EC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D64EC);
}

extern int D_001D64EC;
extern int D_001D64F4;
int func_0011D0E0(...);
// Shared externs for this file
extern int D_001D64BC;
extern int D_001D64D0;
extern int _D_001D64D0;
extern int float_5_0;
extern int _D_001D64EC;
extern int D_001D64F4;
