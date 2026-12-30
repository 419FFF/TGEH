/* 19 functions from 0x0008B160 to 0x0008C11F, found by Ghidra. */
#include "common.h"
struct MeshPart_8BFB0 { char pad0[0x20]; int f20; char pad24[0x34]; };
struct Mesh_8BFB0 { char pad0[0x50]; int *f50; int f54[0x42]; unsigned int count; MeshPart_8BFB0 *parts; };
#include "ghidra.h"
static unsigned int D_002FE018,D_002FE024;

extern char D_001D6E74[];
extern char D_001D6E58[];
extern char D_001D29E4[];
void func_0011E3D0(int);
int func_0009CBE0(char *);
void func_0011CFC0(int, float);
int func_00115100(int, char *);
void mesh_get_bone_matrix(int, int, float *);
void node_set_matrix(int, float *, int);
float vec3_point_distance(float *, float *);
#pragma optimize("p", on)
void func_0008B160(int param_1, int param_2, int param_3) {
    int *obj;
    int *pinky;
    int *sweat;
    __declspec(align(16)) float mat[16];
    int idx;

    func_0011E3D0(param_1);
    obj = *(int **)(param_1 + 0x17c);
    pinky = (int *)func_0009CBE0(D_001D6E74);
    sweat = (int *)func_0009CBE0(D_001D6E58);
    if (pinky == 0) {
        func_0011CFC0(param_1 + 0x54, 0.0f);
        return;
    }
    if (sweat != 0) {
        idx = func_00115100(*(int *)((char *)pinky + 0x98), D_001D29E4);
        if (idx != -1) {
            mesh_get_bone_matrix(*(int *)((char *)pinky + 0x98), idx, mat);
            mat[12] += *(float *)(*(int *)((char *)pinky + 0x2c) + 0x70);
            mat[13] += *(float *)(*(int *)((char *)pinky + 0x2c) + 0x74);
            mat[14] += *(float *)(*(int *)((char *)pinky + 0x2c) + 0x78);
            mat[15] += *(float *)(*(int *)((char *)pinky + 0x2c) + 0x7c);
            node_set_matrix(*(int *)((char *)sweat + 0x2c), mat, 1);
        }
        {
            float dist = vec3_point_distance((float *)(obj + 1), (float *)(param_3 + 0x30));
            func_0011CFC0(param_1 + 0x54, dist);
        }
        obj[1] = *(int *)(param_3 + 0x30);
        obj[2] = *(int *)(param_3 + 0x34);
        obj[3] = *(int *)(param_3 + 0x38);
    }
}
#pragma optimize("", on)
void func_0008B280(void) {
    extern int D_001D6E88;
    extern void func_0008AF60(void);
    extern void func_0008B120(void);
    extern void func_00079D10(void);
    extern void func_0008B160(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6E88, func_0008AF60);
    func_0011D270(&D_001D6E88, func_0008B120);
    func_0011D290(&D_001D6E88, func_00079D10);
    func_0011D2B0(&D_001D6E88, func_0008B160);
    func_0011D2D0(&D_001D6E88, func_00092810);
    func_0011D2F0(&D_001D6E88, func_00083D60);
}

void func_0008B2E0(void) {
    extern int D_001D6E88;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E88);
}

void func_0008B2F0(int *param_1, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float D_001D2C00;
  extern float D_001D29D8;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar1;
  unsigned int uVar2;

  iVar1 = mesh_alloc(1,5,1,4,1);
  *param_1 = iVar1;
  *(int *)(*(int *)(iVar1 + 4) + 8) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  **(int **)(*param_1 + 4) = 0;
  uVar2 = 0;
  do {
    *(int *)(uVar2 + *(int *)(*param_1 + 0xc)) = 0;
    *(int *)(*(int *)(*param_1 + 0xc) + 4 + uVar2) = 0;
    double f = func_00131760();
    uVar2 = uVar2 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar2) = (float)(f * D_001D2C00 + D_001D29D8);
  } while (uVar2 < 0x78);
  *(int *)(*(int *)(*param_1 + 0x1c) + 4) = 0x41000000;
  **(int **)(*param_1 + 0x1c) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0xc) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 8) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x14) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x10) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x1c) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x18) = 0x41000000;
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  **(int **)(*param_1 + 0x14) = 0x3dcccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3dcccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3dcccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2,0x3fc00000);
  func_0011CE10(param_2,0x40000000);
  func_0011CE30(param_2,0x41f00000,0x42700000);
  func_0011CE50(param_2,0xbdcccccd,0xbdcccccd,0xbdcccccd,0);
  func_0011CF30(param_2,0x42200000,0x42200000);
  func_0011CFC0(param_2,0x41800000);
}

