/* 2 functions from 0x00050860 to 0x00051225, found by Ghidra. */
#include "common.h"

void _func_00051170(int arg0, int *s)
{
  extern int D_001D514C;
  extern volatile float D_001E461C;
  extern int _func_0009C7A0(...);
  extern float _func_00131250(float);
  float angle;
  unsigned int *p;
  float f;
  s[0x26] = 3;
  *((char *) (((char *) s) + 0x174)) = 0;
  *((int *) (((char *) s) + 0x178)) = 0;
  float *v = (float *) _func_0009C7A0(arg0, &D_001D514C, 0);
  if (v)
    angle = (*v) * 0.0174532942f;
  else
    angle = 1.0471977f;
  *((float *) (((char *) s) + 0x17c)) = _func_00131250(angle);
  *((float *) (((char *) s) + 0x180)) = angle;
  p = (unsigned int *) s[6];
  f = ((float) (p[1] - p[0])) / ((float *) p)[2];
  *((char *) (((char *) s) + 0x171)) = 1;
  *((volatile float *) (((char *) s) + 0x184)) = angle / (f * 0.5f);
  *((volatile float *) (((char *) s) + 0x184)) = D_001E461C * *((volatile float *) (((char *) s) + 0x184));
}
