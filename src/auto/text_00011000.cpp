/* 8 functions from 0x00011000 to 0x00011E2E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __cdecl func_00011000(float param_1)
{
  extern undefined4 D_002EAF64;
  extern undefined4 D_002EAF68;
  extern undefined4 D_002EAF6C;
  extern undefined4 D_002EAF70;
  int matrix_set_euler_rotation(void *, int, float, int);
  char *p;
  float v;
  param_1 = param_1 * 0.33333334f;
  p = (char *)D_002EAF64;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  matrix_set_euler_rotation(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF68;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  matrix_set_euler_rotation(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF6C;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  matrix_set_euler_rotation(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF70;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  matrix_set_euler_rotation(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
}

void func_00011130(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  extern undefined4 D_002EAF64;
  extern undefined4 D_002EAF68;
  extern undefined4 D_002EAF6C;
  extern undefined4 D_002EAF70;
  extern undefined4 D_002EAEC8;
  extern undefined4 D_002EAF74;
  int func_0012F120(...);
  extern undefined D_002EAF00;
  extern undefined4 D_002EAEF0;
  D_002EAF64 = param_1;
  D_002EAF68 = param_2;
  D_002EAF6C = param_3;
  D_002EAF70 = param_4;
  D_002EAEC8 = 0;
  D_002EAF74 = param_5;
  func_0012F120(((undefined *)&D_002EAF00));
  D_002EAEF0 = 1;
  return;
}

extern int _D_002EAEC8;
extern float _D_002EAE70;
extern float _D_002EAF58;
extern float _D_002EAEAC;
extern float _D_002EAE60;
extern float _D_002EAEA8;
extern float float_3_0;
extern float float_1_0;
extern void __cdecl func_00011000(float);