void func_0008B450(undefined4 param_1)
{
  int particle_system_restart(...);
  extern undefined4 D_002FE010;
  extern undefined4 g_game_time;
  particle_system_restart(param_1);
  D_002FE010 = g_game_time;
  return;
}

#pragma optimize("y", on)
void func_0008B470(int param_1, int param_2)
{
  extern float D_002FE010, g_game_time;
  extern int g_player;
  int particle_system_restart(...);
  int func_00115100(...);
  int mesh_get_bone_matrix(...);
  int func_0002F450(...);
  int func_0011CFC0(...);
  int func_0010FF70(...);
  __declspec(align(16)) float mat[16];

  if (D_002FE010 + 3.5f <= g_game_time) {
    particle_system_restart(param_1);
    D_002FE010 = g_game_time;
  }
  mesh_get_bone_matrix(*(int *)(g_player + 0x98), func_00115100(*(int *)(g_player + 0x98), D_001D29E4), mat);
  switch (**(int **)(g_player + 0x110)) {
  case 3:
  case 0x15:
  case 0x58:
    if (func_0002F450(g_player, *(int *)(g_player + 0x110)) == 0) {
      func_0011CFC0(param_1 + 0x54, 0x41800000);
      mat[14] += 20.0f;
    } else {
      func_0011CFC0(param_1 + 0x54, 0);
    }
    break;
  case 0xf:
    func_0011CFC0(param_1 + 0x54, 0x41800000);
    mat[12] -= 8.0f;
    mat[13] += 15.0f;
    mat[14] -= 10.0f;
    break;
  default:
    func_0011CFC0(param_1 + 0x54, 0);
    break;
  }
  func_0010FF70(param_2, mat);
}
#pragma optimize("", on)
void _func_0008B5F0(void)
{
  extern int D_001D3C7C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0008B2F0(...);
  int _func_0008B450(...);
  int _func_00085E20(...);
  int _func_0008B470(...);
  _func_0011D000(&D_001D3C7C, _func_0008B2F0);
  _func_0011D270(&D_001D3C7C, _func_0008B450);
  _func_0011D290(&D_001D3C7C, _func_00085E20);
  _func_0011D2B0(&D_001D3C7C, _func_0008B470);
}

void func_0008B630(void) {
    extern int D_001D3C7C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D3C7C);
}

// Builds a 50-point particle mesh at *mesh_out (positions, velocities and
// per-point colours), sets its start colour (a different one on the level
// with id 5), and sets the emitter's parameters on ctx.
void func_0008B640(int *mesh_out, int ctx)
{
  int mesh_alloc(...);
  float func_00131760(void);
  int particle_clear_channels(...); int func_0011CE20(...); int func_0011CE10(...);
  int func_0011CE30(...); int func_0011CE50(...); int func_0011CF30(...); int func_0011CFC0(...);
  extern float D_001D2804, D_001D313C, D_001D35F8, float_4_0, D_001D29F4, float_1_0, D_001D2B60;
  extern int D_00313B54;
  unsigned int i;

  *mesh_out = mesh_alloc(0x32, 0x32, 1, 4, 1);
  for (i = 0; i < 0x258; i += 12) {
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * D_001D2804 - D_001D313C;
    *(float *)(*(int *)(*mesh_out + 4) + i + 4) = func_00131760() * D_001D35F8;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = func_00131760() * D_001D2804 - D_001D313C;
  }
  for (i = 0; i < 0x258; i += 12) {
    *(float *)(*(int *)(*mesh_out + 0xc) + i) = func_00131760() * float_4_0 - D_001D29F4;
    *(float *)(*(int *)(*mesh_out + 0xc) + i + 4) = func_00131760() * 2.0f;
    *(float *)(*(int *)(*mesh_out + 0xc) + i + 8) = func_00131760() * float_4_0 - D_001D29F4;
  }
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(*(int *)(*mesh_out + 0x1c) + i + 4) = (func_00131760() + float_1_0) * D_001D2B60;
    *(int *)(*(int *)(*mesh_out + 0x1c) + i) = *(int *)(*(int *)(*mesh_out + 0x1c) + i + 4);
  }
  *(int *)(*(int *)(*mesh_out + 0x24)) = 0;
  *(int *)(*(int *)(*mesh_out + 0x24) + 4) = 0;
  *(int *)(*(int *)(*mesh_out + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*mesh_out + 0x24) + 12) = 0x3f800000;
  if (D_00313B54 == 5) {
    *(int *)(*(int *)(*mesh_out + 0x14)) = 0x3e99999a;
    *(int *)(*(int *)(*mesh_out + 0x14) + 4) = 0x3f800000;
    *(int *)(*(int *)(*mesh_out + 0x14) + 8) = 0;
    *(int *)(*(int *)(*mesh_out + 0x14) + 12) = 0x3f800000;
  } else {
    *(int *)(*(int *)(*mesh_out + 0x14)) = 0x3f800000;
    *(int *)(*(int *)(*mesh_out + 0x14) + 4) = 0x3f800000;
    *(int *)(*(int *)(*mesh_out + 0x14) + 8) = 0x3f800000;
    *(int *)(*(int *)(*mesh_out + 0x14) + 12) = 0x3f800000;
  }
  particle_clear_channels(ctx);
  func_0011CE20(ctx, 0x3f800000);
  func_0011CE10(ctx, 0x3f800000);
  func_0011CE30(ctx, 0x41200000, 0x42c80000);
  func_0011CE50(ctx, 0, 0, 0, 0);
  func_0011CF30(ctx, 0xc2480000, 0xc2480000);
  func_0011CFC0(ctx, 0x42a00000);
}

