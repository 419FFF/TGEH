/* 3 functions from 0x0011DE70 to 0x0011DEFC. */
#include "common.h"
#include "ghidra.h"

void heap_free(int);
/* Frees the shared data of an emitter type once its last emitter is gone. */
static __forceinline void FreeEmitterData(int type)
{
  int data = *(int *)(type + 0x2c);
  if (data)
    heap_free(data);
}

extern float float_0_0;
extern float float_1_0;

void func_0011DE70(int obj)
{
  if (obj)
  {
    void (*cb)(int) = *(void (**)(int))(*(int *)(obj + 0x50) + 0x13c);
    if (cb)
      cb(obj);
    if (*(int *)(obj + 0x160) && !*(int *)(obj + 0x164))
      heap_free(*(int *)(obj + 0x160));
    (*(int *)(*(int *)(obj + 0x50) + 0x28))--;
    if (*(int *)(*(int *)(obj + 0x50) + 0x28) == 0)
      FreeEmitterData(*(int *)(obj + 0x50));
  }
}

void particle_system_restart(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}

void particle_system_stop(int param_1)
{
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}
