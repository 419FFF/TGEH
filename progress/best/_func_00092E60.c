/* _func_00092E60: the closest attempt so far, 57.5% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00092500.cpp */

void func_00092E60(int param_1, undefined4 param_2, int param_3)
{
  float func_000957F0(...);
  extern undefined4 D_00307DF8;
  int func_00096940(...);
  extern float D_001D27B8;
  extern float D_001D4210;
  extern undefined D_00306E51;
  int func_00110330(...);
  int func_0011CFC0(...);
  int iVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  
  iVar5 = param_3;
  iVar4 = param_1;
  iVar1 = *(int *)(param_1 + 0x17c);
  func_000957F0(param_3 + 0x30,&param_1,0);
  if (*(int **)(D_00307DF8 + 0x110) == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = **(int **)(D_00307DF8 + 0x110);
    if (((((iVar9 == 0x10) || (iVar9 == 0x11)) || (iVar9 == 0x12)) ||
        ((iVar9 == 0x13 || (iVar9 == 0x17)))) || (iVar9 == 0x16)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (param_1 == 0) {
    iVar9 = *(int *)(iVar1 + 4);
  }
  else if ((iVar9 != 0) && (iVar6 = func_00096940(param_1), iVar6 != 0)) {
    iVar9 = 0;
  }
  if (*(float *)(iVar1 + 8) <= D_001D27B8) {
    if ((*(int *)(iVar1 + 4) == 0) && (iVar9 != 0)) {
      *(undefined4 *)(iVar1 + 8) = 0x3e4ccccd;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar5 + 0x34);
    }
    else {
      func_0011CFC0(iVar4 + 0x54,0);
    }
  }
  else {
    fVar3 = *(float *)(iVar1 + 8) - D_001D4210;
    *(float *)(iVar1 + 8) = fVar3;
    if (fVar3 < D_001D27B8) {
      func_0011CFC0(iVar4 + 0x54,0x47c35000);
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  *(int *)(iVar1 + 4) = iVar9;
  *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = *(uint *)(iVar4 + 0x15c);
  uVar7 = 0;
  if (3 < (int)uVar2) {
    pfVar8 = (float *)(*(int *)(iVar4 + 0x160) + 0x78);
    do {
      if (pfVar8[-0x16] != D_001D27B8) goto LAB_00002acf;
      if (*pfVar8 != D_001D27B8) {
        uVar7 = uVar7 + 1;
        goto LAB_00002acf;
      }
      if (pfVar8[0x16] != D_001D27B8) {
        uVar7 = uVar7 + 2;
        goto LAB_00002acf;
      }
      if (pfVar8[0x2c] != D_001D27B8) {
        uVar7 = uVar7 + 3;
        goto LAB_00002acf;
      }
      uVar7 = uVar7 + 4;
      pfVar8 = pfVar8 + 0x58;
    } while (uVar7 < uVar2 - 3);
  }
  if (uVar7 < uVar2) {
    pfVar8 = (float *)(*(int *)(iVar4 + 0x160) + 0x20 + uVar7 * 0x58);
    do {
      if (*pfVar8 != D_001D27B8) break;
      uVar7 = uVar7 + 1;
      pfVar8 = pfVar8 + 0x16;
    } while (uVar7 < uVar2);
  }
LAB_00002acf:
  if (uVar7 >= uVar2) {
    if (D_00306E51 < '\x14') {
      D_00306E51 = D_00306E51 + '\x01';
      return;
    }
    func_00110330(param_2,0);
  }
  D_00306E51 = 0;
  return;
}
