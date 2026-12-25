/* 3 functions from 0x0004B5E0 to 0x0004BAA0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

unsigned char __cdecl _func_0004B990(int p, int a)
{
  void _func_00048430(...);
  void _func_000484A0(...);
  float _func_0012EA60(...);
  float _func_00048A60(...);
  extern float _D_001D290C;
  extern float _D_001D27B8;
  int x = *((int *) (p + 0x58));
  int y = *((int *) (p + 0x5c));
  int z = *((int *) (p + 0x60));
  int *v = (int *)(p + 0x58);
  float *f = (float *) (p + 0x90);
  float old = *f;
  if (!(*((char *) (p + 0xa1))))
  {
    _func_00048430(*((int *) (p + 4)), f, v, p + 0x70, a, 3);
    if (!((float)(unsigned int)(**((int **) (p + 4)) - 1) <= *f))
      goto fail;
  }
  else
  {
    _func_000484A0(*((int *) (p + 4)), f, v, p + 0x70, a, 3);
    if (!(*f <= _D_001D27B8))
      goto fail;
  }
  v[0] = x;
  v[1] = y;
  v[2] = z;
  *f = old;
  return 1;
fail:
  *((int *) (p + 0x74)) = 0;
  _func_0012EA60(p + 0x70);
  _func_00048A60(p + 0x94, p + 0x70, 0x3e800000);
  return 0;
}

