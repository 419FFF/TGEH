/* 14 functions from 0x000CBA10 to 0x000CC9A1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S11 { char c[11]; };
struct V3i { int x, y, z; };
struct V3f { float x, y, z; };
struct S_00318E40 { int h0; unsigned char active; char pad5[7]; int hC; int pad10; V3i pos; char pad20[0x10]; char b30[0x40]; char b70[0x40]; int vB0; int padB4; char cB8; char padB9[7]; };
struct __declspec(align(16)) MtxCC5F0 { float m[16]; };
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)

#pragma optimize("y", on)
void func_000CBA10(int param_1)
{
  extern unsigned char D_00318E44;
  extern int D_0031A944, D_0031A948, D_001E4A38;
  extern volatile int D_001E4A30, D_001E4A34;
  extern char D_00318E54, D_00318E5C, D_00318E58, D_00318E70, D_00318EF0, D_00318EF8, D_00318E40, D_00318E4C, D_00318EB0;
  int node_copy_front_matrix(...);
  int off = param_1 * 0xc0;
  if (*(&D_00318E44 + off))
    return;
  if (D_0031A944 == -1) {
    D_0031A944 = param_1;
  } else {
    if (D_0031A948 != -1 || D_0031A944 == param_1)
      return;
    D_0031A948 = param_1;
  }
  int x = D_001E4A30, y = D_001E4A34;
  *(volatile int *)(&D_00318E54 + off) = x;
  int z = D_001E4A38;
  *(volatile int *)(&D_00318E5C + off) = z;
  *(volatile int *)(&D_00318E58 + off) = y;
  *(int *)(&D_00318EF0 + off) = 0;
  *(&D_00318EF8 + off) = 0;
  node_copy_front_matrix(*(int *)(&D_00318E40 + off), &D_00318E70 + off);
  node_copy_front_matrix(*(int *)(&D_00318E4C + off), &D_00318EB0 + off);
}

#pragma optimize("y", on)
