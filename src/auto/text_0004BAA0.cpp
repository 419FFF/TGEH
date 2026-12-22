/* 1 function from 0x0004BAA0 to 0x0004CB84, found by Ghidra. */
#include "common.h"

extern float D_001D27B8, D_001D4788, D_001D4F2C, D_001E461C, D_001D27EC, D_001D2A28, D_001D4F88, D_001D3DFC, D_001D35F8, D_001D286C;
extern int g_player;
extern char D_00307D6C;
extern "C" float _func_0012E910(float *v);
extern "C" void _func_001100A0(int a, void *out);
extern "C" void _func_0012E6D0(float *out, float *a, float *b);
extern "C" float _func_0012E8C0(float *a, float *b);
extern "C" float _func_000A1EE0(int a);
extern "C" void _func_000A1F10(int a, float b);
extern "C" void _func_000A22B0(void *a, int b, int c, int d, int e, float f);
extern "C" unsigned int _func_00047960(char *o, float *a, int b, int c, int d, int e);
extern "C" float _func_00047C90(char *o, int a, float *b);
extern "C" void _func_000A1D10(int a, int b, int c, int d, float e, float f);
extern "C" char _func_0004F1D0(char *o);
extern "C" void _func_0004F290(char *o);
extern "C" int _func_000A1F50(int a);

void _func_0004BAA0(char *o)
{
  char *s = *(char **)(o + 0x110);
  float v[3];
  char flag;
  unsigned int r;
  float *p;
  if (*(char *)(s + 0xa0)) {
    v[0] = *(float *)(o + 0xf4);
    v[2] = *(float *)(o + 0xfc);
    if ((*(float *)(s + 0x84) = _func_0012E910(v) * 2.0f) == D_001D27B8) {
      v[0] = *(float *)(o + 0x30);
      v[2] = *(float *)(o + 0x38);
      *(float *)(s + 0x84) = _func_0012E910(v) * 2.0f;
    }
    *(char *)(s + 0xa0) = 0;
  }
  if (*(char *)(o + 0x174) == 0) {
    p = *(float **)(s + 0x2c);
    if (*p > D_001D27B8 && *p < *(float *)(s + 0x8c)) {
      *p += D_001E461C * *(float *)(s + 0x8c) * D_001D27EC;
      p = *(float **)(s + 0x2c);
      if (*p > *(float *)(s + 0x8c))
        *p = *(float *)(s + 0x8c);
    }
  }
  flag = 0;
  switch (*(int *)s) {
  case 5: {
    int *t = *(int **)(s + 0x14);
    _func_000A22B0(o + 0x64, 2, t[0], t[1], t[2], 0.2f);
    *(int *)s = 6;
  }
  case 6:
    r = _func_00047960(o, (float *)(s + 0x4c), *(int *)(s + 0x88), 0, 0, 0);
    if (r & 3) {
      if (_func_00047C90(o, 0, v) < *(float *)(s + 0x88) * D_001D2A28) {
        _func_000A1D10(*(int *)(s + 0x38), 1, 0, 6, 24.0f, 0.1f);
        *(int *)s = 15;
      }
      break;
    }
    if ((r & 8) && _func_0004F1D0(o)) {
      *(int *)s = 11;
    }
    break;
  case 2:
    _func_000A1D10(*(int *)(s + 0x3c), 1, 0, 0xffff, 24.0f, 0.1f);
    *(int *)s = 3;
    break;
  case 3:
    if (_func_000A1F50(*(int *)(s + 0x3c)) == 0)
      *(int *)s = 5;
    break;
  case 0:
    _func_000A1D10(*(int *)(s + 0x38), 1, 0, 0xffff, 24.0f, 0.1f);
    *(int *)s = 1;
    break;
  }
  if (flag)
    _func_0004F290(o);
}
