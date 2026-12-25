/* 18 functions from 0x000F7790 to 0x000F86DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct VarFlags_000F80F0 { char pad[0x20]; unsigned char on : 1; };
extern "C" VarFlags_000F80F0 *func_00110300(...);
extern "C" int func_00110330(...);
extern int D_00308158;
static inline bool getVar_000F80F0(char *name)
{
  return func_00110300(*(int *)(D_00308158 + 0x2c), name, 0)->on;
}
static inline void setVar_000F80F0(char *name, bool on)
{
  func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), name, 0), on);
}

static inline void clear10_000F7FB0(int *p)
{
  for (int i = 0; i < 10; i++) p[i] = 0;
}

extern unsigned int _D_00324AF8, _D_00324968[];
static inline unsigned int find_000F7E60(int p)
{
  unsigned int i;
  for (i = 0; i < _D_00324AF8; i++)
    if (*(int *)(_D_00324968[i] + 0xe0) == p) return i;
  return i;
}

#include <string.h>

__declspec(noinline) void func_000F7BE0(int param_1);

int func_000F7FB0(int param_1)
{
  struct Obj { int pad[0xb7]; int zero[10]; };
  int func_0010F750(...);
  int func_00110480(...);
  extern int D_00324B00, D_00324AF8;
  extern char *D_00324968[], *D_00324964[];
  int iVar1;
  iVar1 = func_0010F750(*(int *)(param_1 + 0x38), D_00324B00, 0x330);
  D_00324968[D_00324AF8] = (char *)iVar1;
  *(int *)(iVar1 + 0xe0) = param_1;
  *(int *)(D_00324968[D_00324AF8] + 0xe4) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x284) = 1;
  *(char *)(D_00324968[D_00324AF8] + 0x285) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28c) = 1;
  *(int *)(D_00324968[D_00324AF8] + 0x278) = 0;
  memset(((Obj *)D_00324968[D_00324AF8])->zero, 0, sizeof(((Obj *)0)->zero));
  *(char *)(D_00324968[D_00324AF8] + 0x28e) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28f) = 0;
  *(int *)(D_00324968[D_00324AF8] + 0x30c) = D_00324AF8;
  func_000F7BE0((int)D_00324968[D_00324AF8]);
  func_00110480(param_1, D_00324968[D_00324AF8], 8);
  D_00324AF8 = D_00324AF8 + 1;
  return (int)D_00324964[D_00324AF8];
}
