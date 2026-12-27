/* 3 functions from 0x0011DE70 to 0x0011DEFC. */
#include "common.h"
#include "ghidra.h"

void func_00116FB0(int);
/* Frees the shared data of an emitter type once its last emitter is gone. */
static __forceinline void FreeEmitterData(int type)
{
  int data = *(int *)(type + 0x2c);
  if (data)
    func_00116FB0(data);
}

extern float trail_min_life;
extern float D_001D27B0;

void func_0011DE70(int obj)
{
  if (obj)
  {
    void (*cb)(int) = *(void (**)(int))(*(int *)(obj + 0x50) + 0x13c);
    if (cb)
      cb(obj);
    if (*(int *)(obj + 0x160) && !*(int *)(obj + 0x164))
      func_00116FB0(*(int *)(obj + 0x160));
    (*(int *)(*(int *)(obj + 0x50) + 0x28))--;
    if (*(int *)(*(int *)(obj + 0x50) + 0x28) == 0)
      FreeEmitterData(*(int *)(obj + 0x50));
  }
}

void func_0011DED0(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}

void func_0011DEF0(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}