void func_0008B810(int p, int flag)
{
    if(flag) {
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+0)=0x3f800000;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+4)=0x3f800000;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+8)=0x3f800000;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+12)=0x3f800000;
    } else {
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+0)=0x3e99999a;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+4)=0x3f800000;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+8)=0;
      *(int *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+0x14)+12)=0x3f800000;
    }
}

void func_0008B890(void)
{
  extern int D_001D6E98;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_0008B640(...); int func_00086E60(...); int func_00085E20(...); int func_000688D0(...); int func_0008B810(...);
  func_0011D000(&D_001D6E98,func_0008B640);
  func_0011D270(&D_001D6E98,func_00086E60);
  func_0011D290(&D_001D6E98,func_00085E20);
  func_0011D2B0(&D_001D6E98,func_000688D0);
  func_0011D2D0(&D_001D6E98,func_0008B810);
}

void func_0008B8E0(void) {
    extern int D_001D6E98;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E98);
}

// Sets up a particle emitter: allocates its mesh, fills the position, velocity and
// colour arrays with random values in their ranges, and resets its transform.
void func_0008B8F0(int *emitter, unsigned int param_2)
{
  int mesh_alloc(...);
  float func_00131760(...);
  int particle_clear_channels(...); int func_0011CE20(...); int func_0011CE10(...);
  int func_0011CE30(...); int func_0011CE50(...); int func_0011CF30(...); int func_0011CFC0(...);
  extern float D_001D4270, float_10_0, float_5_0, float_4_0, D_001D29F4, float_1_0;
  unsigned int i;

  *emitter = mesh_alloc(0x14, 0x14, 1, 4, 1);
  for (i = 0; i < 0xf0; i += 12) {
    *(float *)(*(int *)(*emitter + 4) + i) = func_00131760() * D_001D4270 - float_10_0;
    *(float *)(*(int *)(*emitter + 4) + i + 4) = func_00131760() * float_5_0;
    *(float *)(*(int *)(*emitter + 4) + i + 8) = func_00131760() * D_001D4270 - float_10_0;
  }
  for (i = 0; i < 0xf0; i += 12) {
    *(float *)(*(int *)(*emitter + 0xc) + i) = func_00131760() * float_4_0 - D_001D29F4;
    *(float *)(*(int *)(*emitter + 0xc) + i + 4) = func_00131760() * 2.0f;
    *(float *)(*(int *)(*emitter + 0xc) + i + 8) = func_00131760() * float_4_0 - D_001D29F4;
  }
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(*(int *)(*emitter + 0x1c) + i + 4) = (func_00131760() + float_1_0) * float_10_0;
    *(int *)(*(int *)(*emitter + 0x1c) + i) = *(int *)(*(int *)(*emitter + 0x1c) + i + 4);
  }
  *(int *)(*(int *)(*emitter + 0x24)) = 0;
  *(int *)(*(int *)(*emitter + 0x24) + 4) = 0;
  *(int *)(*(int *)(*emitter + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 0x24) + 12) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 0x14)) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 0x14) + 4) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 0x14) + 8) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 0x14) + 12) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2, 0x3f800000);
  func_0011CE10(param_2, 0x3f800000);
  func_0011CE30(param_2, 0x41200000, 0x42c80000);
  func_0011CE50(param_2, 0, 0, 0, 0);
  func_0011CF30(param_2, 0xc0a00000, 0xc0a00000);
  func_0011CFC0(param_2, 0x42a00000);
}

