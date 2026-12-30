/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

extern int _D_002FBAF0, _D_002FBA94, _D_002FBAF4, _D_002FBAEC, _D_002FBAF8;
extern int _D_002FBA98[21];
extern char _D_001D29C7[], _D_001D6788[];
int _func_0013C000(...);
int _func_000688D0(...);
int set_asset_path(...);
int _func_0011BF40(...);
int _func_0011BDD0(...);

/* Builds an effect object: a 15x10 particle mesh, plus the four parameter
   sets of the effect at offsets 12, 20, 28 and 36 of the mesh data. */
void func_00080D20(int *mesh_out, unsigned emitter)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...);
  float Sin(float);
  float Cos(float);
  extern float D_001D27AC, D_001D4270, float_10_0, D_001D27D4, D_001D2808, float_1_0, D_001D2A14;
  extern unsigned char D_002FBAFD, D_002FBAFC;
  unsigned i;

  *mesh_out = mesh_alloc(15, 10, 1, 5, 1);
  for (i = 0; i < 180; i += 12) {
    float angle = func_00131760() * D_001D27AC;
    *(float *)(*(int *)(*mesh_out + 4) + i) = Sin(angle) * func_00131760() * D_001D4270;
    *(unsigned *)(*(int *)(*mesh_out + 4) + i + 4) = 0;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = Cos(angle) * func_00131760() * float_10_0;
  }
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh_out + 12) + i) = func_00131760() * D_001D27D4 - D_001D2808;
    *(unsigned *)(*(int *)(*mesh_out + 12) + i + 4) = 0x3f800000;
    *(unsigned *)(*(int *)(*mesh_out + 12) + i + 8) = 0x40800000;
  }
  *(unsigned *)(*(int *)(*mesh_out + 20)) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 4) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 8) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 12) = 0;
  for (i = 0; i < 40; i += 8) {
    *(float *)(*(int *)(*mesh_out + 28) + i + 4) = (func_00131760() + float_1_0) * D_001D2A14;
    *(float *)(*(int *)(*mesh_out + 28) + i) = *(float *)(*(int *)(*mesh_out + 28) + i + 4);
  }
  *(unsigned *)(*(int *)(*mesh_out + 36)) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 4) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 8) = 0x3f800000;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 12) = 0x3f800000;
  particle_clear_channels(emitter);
  func_0011CE20(emitter, 0);
  func_0011CE10(emitter, 0);
  func_0011CE30(emitter, 0x40a00000, 0x420c0000);
  func_0011CE50(emitter, 0, 0, 0, 0xbf4ccccd);
  func_0011CF30(emitter, 0x42a00000, 0x42a00000);
  func_0011CFC0(emitter, 0x42c80000);
  D_002FBAFD = 0;
  D_002FBAFC = 0;
}

void func_00080ED0(int param_1, int param_2)
{
  int particle_system_restart(...);
  int func_00116A90(...);
  undefined4 *puVar1;
  
  particle_system_restart(param_1);
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(uint *)(param_2 + 0x154) = *(uint *)(param_2 + 0x154) & 0xfffffffd;
  return;
}

