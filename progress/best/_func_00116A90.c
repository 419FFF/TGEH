/* _func_00116A90: the closest attempt so far, 4.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00116490.cpp */

unsigned int *func_00116A90(unsigned int param_1, unsigned int param_2, char param_3)
{
  int func_00116640(...);
  int func_00116960(...);
  extern int D_00326880, D_00326814;
  extern unsigned char D_0032687C;
  extern void (*D_00326888)(void);
  int func_00116740(...);
  int func_0013EB10(...);
  int func_0013B1E0(...);
  int func_0013AF50(...);
  int func_0013AF70(...);
  int func_00116830(...);
  unsigned int *puVar1;
  unsigned int *puVar4;
  unsigned int uVar5, uVar6;
  int iVar3, iVar7;

  iVar3 = func_0013B1E0();
  if (*(int *)(iVar3 + 0x84) >= 0 && *(int *)(iVar3 + 0x80) == 0)
    iVar7 = *(int *)(iVar3 + 0x88 + *(int *)(iVar3 + 0x84) * 4);
  else
    iVar7 = D_00326880;
  if (*(unsigned int *)(iVar7 + 0xdc) < 0x14)
    func_00116640(iVar7);
  func_0013AF50(D_00326814);
  uVar5 = *(unsigned int *)(iVar7 + 4);
  uVar6 = uVar5;
  if (uVar6 < param_2)
    uVar6 = param_2;
  uVar6 = (uVar6 + 3 + param_1) & ~(uVar6 - 1);
  if (param_2 < uVar5)
    param_2 = uVar5;
  puVar1 = *(unsigned int **)(iVar7 + 0xb4);
  *(unsigned int *)(iVar7 + 0xb4) = *puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(int *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) - 1;
  *(unsigned char *)((int)puVar1 + 0x12) = D_0032687C;
  puVar1[3] = uVar6;
  *(short *)(puVar1 + 4) = (short)uVar6 - (short)param_1;
  *(unsigned char *)((int)puVar1 + 0x13) = *(unsigned char *)(iVar7 + 0xe8);
  if (*(int *)(iVar3 + 0x80) == 0) {
    puVar4 = (unsigned int *)func_00116830(iVar7, uVar6, param_2, puVar1);
    if (puVar4 == 0) {
      puVar4 = (unsigned int *)func_00116960(iVar7, uVar6, param_2, puVar1);
      goto L_chk;
    }
  } else {
    puVar4 = (unsigned int *)func_00116960(iVar7, uVar6, param_2, puVar1);
    if (puVar4 == 0) {
      puVar4 = (unsigned int *)func_00116830(iVar7, uVar6, param_2, puVar1);
L_chk:
      if (puVar4 == 0) {
        func_0013AF70(D_00326814);
        if (D_00326888 != 0)
          D_00326888();
        return 0;
      }
    }
  }
  if (puVar4[3] == 0) {
    func_00116740(iVar7, puVar4);
    *puVar4 = *(unsigned int *)(iVar7 + 0xb4);
    *(unsigned int **)(iVar7 + 0xb4) = puVar4;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(int *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) + 1;
  }
  puVar4 = (unsigned int *)(puVar1[2] + *(int *)(iVar7 + 0x10));
  if (*(int *)(iVar7 + 0xe0) != 0)
    func_0013EB10(puVar4 + 1, *(int *)(iVar7 + 0xe0), *(unsigned int *)(iVar7 + 0xe4));
  if (param_3 != 0) {
    if (*(int *)(iVar7 + 0xe0) == 0) {
      memset(puVar4 + 1, 0, param_1);
    } else {
      uVar5 = *(unsigned int *)(iVar7 + 0xe4);
      if (param_1 > uVar5)
        memset((char *)puVar4 + uVar5 + 4, 0, param_1 - uVar5);
    }
  }
  *puVar4 = (unsigned int)puVar1;
  uVar5 = *(int *)(iVar7 + 0xcc) + 1;
  uVar6 = *(int *)(iVar7 + 0xc8) + uVar6;
  *(unsigned int *)(iVar7 + 0xcc) = uVar5;
  *(unsigned int *)(iVar7 + 0xc8) = uVar6;
  if (*(unsigned int *)(iVar7 + 0xd4) < uVar5)
    *(unsigned int *)(iVar7 + 0xd4) = uVar5;
  if (*(unsigned int *)(iVar7 + 0xd0) < uVar6)
    *(unsigned int *)(iVar7 + 0xd0) = uVar6;
  func_0013AF70(D_00326814);
  return puVar4 + 1;
}