void _func_0008BA90(void)
{
  extern int D_001D6EAC;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0008B8F0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6EAC, _func_0008B8F0);
  _func_0011D270(&D_001D6EAC, _func_00086E60);
  _func_0011D290(&D_001D6EAC, _func_00085E20);
  _func_0011D2B0(&D_001D6EAC, _func_000688D0);
}

void func_0008BAD0(void) {
    extern int D_001D6EAC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6EAC);
}

#pragma optimize("y", on)
/* Creates the two game-side objects (D_002FE018 and D_002FE024) from a shared parameter
   block: zeroes it, fills in the common fields, creates each object, and registers it. */
void func_0008BAE0(void)
{
  extern undefined4 D_001D6EF0;
  extern undefined4 D_001D6EE8;
  extern undefined4 D_001D6EEC;
  extern undefined4 D_001D6EF4;
  extern undefined4 D_001D6EF8;
  int particle_mesh_create(...);
  extern undefined D_001D6ED4;
  int particle_system_create(...);
  int particle_mesh_set_system(...);
  extern undefined D_001D6EC0;
  extern unsigned int D_002FE018,D_002FE024; extern int D_002FE01C,D_002FE028,g_sceneRootNode;
  extern char D_002FE020,D_002FE02C,D_001D6E98,D_001D6EAC;
  int particle_system_stop(...); int node_link(...);
  double storage[31];
  unsigned int *params=(unsigned int*)storage;
  int i;
  unsigned int *cursor;

  cursor = params;
  for (i = 0x3d; i != 0; i = i + -1) {
    *cursor = 0;
    cursor = cursor + 1;
  }
  params[46] = 1;
  params[47] = 1;
  params[0] = D_001D6EE8;
  params[1] = D_001D6EEC;
  params[2] = D_001D6EF0;
  params[36] = 2;
  params[37] = 2;
  params[32] = 0;
  params[33] = 0;
  params[34] = 0;
  params[35] = 0;
  params[42] = 3;
  params[43] = 3;
  params[44] = 3;
  params[45] = 3;
  params[48] = 0;
  params[54] = 0;
  params[53] = 0;
  params[55] = 0;
  params[60] = 10;
  params[57] = 0x32;
  params[3] = D_001D6EF4;
  *(short*)&params[4] = D_001D6EF8;
  params[59] = 0x58;
  D_002FE018 = particle_mesh_create(((undefined *)&D_001D6ED4),params);
  D_002FE01C = particle_system_create(((undefined *)&D_001D6E98),0x32,D_002FE018,*(undefined4 *)(D_002FE018 + 0x14c)
                               );
  particle_mesh_set_system(D_002FE018,D_002FE01C);
  particle_system_stop(D_002FE01C);
  D_002FE020 = 0;
  node_link(g_sceneRootNode,D_002FE018,8);
  cursor = params;
  for (i = 0x3d; i != 0; i = i + -1) {
    *cursor = 0;
    cursor = cursor + 1;
  }
  params[46] = 1;
  params[47] = 1;
  params[36] = 2;
  params[37] = 2;
  params[32] = 0;
  params[33] = 0;
  params[34] = 0;
  params[35] = 0;
  params[42] = 3;
  params[0] = D_001D6EE8;
  params[1] = D_001D6EEC;
  params[2] = D_001D6EF0;
  params[43] = 3;
  params[44] = 3;
  params[45] = 3;
  params[48] = 0;
  params[54] = 0;
  params[53] = 0;
  params[55] = 0;
  params[60] = 10;
  params[57] = 0x32;
  params[3] = D_001D6EF4;
  *(short*)&params[4] = D_001D6EF8;
  params[59] = 0x58;
  D_002FE024 = particle_mesh_create(((undefined *)&D_001D6EC0),params);
  D_002FE028 = particle_system_create(((undefined *)&D_001D6EAC),0x32,D_002FE024,*(undefined4 *)(D_002FE024 + 0x14c)
                               );
  particle_mesh_set_system(D_002FE024,D_002FE028);
  particle_system_stop(D_002FE028);
  D_002FE02C = 0;
  node_link(g_sceneRootNode,D_002FE024,8);
  return;
}
#pragma optimize("", on)
void func_0008BD80(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FE01C;
  int func_00110760(...);
  extern undefined4 D_002FE018;
  extern undefined4 D_002FE028;
  extern undefined4 D_002FE024;
  func_001160B0(D_002FE01C);
  func_00110760(D_002FE018);
  func_001160B0(D_002FE028);
  func_00110760(D_002FE024);
  return;
}

