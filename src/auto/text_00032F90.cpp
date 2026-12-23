/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", off)

#pragma optimize("", on)
#pragma optimize("y", on)

void __cdecl _func_00032F90(int *object, int arg1, int arg2)
{
  extern void __cdecl _func_0012F4C0(void *, int *, int);
  extern void __cdecl _func_0012F250(int *, void *, int);
  extern float __cdecl _func_0012EA60(void *);
  extern void __cdecl _func_0012EE00(int *, int *, int *);
  __m128 dummy = _mm_setzero_ps();
  unsigned char local[64];
  _func_0012F4C0(local, object, arg1);
  _func_0012F250(object, local, arg2);
  register int *edi = object + 4;
  register int *ebx = object + 8;
  edi[0] = 0;
  edi[1] = 0x3f800000;
  edi[2] = 0;
  object[9] = 0;
  (void)_func_0012EA60(ebx);
  _func_0012EE00(object, edi, ebx);
  (void)_func_0012EA60(object);
}
#pragma optimize("y", off)
