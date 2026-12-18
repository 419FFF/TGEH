/* _func_00013A70: the closest attempt so far, 96.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00013140.cpp */

void _func_00013A70(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D2968, D_001D2950, D_001D2940, D_001D2934, D_001D2928;
  int func_0009CD40(...);
  int func_0009CC90(...);
  int *puVar1;
  int uVar2;
  int *puVar3;
  int iVar4;

  puVar1 = (int *)func_00116A90(0x34, 1, 1);
  *(int **)(param_1 + 0x110) = puVar1;
  memset(puVar1, 0, 0x34);
  uVar2 = func_0009C7A0(param_1, &D_001D2968, 0);
  puVar1[2] = uVar2;
  uVar2 = func_0009C7A0(param_1, &D_001D2950, 0);
  puVar1[1] = uVar2;
  iVar4 = func_0009CD40(param_1, &D_001D2940);
  if (iVar4 != 0) {
    puVar1[4] = *(int *)(iVar4 + 0x54);
    puVar1[5] = *(int *)(iVar4 + 0x58);
    puVar1[6] = *(int *)(iVar4 + 0x5c);
  } else {
    puVar1[4] = 0x44480000;
    puVar1[5] = 0x44160000;
    puVar1[6] = 0x43480000;
  }
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D2940, 0);
  if (puVar3 != 0) {
    puVar1[4] = *puVar3;
    puVar1[5] = puVar3[1];
    puVar1[6] = puVar3[2];
  }
  uVar2 = func_0009CC90(param_1, &D_001D2934);
  puVar1[3] = uVar2;
  iVar4 = func_0009C7A0(param_1, &D_001D2928, 0);
  if (iVar4 == 0) {
    puVar1[0xb] = 0x3f800000;
  }
  *puVar1 = 0;
  puVar1[10] = 0;
  *(char *)(puVar1 + 0xc) = 1;
}
