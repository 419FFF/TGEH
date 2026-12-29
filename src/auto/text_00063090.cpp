/* 5 functions from 0x000621F0 to 0x000630C4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

void func_00063090(float *out)
{
  extern unsigned int D_002EF494;
  extern float D_002EF4D0, D_002EF4D4;
  int node_get_front_matrix(...);
  float *transform;
  node_get_front_matrix(D_002EF494, &transform);
  out[0] = D_002EF4D0 + transform[12];
  out[1] = D_002EF4D4 + transform[13];
}
struct C_00063090 {
  void func_00063090(float *param_1);
};
