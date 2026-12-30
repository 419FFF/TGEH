/* 16 functions from 0x00089220 to 0x0008A18B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void func_00089A60(void)
{
  extern int D_002FDF68, D_002FDF58, D_002FDF50, D_002FDF54, g_player, D_00313B00;
  extern float D_002FDF5C;
  extern char D_002FDF64;
  int func_00110760(...);
  int func_0011B990(...);
  int node_get_scene(...);
  int node_unlink(...);
  int object_activate(...);
  int func_0013B380(...);
  int iVar1;

  func_00110760(D_002FDF68);
  *(float *)&D_002FDF68 = 0.0f;
  func_0011B990(D_002FDF58);
  func_0011B990(D_002FDF50);
  func_0011B990(D_002FDF54);
  if (D_002FDF64) {
    iVar1 = *(int *)(node_get_scene(*(int *)(g_player + 0x2c)) + 0xe0);
    if (*(int *)(iVar1 + 0x2c)) {
      node_unlink(**(int **)(iVar1 + 0x2c), D_002FDF68);
    } else {
      node_unlink(iVar1, D_002FDF68);
    }
    object_activate(*(int *)(*(int *)(g_player + 0x110) + 0x1b4));
    D_002FDF64 = 0;
    func_0013B380(D_00313B00);
  }
  D_002FDF5C = 0.0f;
}

/* Builds the random point mesh for one effect object: 10 vertices scattered in a box of
   half-size 1 around the origin, a zeroed offset, fixed colours and sizes, and random values
   in the block at 0x1c, then the object's draw settings. Stores the mesh in *mesh. */
void func_00089B20(int *mesh, undefined4 obj)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_1_0;
  extern float float_30_0;
  extern float D_001D2B60;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  undefined4 *dst;
  int m;
  undefined4 *src;
  uint off;
  longdouble r;

  m = mesh_alloc(10,1,3,4,1);
  *mesh = m;
  off = 0;
  do {
    *(float *)(*(int *)(*mesh + 4) + off) = func_00131760() * 2.0f - 1.0f;
    *(float *)(*(int *)(*mesh + 4) + off + 4) = func_00131760() * 2.0f - 1.0f;
    *(float *)(*(int *)(*mesh + 4) + off + 8) = func_00131760() * 2.0f - 1.0f;
    off += 0xc;
  } while (off < 0x78);
  **(undefined4 **)(*mesh + 0xc) = 0;
  *(undefined4 *)(*(int *)(*mesh + 0xc) + 4) = 0;
  *(undefined4 *)(*(int *)(*mesh + 0xc) + 8) = 0;
  off = 0;
  do {
    r = (longdouble)func_00131760();
    *(float *)(*(int *)(*mesh + 0x1c) + 4 + off) =
         (float)(r * (longdouble)float_30_0 + (longdouble)D_001D2B60);
    src = (undefined4 *)(*(int *)(*mesh + 0x1c) + 4 + off);
    dst = (undefined4 *)(*(int *)(*mesh + 0x1c) + off);
    off = off + 8;
    *dst = *src;
  } while (off < 0x20);
  **(undefined4 **)(*mesh + 0x24) = 0;
  *(undefined4 *)(*(int *)(*mesh + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*mesh + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh + 0x24) + 0xc) = 0x3f800000;
  **(undefined4 **)(*mesh + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0xc) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x10) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x18) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x20) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x24) = 0x3f000000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x28) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh + 0x14) + 0x2c) = 0x3f000000;
  particle_clear_channels(obj);
  func_0011CE20(obj,0);
  func_0011CE10(obj,0);
  func_0011CE30(obj,0,0);
  func_0011CE50(obj,0,0,0,0);
  func_0011CF30(obj,0xc3160000,0xc3160000);
  func_0011CFC0(obj,0x43160000);
  return;
}

void func_00089CD0(undefined4 param_1, int param_2)
{
  int particle_system_restart(...);
  *(undefined4 *)(param_2 + 0x13c) = 6;
  *(undefined4 *)(param_2 + 0x11c) = 1;
  *(undefined4 *)(param_2 + 0x120) = 1;
  particle_system_restart(param_1);
  return;
}

void _func_00089D00(void)
{
  extern int _D_001D6DF4;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00089B20(...);
  int _func_00089CD0(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6DF4, _func_00089B20);
  _func_0011D270(&_D_001D6DF4, _func_00089CD0);
  _func_0011D290(&_D_001D6DF4, _func_00085E20);
  _func_0011D2B0(&_D_001D6DF4, _func_000688D0);
}

void func_00089D40(void) {
    extern int D_001D6DF4;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6DF4);
}

