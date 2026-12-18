/* _func_00107E20: the closest attempt so far, 93.1% match, by autopilot; it belongs in src/auto/text_00107720.cpp */

void func_00107E20(void)
{
  void func_00107DC0(int param_1);
  extern undefined4 D_00308158;
  extern undefined4 D_00324AFC;
  extern undefined4 D_003251CC;
  int func_000F9BB0(undefined4 arg1, undefined4 arg2);
  extern undefined4 D_0032519C;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_4;
  
  func_00107DC0((int)(D_00308158));
  local_4 = 0;
  if (*(int *)(D_00324AFC + 0xe4) != 0) {
    iVar2 = 0xe8;
    iVar4 = D_00324AFC;
    do {
      if (*(char *)(*(int *)(iVar2 + iVar4) + 0x284) != '\0') {
        puVar5 = (undefined4 *)(*(int *)(iVar2 + iVar4) + 0x294);
        iVar3 = 5;
        do {
          iVar4 = D_00324AFC;
          for (puVar1 = (undefined4 *)*puVar5; D_00324AFC = iVar4, puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            func_00107DC0((int)(puVar1[2]));
            iVar4 = D_00324AFC;
          }
          puVar5 = puVar5 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 8;
    } while (local_4 < *(uint *)(iVar4 + 0xe4));
  }
  uVar6 = 0;
  if (D_003251CC != 0) {
    iVar4 = 0;
    do {
      iVar2 = func_000F9BB0((undefined4)(*(undefined4 *)(*(int *)(iVar4 + D_0032519C) + 0xc)), (undefined4)(*(undefined4 *)(*(int *)(iVar4 + D_0032519C) + 0x10)));
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 4 + D_0032519C);
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 8 + D_0032519C);
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0xc + D_0032519C);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x10 + D_0032519C);
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x24;
    } while (uVar6 < D_003251CC);
  }
  D_003251CC = 0;
  return;
}
