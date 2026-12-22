/* 1 function from 0x00042150 to 0x0004258D, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>

#pragma optimize("y", on)
void func_00042150(int param_1, int *param_2)
{
  extern char D_0000FFFF;
  extern int *D_00307D08;
  extern int D_00313AF8, D_00313A88, D_00313A68, D_00313B54, D_003080FC;
  extern unsigned int D_001E4618;
  extern float D_001D27B8, D_001E461C, D_001D39B4, D_001D3B18, D_002EE848, D_002EE850;
  extern float D_001D3E00, D_001D2B64, D_001D3F90, D_001D290C;
  extern char D_001D2968, D_002EDDE8;
  char func_000A21A0(int);
  float func_000A2310(int);
  void anim_play(int, int, int, int, int, int);
  void func_000A2350(int, float);
  int anim_is_playing(int);
  void func_000A1D10(int, int, int, void *, float, int);
  int func_000A1F50(int);
  void func_00036970(int, int *);
  char func_00040150(int);
  char func_0002D4F0(void);
  void func_000A1C00(int);
  int *object_get_property(int, void *, int);
  void func_0002D670(int);
  void func_0002E300(void);
  void func_0006D7A0(int, int *, int *);
  char func_00011D20(int);
  void func_00110330(int, int);
  __m128 dummy = _mm_setzero_ps();
  float old;
  float f;
  int local[0x58];
  char flag;
  int *q;
  int r;
  unsigned int i;
  double u;

  switch (param_2[0xc5]) {
  case 0:
    if (func_000A21A0(param_2[0xc4])) {
      f = func_000A2310(param_1 + 0x64);
      r = **(int **)(*(int *)(param_1 + 0x84) + 0x10);
      anim_play(param_1 + 0x64, 1, *(unsigned short *)(r + 0x18), *(unsigned short *)(r + 0x1a), *(int *)(r + 0x1c), 0);
      func_000A2350(param_1 + 0x64, f);
      param_2[0xc5] = 1;
    }
    break;
  case 1:
    if (anim_is_playing(param_1 + 0x64) == 0) {
      q = (int *)param_2[0xc6];
      if (q != 0)
        func_000A1D10(param_2[0xc4], 1, q[0], (void *)q[1], *(float *)&q[2], 0);
      else
        func_000A1D10(param_2[0xc4], 1, 0, &D_0000FFFF, 24.0f, 0);
      param_2[0xc5] = 2;
    }
    break;
  case 2:
    if (func_000A1F50(param_2[0xc4]) == 0) {
      func_00036970(param_1, param_2);
      param_2[0] = 2;
      param_2[0x27] = 0;
      return;
    }
    break;
  }
  flag = 0;
  if (*(short *)(D_00307D08[4] + D_00313AF8 * 0x18 + 0x10) != 0) {
    param_2[0] = 4;
    param_2[0x104] = 0x3f800000;
    *((char *)param_2 + 0x347) = 0;
    *((char *)param_2 + 0x346) = 0;
    flag = 1;
  }
  if (*(short *)(D_00307D08[4] + D_00313A88 * 0x18 + 0x10) != 0 && param_2[0] != 0x1b &&
      (double)D_001D27B8 == (double)*(float *)&param_2[0x7d]) {
    param_2[0] = 0x1a;
    param_2[0x104] = 1;
    flag = 1;
  }
  if (*(short *)(D_00307D08[4] + D_00313A68 * 0x18 + 0x10) != 0) {
    param_2[0] = 0x18;
    flag = 1;
  }
  if (func_00040150(param_1))
    flag = 1;
  if (func_0002D4F0() || flag) {
    func_000A1C00(param_2[0xc4]);
    q = object_get_property(param_1, &D_001D2968, 0);
    anim_play(param_1 + 0x64, 1, q[0], q[1], q[2], 0);
    return;
  }
  func_0002D670(param_1);
  for (i = 0; i < (unsigned int)D_00307D08[3]; i++) {
    if ((double)D_001D27B8 != (double)*(float *)(D_00307D08[4] + i * 0x18)) {
      object_get_property(param_1, &D_001D2968, 0);
      func_000A1C00(param_2[0xc4]);
      q = object_get_property(param_1, &D_001D2968, 0);
      anim_play(param_1 + 0x64, 1, q[0], q[1], q[2], 0);
      param_2[0] = 2;
      param_2[0x27] = 0;
      return;
    }
  }
  *(float *)&param_2[0x27] = (float)((double)*(float *)&param_2[0x27] - (double)D_001E461C * (double)D_001D39B4);
  if ((double)*(float *)&param_2[0x27] < (double)D_001D3B18)
    param_2[0x27] = 0xc53b8000;
  *(int *)&old = param_2[0x11];
  memset(local, 0, sizeof(local));
  *(float *)&local[2] = (float)((double)D_001E461C * (double)*(float *)&param_2[0x27]);
  *(float *)&local[5] = (float)((double)D_002EE848 * (double)D_001D3E00 + (double)D_001D2B64);
  local[0] = 0x59;
  local[0x52] = (int)func_0002E300;
  local[0x53] = (int)&D_002EDDE8;
  local[4] = 0x41f00000;
  *(float *)&local[6] = (float)((double)D_002EE850 * (double)D_001D3E00 + (double)D_001D2B64);
  func_0006D7A0(param_1, param_2 + 4, local);
  if (local[0x3b] != 0)
    D_003080FC = local[0x3b];
  if (local[0x10] & 2)
    param_2[0x27] = 0;
  if ((local[0x10] & 0x480) && (D_00313B54 != 5 || !func_00011D20(param_1))) {
    *(char *)&param_2[0x104] = (local[0x10] >> 10) & 1;
    param_2[0x105] = local[0x25];
    param_2[0] = 0x4c;
    func_00110330(param_2[0x84], 0);
    *(char *)&param_2[0x6b] = 0;
  }
  old = (float)((double)*(float *)&param_2[0x11] - (double)old);
  if ((double)*(float *)&param_2[0x27] < (double)D_001E461C * (double)D_001D3F90 &&
      (double)D_001E461C * (double)*(float *)&param_2[0x27] < (double)old) {
    u = (double)(int)D_001E4618;
    if ((int)D_001E4618 < 0)
      u = u + (double)D_001D290C;
    *(float *)&param_2[0x27] = (float)(u * (double)old);
  }
}
#pragma optimize("", on)
