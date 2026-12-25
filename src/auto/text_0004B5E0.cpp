/* 3 functions from 0x0004B5E0 to 0x0004BAA0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void func_0004B5E0(int param_1)
{
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x48));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x3c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x58));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x44));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x4c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x40));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x50));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x54));
  func_00116FB0(iVar1);
  return;
}

void func_0004B640(int param_1)
{
  int func_00116A90(...);
  int object_get_property(...);
  extern char D_001D381C[], D_001D4F5C[], D_001D2ACC[], D_001D2A60[], D_001D383C[], D_001D3830[], D_001D2950[], D_001D3314[], D_001D2A30[], D_001D2940[], D_001D32F4[], D_001D4F48[], D_001D28FC[];
  int func_0009CD40(...);
  int func_001100A0(...);
  double func_0012E870(...);
  extern float D_001D290C;
  int func_0012EA60(...);
  float func_00047510(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern char D_001D4F14[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4F3C[], D_001D4F30[], D_001D3530[], D_001D29C7[];
  int func_00131990(...);
  int iVar2;
  int *puVar3;
  int *puVar5;
  int iVar6, iVar7;
  double lVar9;
  float local_14;
  int local_10;
  int local_c, local_8, local_4;

  iVar2 = param_1;
  puVar3 = (int *)func_00116A90(0xa4, 1, 1);
  *(int **)(param_1 + 0x110) = puVar3;
  puVar5 = puVar3;
  for (iVar6 = 0x29; iVar6 != 0; iVar6--) {
    *puVar5 = 0;
    puVar5++;
  }
  iVar7 = 0;
  iVar6 = *(int *)(param_1 + 0x130);
  puVar3[1] = iVar6;
  *(char *)(iVar6 + 8) = 0;
  puVar3[2] = object_get_property(param_1, D_001D381C, iVar7);
  puVar3[3] = object_get_property(param_1, D_001D4F5C, 1);
  puVar3[4] = object_get_property(param_1, D_001D2ACC, 1);
  puVar3[5] = object_get_property(param_1, D_001D2A60, 1);
  puVar3[6] = object_get_property(param_1, D_001D383C, 1);
  puVar3[7] = object_get_property(param_1, D_001D3830, 1);
  puVar3[8] = object_get_property(param_1, D_001D2950, 1);
  puVar3[9] = object_get_property(param_1, D_001D3314, 1);
  puVar3[10] = object_get_property(param_1, D_001D2A30, 1);
  iVar6 = func_0009CD40(param_1, D_001D2940);
  if (iVar6 != iVar7) {
    puVar3[0x13] = *(int *)(iVar6 + 0x54);
    puVar3[0x14] = *(int *)(iVar6 + 0x58);
    puVar3[0x15] = *(int *)(iVar6 + 0x5c);
  } else {
    puVar3[0x13] = 0x44480000;
    puVar3[0x14] = 0x44160000;
    puVar3[0x15] = 0x43480000;
  }
  puVar5 = (int *)object_get_property(param_1, D_001D2940, iVar7);
  if ((int)puVar5 != iVar7) {
    puVar3[0x13] = *puVar5;
    puVar3[0x14] = puVar5[1];
    puVar3[0x15] = puVar5[2];
  }
  puVar5 = (int *)object_get_property(param_1, D_001D32F4, iVar7);
  if ((int)puVar5 != iVar7) {
    puVar3[0x21] = *puVar5;
  } else {
    *(char *)(puVar3 + 0x28) = 1;
  }
  puVar5 = (int *)object_get_property(param_1, D_001D4F48, 1);
  puVar3[0x22] = *puVar5;
  puVar3[0xb] = object_get_property(param_1, D_001D28FC, 3);
  func_001100A0(*(int *)(param_1 + 0x2c), &local_10);
  *(int *)&local_14 = 0x7f7fffff;
  iVar6 = param_1;
  if (*(int *)puVar3[1] != iVar7) {
    param_1 = 0;
    iVar6 = 0;
    do {
      lVar9 = func_0012E870(*(int *)(puVar3[1] + 4) + param_1, local_10 + 0x30);
      if (lVar9 < (double)local_14) {
        local_14 = (float)lVar9;
        iVar6 = iVar7;
      }
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar7 != *(int *)puVar3[1]);
  }
  *(float *)&puVar3[0x24] = (float)iVar6 + ((iVar6 < 0) ? (double)D_001D290C : 0.0);
  *(char *)((int)puVar3 + 0xa1) = iVar6 == *(int *)puVar3[1] - 1;
  puVar5 = (int *)(iVar6 * 0x10 + ((int *)puVar3[1])[1]);
  puVar3[0x16] = *puVar5;
  puVar3[0x17] = puVar5[1];
  puVar3[0x18] = puVar5[2];
  local_c = *(int *)(local_10 + 0x20);
  local_4 = *(int *)(local_10 + 0x28);
  local_8 = 0;
  func_0012EA60(&local_c);
  *(float *)&puVar3[0x25] = func_00047510(local_c, local_4);
  puVar3[0x27] = -1;
  *(int *)(iVar2 + 0x17c) = 0;
  *(int *)(iVar2 + 0x180) = 0x3f800000;
  *(int *)(iVar2 + 0x184) = 0x3f800000;
  *(int *)(iVar2 + 0x188) = 0x3f800000;
  *(int *)(iVar2 + 0x18c) = 0;
  *(int *)(iVar2 + 0x190) = 0x3f800000;
  *(int *)(iVar2 + 0x194) = 0x3f800000;
  *(int *)(iVar2 + 0x198) = 0x3f800000;
  *(int *)(iVar2 + 0x19c) = 0x3f800000;
  *(int *)(iVar2 + 0x1a0) = 0x3f000000;
  *puVar3 = 5;
  func_00045A60(iVar2);
  puVar3[0xc] = func_000A1BB0(iVar2, D_001D4F14);
  puVar3[0xd] = func_000A1BB0(iVar2, D_001D4F00);
  puVar3[0xe] = func_000A1BB0(iVar2, D_001D4EF0);
  puVar3[0xf] = func_000A1BB0(iVar2, D_001D4EE4);
  puVar3[0x10] = func_000A1BB0(iVar2, D_001D4F3C);
  puVar3[0x11] = func_000A1BB0(iVar2, D_001D4F30);
  puVar3[0x12] = func_000A1BB0(iVar2, D_001D3530);
  func_00131990(D_001D29C7);
}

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

