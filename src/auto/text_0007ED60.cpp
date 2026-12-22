/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)

#pragma optimize("", on)

void func_0007ED60(void)
{
  extern int D_002FB3DC;
  int func_00061610(...);
  extern char D_002F7318, D_002EEFEC;
  extern float D_002F731C, D_002EEFD4, D_001D35F8, D_001D27B0, D_001D2BB4, D_001E3F68, D_001E3F6C, D_001E3F70;
  void func_00095650(int, float);
  extern unsigned int D_002FB3D8;
  extern V3_7ED60 D_002FB318[];
  long double fVar1, fz;
  float fx, fy;
  unsigned int idx;
  int bits;
  float *local_10 = (float *)&bits;
  char cVar4;

  D_002FB3DC = 0;
  cVar4 = func_00061610();
  if (cVar4 != 0) {
    if (D_002EEFEC != 0) {
      D_002FB3DC = 1;
      bits = *(int *)&D_002EEFD4;
      goto LAB;
    }
  } else if (D_002F7318 != 0) {
    D_002FB3DC = 1;
    bits = *(int *)&D_002F731C;
    goto LAB;
  }
  if (D_002FB3DC != 1) {
    func_00095650(0, 0);
    return;
  }
LAB:
  idx = D_002FB3D8;
  if (*local_10 <= D_001D35F8) {
    fVar1 = (long double)D_001D27B0 - (long double)*local_10 * D_001D2BB4;
    fx = ((long double)D_001D27B0 - D_001E3F68) * fVar1 + D_001E3F68;
    fy = ((long double)D_001D27B0 - D_001E3F6C) * fVar1 + D_001E3F6C;
    fz = ((long double)D_001D27B0 - D_001E3F70) * fVar1 + D_001E3F70;
    if (idx < 0x10) {
      *(int *)&D_002FB318[idx].x = *(int *)&fx;
      *(int *)&D_002FB318[idx].y = *(int *)&fy;
      D_002FB318[idx].z = fz;
      D_002FB3D8 = idx + 1;
      func_00095650(1, *local_10);
      return;
    }
  } else if (idx < 0x10) {
    *(int *)&D_002FB318[idx].x = *(int *)&D_001E3F68;
    *(int *)&D_002FB318[idx].y = *(int *)&D_001E3F6C;
    *(int *)&D_002FB318[idx].z = *(int *)&D_001E3F70;
    D_002FB3D8 = idx + 1;
    func_00095650(1, *local_10);
    return;
  }
  func_00095650(1, *local_10);
}

void func_0007EEE0(void)
{
  extern float D_001D27B8, D_001D290C, D_001D27B0;
  extern float D_002FB318[][3];
  extern unsigned int D_002FB3D8;
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(...);
  long double sx, sy, sz;
  float inv, avg[3];
  int a[20], b[20];
  unsigned int i;

  func_0007ED60();
  if (D_002FB3D8 != 0) {
    sx = D_001D27B8; sy = D_001D27B8; sz = D_001D27B8;
    for (i = 0; i < D_002FB3D8; i++) {
      sx += D_002FB318[i][0];
      sy += D_002FB318[i][1];
      sz += D_002FB318[i][2];
    }
    inv = D_001D27B0 / (float)(int)D_002FB3D8;
    avg[0] = inv * sx; avg[1] = inv * sy; avg[2] = inv * sz;
    func_001383B0();
    func_00133F30(a);
    func_0011E4A0(0,0,0x44200000,0x43f00000,b,&inv,avg,0x3f800000);
  }
  D_002FB3D8 = 0;
}
