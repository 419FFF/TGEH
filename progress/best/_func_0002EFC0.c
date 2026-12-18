/* _func_0002EFC0: the closest attempt so far, 74.4% match, by autopilot; it belongs in src/auto/text_0002ED30.cpp */

void func_0002EFC0(int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_00011D20(...);
  int func_0002EB20(...);
  int func_0001B7F0(...);
  int func_0002D4A0(...);
  int func_00107C40(...);
  extern undefined4 D_003251B8;
  extern int D_00307DF8;
  extern undefined4 D_00307DF0;
  int func_000C7F80(...);
  int func_0002EBB0(...);
  int func_0013F2E9(...);
  extern undefined D_001D3C58;
  extern undefined D_001D3C40;
  extern undefined D_001D3C28;
  int func_000ECB20(...);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  byte bVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  bVar9 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  func_001100A0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),&param_1);
  iVar7 = *(int *)(iVar2 + 8);
  local_10 = *(undefined4 *)(iVar7 + 0x40);
  local_c = *(undefined4 *)(iVar7 + 0x44);
  local_8 = *(undefined4 *)(iVar7 + 0x48);
  func_0012F7A0(&local_10,param_1);
  piVar3 = param_2;
  iVar7 = 0;
  if (*param_2 != 0) {
    do {
      if (param_2[iVar7] == *(int *)(iVar2 + 8)) {
        return;
      }
      iVar7 = iVar7 + 1;
      if (iVar7 == 10) {
        return;
      }
    } while (param_2[iVar7] != 0);
  }
  iVar5 = *(int *)(iVar2 + 8);
  cVar4 = *(char *)(iVar5 + 0x13);
  if ((((cVar4 == '\x19') || (cVar4 == '&')) || (cVar4 == 'K')) ||
     ((cVar4 == '\x17' || (cVar4 == '\x05')))) {
    cVar4 = func_00011D20(iVar5);
    if (cVar4 != '\0') {
      return;
    }
    cVar4 = func_0002EB20(param_3,param_4,*(undefined4 *)(iVar2 + 8));
    if (cVar4 == '\0') {
      return;
    }
  }
  else {
    if (*(char *)(iVar5 + 0x12) == '\v') {
      cVar4 = func_0002EB20(param_3,param_4,iVar5);
      if (cVar4 == '\0') {
        return;
      }
      func_0001B7F0(*(undefined4 *)(iVar2 + 8),1,2);
      piVar3[iVar7] = *(int *)(iVar2 + 8);
      func_0002D4A0();
      func_00107C40(D_003251B8,*(undefined4 *)(iVar2 + 8),D_00307DF8);
      return;
    }
    if (cVar4 == 'O') {
      cVar4 = func_0002EB20(param_3,param_4,iVar5);
      if (cVar4 == '\0') {
        return;
      }
      piVar3[iVar7] = *(int *)(iVar2 + 8);
      func_0002D4A0();
      D_00307DF0 = *(undefined4 *)(iVar2 + 8);
      return;
    }
    if (cVar4 == '\x04') {
      if (*(int *)(iVar5 + 0x118) != 0x15) {
        return;
      }
      cVar4 = func_0002EB20(param_3,param_4,iVar5);
      if (cVar4 == '\0') {
        return;
      }
      piVar3[iVar7] = *(int *)(iVar2 + 8);
      func_0002D4A0();
      D_00307DF0 = *(undefined4 *)(iVar2 + 8);
      return;
    }
    if (cVar4 != 'E') {
      cVar4 = func_0002EB20(param_3,param_4,iVar5);
      if (cVar4 == '\0') {
        return;
      }
      func_000C7F80(*(undefined4 *)(iVar2 + 8));
      return;
    }
    if (*(int *)(iVar2 + 4) == 0) {
      return;
    }
    cVar4 = func_0002EBB0(param_3,param_4,*(int *)(iVar2 + 4));
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = func_0013F2E9(*(undefined4 *)(*(int *)(iVar2 + 4) + 0x38),((undefined *)&D_001D3C58));
    if (((iVar5 != 0) &&
        (iVar5 = func_0013F2E9(*(undefined4 *)(*(int *)(iVar2 + 4) + 0x38),((undefined *)&D_001D3C40)),
        iVar5 != 0)) &&
       (iVar5 = func_0013F2E9(*(undefined4 *)(*(int *)(iVar2 + 4) + 0x38),((undefined *)&D_001D3C28)), iVar5 != 0
       )) {
      return;
    }
  }
  iVar5 = *(int *)(iVar2 + 8);
  puVar8 = (undefined4 *)(iVar5 + 0x150);
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
  }
  *(undefined1 *)(iVar5 + 0x174) = 1;
  uVar1 = D_00307DF8;
  *(undefined4 *)(iVar5 + 0x178) = 2;
  *(undefined4 *)(iVar5 + 0x160) = uVar1;
  *(undefined4 *)(iVar5 + 0x150) = local_10;
  *(undefined4 *)(iVar5 + 0x154) = local_c;
  *(undefined4 *)(iVar5 + 0x168) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x158) = local_8;
  piVar3[iVar7] = *(int *)(iVar2 + 8);
  func_0002D4A0();
  func_00107C40(D_003251B8,*(undefined4 *)(iVar2 + 8),D_00307DF8);
  func_000ECB20(0,0x42700000,0x3e4ccccd);
  return;
}
