/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_000B75C0(void)
{
  struct S24 { int v[9]; };
  extern int D_00314240;
  extern int func_0009C590(...);
  extern char D_001D8F08, D_001D8EF0, D_001D8ED8;
  extern void func_0011F8D0(...);
  int g = D_00314240;
  struct S24 s;
  int o;
  struct S24 *src;
  o = func_0009C590(&D_001D8F08);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x157c);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8EF0);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x15b8);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8ED8);
  src = (struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s = *src;
  s.v[6] = *(int *)(g + 0x15f4);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
}
#pragma optimize("y", on)
