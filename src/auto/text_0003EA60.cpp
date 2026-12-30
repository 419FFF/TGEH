/* 6 functions from 0x0003EA60 to 0x0003F98C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#pragma intrinsic(memset)
struct Vec3_3EC00 { float x, y, z; };

void _func_0003EA60(int unused, int object) { extern int func_000A1F50(int); extern void node_set_enabled(int, int); extern void func_000A1D10(int, int, int, int, int, int); switch (*(int*)(object + 0x310)) { case 0: if (func_000A1F50(*(int*)(object + 0x25c)) == 0) { node_set_enabled(*(int*)(object + 0x210), 1); int* p = *(int**)(object + 0x300); func_000A1D10(*(int*)(object + 0x25c), 1, p[0], p[1], p[2], 0); *(int*)(object + 0x310) = 1; } break; case 1: if (func_000A1F50(*(int*)(object + 0x25c)) == 0) { *(int*)object = 2; *(unsigned char*)(object + 0x1ac) = 1; } break; } }

void func_0003EAF0(undefined4 param_1, int param_2)
{
  int func_000A1D10(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x304);
  func_000A1D10(*(undefined4 *)(param_2 + 0x260),1,*puVar1,puVar1[1],puVar1[2],0);
  *(undefined4 *)(param_2 + 0x314) = 0;
  *(undefined1 *)(param_2 + 0x1ac) = 0;
  return;
}

void _func_0003EB30(int unused, int object) { extern int func_000A1F50(int); extern void node_set_enabled(int, int); extern void func_000A1D10(int, int, int, int, int, int); switch (*(int*)(object + 0x314)) { case 0: if (func_000A1F50(*(int*)(object + 0x260)) == 0) { node_set_enabled(*(int*)(object + 0x210), 0); int* p = *(int**)(object + 0x308); func_000A1D10(*(int*)(object + 0x260), 1, p[0], p[1], p[2], 0); *(int*)(object + 0x314) = 1; } break; case 1: if (func_000A1F50(*(int*)(object + 0x260)) == 0) *(int*)object = *(int*)(object + 0x318); break; } }

void _func_0003EBB0(int unused, int object)
{
  int off;
  extern int D_0000FFFF;
  extern unsigned char D_002EF4DD;
  extern void func_000A1D10(int, int, int, void *, int, int);
  func_000A1D10(*((int *) (object + 0x2b4)), 1, 0, &D_0000FFFF, 0x41c00000, 0x3e4ccccd);
  off = 0x310;
  *((int *) (object + 0x314)) = (*((int *) (object + off)) = 0);
  *((int *) (object + 0x318)) = 0;
  D_002EF4DD = 0;
}

#pragma optimize("y", off)
extern int _D_00311548;
extern float _D_001D31CC;
extern float __cdecl func_000A1EE0(int);
extern int __cdecl func_000A1F50(int);
extern void __cdecl node_set_enabled(int,int);
extern void __cdecl func_000860B0(void);
#pragma optimize("y", off)
extern int g_player;
extern char _D_001D486C;
extern char _D_001D4858;
extern int __cdecl sound_find(int,const void*);
extern int __cdecl func_00103130(int);
extern int __cdecl sound_stop(int);
extern int __cdecl sound_play(int,int);
#pragma optimize("y", off)
extern int D_00307D08;
extern int D_00313ACC;
extern int D_00313B4C;
extern int D_00313B34;
extern int D_00313AD0;
extern int D_00313B54;
extern int D_0000FFFF;
extern unsigned char D_002EF4DD;
extern float D_002EEE80;
extern int D_003080FC;
extern int D_002EDDE8;
extern char D_001D3FC4;
extern unsigned int frame_rate;
extern float frame_time, float_0_0, float_1_0, float_half, D_001D31D0, D_001D39B4, D_001D3B18, D_001D3E00, D_002EE848, D_002EE850, float_5_0, D_001D3F90, D_001D3FA8;
extern float D_001D4854, D_001D4850, D_001D484C, D_001D4848, D_001D4844, D_001D4840, D_001D483C, D_001D4838;
extern Vec3_3EC00 D_002EF4B0, D_003115B4, D_003115A0;
extern void __cdecl func_000A1D10(int, int, int, void *, float, float);
extern void __cdecl func_000A1E60(int);
extern void __cdecl func_000A1F10(int, float);
extern float __cdecl fabs_f(float);
extern void __cdecl mesh_get_bone_matrix(int, int, float *);
extern void __cdecl func_0012F7A0(float *, float *);
extern void __cdecl matrix_set_euler_rotation(float *, float, float, int);
extern void __cdecl vec3_rotate(float *, float *);
extern void __cdecl vec3_add_to(float *, float *);
extern void __cdecl func_0012E730(float *);
extern void __cdecl func_0012F120(float *);
extern void __cdecl func_0012FCF0(float *, float);
extern void __cdecl func_0012F270(float *, float *);
extern char __cdecl func_00062AB0(int, int, float *, float *);
extern void __cdecl sparkle_effect_update(float *, float *);
extern void __cdecl func_0006D7A0(unsigned char *, float *, int *);
extern void __cdecl func_0002E300(void);
extern int __cdecl object_get_property(unsigned char *, const void *, int);
extern char __cdecl func_00011D20(unsigned char *);