#pragma optimize("y", on)
// Sets up the player's attached effect for the given mode, once per set-up. Modes 0 and 1 place
// it above the player at `height` (mode 0 turns it on, mode 1 off); mode 2 attaches it to the
// player's bone, raised by a per-character amount.
void func_0008BDC0(int mode, float height)
{
  int node_unlink(...);
  int node_link(...);
  int func_0012F120(...);
  int func_0010FF70(...);
  int func_0011E3A0(...);
  int particle_system_restart(...);
  int func_00115100(...);
  int mesh_get_bone_matrix(...);
  extern char D_002FE020, D_002FE02C, D_001D6EFC;
  extern unsigned int D_002FE018, D_002FE024;
  extern int D_002FE01C, D_002FE028, g_sceneRootNode, g_player, D_003080B0, D_00307D00, D_00307CFC;
  __declspec(align(16)) float transform[4][4];

  switch (mode) {
  case 0:
    if (!D_002FE020) {
      node_unlink(g_sceneRootNode, D_002FE018);
      node_link(*(int *)(g_player + 0x2c), D_002FE018, 8);
      func_0012F120(transform);
      transform[3][1] = height;
      func_0010FF70(D_002FE018, transform);
      func_0011E3A0(D_002FE01C, 1);
      particle_system_restart(D_002FE01C);
      D_002FE020 = 1;
    }
    break;
  case 1:
    if (!D_002FE020) {
      node_unlink(g_sceneRootNode, D_002FE018);
      node_link(*(int *)(g_player + 0x2c), D_002FE018, 8);
      func_0012F120(transform);
      transform[3][1] = height;
      func_0010FF70(D_002FE018, transform);
      func_0011E3A0(D_002FE01C, 0);
      particle_system_restart(D_002FE01C);
      D_002FE020 = 1;
    }
    break;
  case 2:
    if (!D_002FE02C) {
      int bone;
      node_link(*(int *)(g_player + 0x2c), D_002FE024, 8);
      bone = func_00115100(*(int *)(g_player + 0x98), &D_001D6EFC);
      mesh_get_bone_matrix(*(int *)(g_player + 0x98), bone, transform);
      if (g_player == D_003080B0)
        transform[3][1] += 50.0f;
      else if (g_player == D_00307D00)
        transform[3][1] += 35.0f;
      else if (g_player == D_00307CFC)
        transform[3][1] += 15.0f;
      func_0010FF70(D_002FE024, transform);
      particle_system_restart(D_002FE028);
      D_002FE02C = 1;
    }
    break;
  }
}
#pragma optimize("", on)
void func_0008BFB0(int param_1)
{
  int node_unlink(...);
  extern int g_player;
  int node_link(...);
  extern int g_sceneRootNode;
  int particle_system_stop(...);
  int func_0011D310(...);
  extern unsigned int D_002FE018, D_002FE024;
  extern int D_002FE01C, D_002FE028;
  extern char D_002FE020, D_002FE02C;
  struct R : Mesh_8BFB0 {
    __forceinline void reset() {
      for (unsigned int i = 0; i < count; i++) {
        func_0011D310(&parts[i],f50[11],f54);
        parts[i].f20 = 0;
      }
    }
  };
  int func_0011D310(...);

  if (param_1 >= 0) {
    if (param_1 > 1) {
      if (param_1 == 2) {
        node_unlink(*(int *)(g_player + 0x2c),D_002FE024);
        node_link(g_sceneRootNode,D_002FE024,8);
        particle_system_stop(D_002FE028);
        ((R *)D_002FE028)->reset();
        D_002FE02C = 0;
      }
    } else {
      node_unlink(*(int *)(g_player + 0x2c),D_002FE018);
      node_link(g_sceneRootNode,D_002FE018,8);
      particle_system_stop(D_002FE01C);
      ((R *)D_002FE01C)->reset();
      D_002FE020 = 0;
    }
  }
}

