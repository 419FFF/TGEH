/* 1 function from 0x00054D50 to 0x00055DFE, found by Ghidra. */
#include "common.h"

extern int g_player;
extern float D_001E461C, D_001D27B8;
extern "C" void _func_001100A0(int a, void *out);
extern "C" void _func_0012F7A0(float *a, int b);
extern "C" unsigned int enemy_sense_player(char *o, float *a, int b, int c, int d, int e);
void _func_00054D50(char *o, char *s)
{
  float m[16];
  float v[4];
  unsigned int r;
  char *g = (char *)g_player;
  _func_001100A0(*(int *)(g + 0x2c), m);
  g = (char *)g_player;
  v[0] = *(float *)(g + 0xe8);
  v[1] = *(float *)(g + 0xec);
  v[2] = *(float *)(g + 0xf0);
  v[1] = 0;
  _func_0012F7A0(v, *(int *)&m[2]);
  r = enemy_sense_player(o, (float *)(s + 0x6c), *(int *)(s + 0x90), *(int *)(s + 0x84), 0, 0);
  *(float *)(s + 0x174) += D_001E461C;
  if (*(float *)(s + 0x164) > D_001D27B8)
    *(float *)(s + 0x164) -= D_001E461C;
}
