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

void _func_000F7E60(int a, int p, int mode);
void func_000F7D70(int param_1, int param_2, unsigned int param_3);
int func_0011CCD0(int);
static __forceinline void visit_000F7E60(int root, int p, int mode)
{
  for (int *node = *(int **)(p + 0x30); node; node = (int *)node[3])
    if ((*(unsigned char *)(*node + 0x20) & 0x10) == 0)
      _func_000F7E60(root, func_0011CCD0(*node), mode + 1);
}

void *memset(void*,int,unsigned int);

void _func_000F7E60(int a, int p, int mode)
{
  unsigned int i = find_000F7E60(p);
  if (i < _D_00324AF8) {
    func_000F7D70(a, _D_00324968[i], mode);
    if (mode != 2)
      visit_000F7E60(a, p, mode);
  }
}

void func_000F7EF0(int a0, int a1) {
    int func_000F7D70(...);
    func_000F7D70(a0, a1, 255);
}

int func_000F7F10(int param_1, int param_2, int param_3)
{
  extern undefined4 D_003268B0;
  int func_001100A0(...);
  int func_0012F730(...);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3;
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    if (param_2 != 0) {
      func_001100A0(param_1,&param_3);
      iVar3 = iVar2 * 0x18;
      *(int *)(iVar3 + *(int *)(param_2 + 0x280)) = param_1;
      func_0012F730(*(int *)(param_2 + 0x280) + 8 + iVar3,param_1,param_3);
      *(float *)(*(int *)(param_2 + 0x280) + 4 + iVar3) =
           *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8);
    }
    iVar2 = iVar2 + 1;
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      iVar2 = func_000F7F10(*puVar1,param_2,iVar2);
    }
  }
  return iVar2;
}

__declspec(noinline) void func_000F7BE0(int param_1);