void pickup_bubbles_init(int *param_1, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_half;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  int iVar1;
  unsigned int uVar2;

  iVar1 = mesh_alloc(1, 10, 1, 4, 1);
  *param_1 = iVar1;
  **(int **)(iVar1 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  uVar2 = 0;
  do {
    *(float *)(uVar2 + *(int *)(*param_1 + 0xc)) = (func_00131760() - float_half) * float_half;
    *(int *)(*(int *)(*param_1 + 0xc) + 4 + uVar2) = 0x3f800000;
    double f = func_00131760() - float_half;
    uVar2 = uVar2 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar2) = (float)(f * float_half);
  } while (uVar2 < 0x78);
  **(int **)(*param_1 + 0x14) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(int **)(*param_1 + 0x1c) = 0x40800000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 4) = 0x40800000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 8) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0xc) = 0x41000000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x10) = 0x41400000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x14) = 0x41400000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x18) = 0x41800000;
  *(int *)(*(int *)(*param_1 + 0x1c) + 0x1c) = 0x41800000;
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2, 0);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42200000, 0x42700000);
  func_0011CE50(param_2, 0, 0, 0, 0);
  func_0011CF30(param_2, 0, 0);
  func_0011CFC0(param_2, 0x41700000);
  particle_set_channel_range(param_2, 0, 0, 0x42480000, 0x3f800000);
}

void _func_00089EE0(int param_1, int param_2, int param_3)
{
  extern float D_001D2B64, float_half, D_001D504C, D_001D411C;
  float func_000957F0(int, int, int);
  unsigned char func_0011DF40(int);
  void particle_system_stop(int);
  void particle_system_restart(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  float fVar2, fVar3, fVar4, scale;
  int active, has;

  fVar2 = func_000957F0(param_3 + 0x30, 0, 0);
  active = fVar2 > D_001D2B64;
  has = func_0011DF40(param_1);
  if (active) {
    if (has == 0) {
      particle_system_restart(param_1);
    }
  }
  else {
    if (has != 0) {
      particle_system_stop(param_1);
    }
  }
  if (active) {
    fVar3 = func_00131760() + float_half;
    if (fVar2 < D_001D504C) {
      scale = fVar2 * 0.004f;
      fVar3 = scale * fVar3;
    }
    func_0011CE10(param_1 + 0x54, fVar3);
    fVar4 = func_00131760() * D_001D411C;
    func_0011CFC0(param_1 + 0x54, fVar4);
  }
}

void _func_00089FB0(void)
{
  extern int _D_001D6DFC;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int pickup_bubbles_init(...);
  int _func_000790E0(...);
  int _func_00085E20(...);
  int _func_00089EE0(...);
  _func_0011D000(&_D_001D6DFC, pickup_bubbles_init);
  _func_0011D270(&_D_001D6DFC, _func_000790E0);
  _func_0011D290(&_D_001D6DFC, _func_00085E20);
  _func_0011D2B0(&_D_001D6DFC, _func_00089EE0);
}

void func_00089FF0(void) {
    extern int D_001D6DFC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6DFC);
}

extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned int);
void __cdecl _func_0008A000(void)
{
    extern char D_001D6E0C, D_001D6DF4;
    extern char D_002FDF70[], D_002FDF74[], D_002FDF78[];
    extern int D_0030809C;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    union { double align; int s[0x3d]; } u;
    int *s = u.s;
    unsigned int off = 0;
    int z = 0;
    do {
        memset(s, 0, 0xf4);
        s[0x2e] = 1;
        s[0x2f] = 1;
        s[0x24] = 2;
        s[0x25] = 2;
        s[0x2a] = 3;
        s[0x2b] = 3;
        s[0x2c] = 3;
        s[0x2d] = 3;
        s[0x20] = z;
        s[0x21] = z;
        s[0x22] = z;
        s[0x23] = z;
        s[0x30] = z;
        s[0x36] = z;
        s[0x35] = z;
        s[0x37] = z;
        s[0x3c] = 10;
        s[0x39] = 100;
        strcpy((char *)s, "sprites/trail_grey.tga");
        s[0x3b] = 0x58;
        *(int *)(D_002FDF70 + off) = particle_mesh_create(&D_001D6E0C, s);
        *(int *)(D_002FDF74 + off) = particle_system_create(&D_001D6DF4, 100, *(int *)(D_002FDF70 + off), *(int *)(*(int *)(D_002FDF70 + off) + 0x14c));
        particle_mesh_set_system(*(int *)(D_002FDF70 + off), *(int *)(D_002FDF74 + off));
        particle_system_stop(*(int *)(D_002FDF74 + off));
        *(int *)(D_002FDF78 + off) = z;
        node_link(D_0030809C, *(int *)(D_002FDF70 + off), 8);
        off += 0x10;
    } while (off < 0xa0);
}

void func_0008A160(void)
{
  int func_001160B0(...);
  extern undefined D_002FDF74;
  int func_00110760(...);
  extern undefined D_002FDF70;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FDF74) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FDF70) + uVar1));
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0xa0);
  return;
}

