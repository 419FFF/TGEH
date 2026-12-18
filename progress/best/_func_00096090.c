/* _func_00096090: the closest attempt so far, 95.9% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00096090.cpp */

void func_00096090(void)
{
  extern int *D_00307C0C;
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_00124BF0(...);
  int func_00116FB0(...);
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint local_10;
  short local_4;
  
  local_10 = 0;
  if ((uint)D_00307C0C[2] > 0) {
    iVar10 = 0x24;
    do {
      func_00117100();
      iVar2 = func_00116A90(*(int *)(iVar10 + *D_00307C0C) * 0xc,1,0);
      func_00117130();
      piVar1 = D_00307C0C;
      iVar6 = *D_00307C0C;
      uVar3 = 0;
      if (*(uint *)(iVar10 + iVar6) > 0) {
        piVar7 = (int *)(iVar2 + 4);
        do {
          int sample = *(ushort *)(*(int *)(iVar10 + -4 + iVar6) + uVar3 * 2);
          fVar8 = (float)sample;
          int bits = *(int *)&fVar8;
          if ((bits & 0x80000000) != 0) bits = ~bits; else bits ^= 0x80000000;
          piVar7[-1] = bits;
          *piVar7 = (int)(piVar7 + 2);
          *(undefined2 *)(piVar7 + 1) = *(undefined2 *)(*(int *)(iVar10 + -4 + *piVar1) + uVar3 * 2)
          ;
          iVar6 = *piVar1;
          uVar3 = uVar3 + 1;
          piVar7 = piVar7 + 3;
        } while (uVar3 < *(uint *)(iVar10 + iVar6));
      }
      *(undefined4 *)(iVar2 + -8 + uVar3 * 0xc) = 0;
      iVar4 = func_00124BF0(iVar2);
      iVar9 = 0;
      uVar3 = 0;
      iVar6 = iVar4;
      if (*(uint *)(iVar10 + *D_00307C0C) > 0) {
        do {
          if (iVar6 == 0) break;
          if ((uVar3 == 0) || (*(short *)(iVar6 + 8) != local_4)) {
            iVar9 = iVar9 + 1;
          }
          local_4 = *(short *)(iVar6 + 8);
          iVar6 = *(int *)(iVar6 + 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar10 + *D_00307C0C));
      }
      uVar5 = func_00116A90(iVar9 * 2,1,0);
      piVar1 = D_00307C0C;
      *(undefined4 *)(iVar10 + 4 + *D_00307C0C) = uVar5;
      uVar3 = 0;
      *(undefined4 *)(iVar10 + 8 + *piVar1) = 0;
      iVar6 = *piVar1;
      if (*(uint *)(iVar10 + iVar6) > 0) {
        do {
          if (iVar4 == 0) break;
          if ((uVar3 == 0) || (*(short *)(iVar4 + 8) != local_4)) {
            *(undefined2 *)(*(int *)(iVar10 + 4 + iVar6) + *(int *)(iVar10 + 8 + iVar6) * 2) =
                 *(undefined2 *)(iVar4 + 8);
            *(int *)(iVar10 + 8 + *piVar1) = *(int *)(iVar10 + 8 + *piVar1) + 1;
          }
          iVar6 = *piVar1;
          local_4 = *(short *)(iVar4 + 8);
          iVar4 = *(int *)(iVar4 + 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar10 + iVar6));
      }
      func_00116FB0(iVar2);
      local_10 = local_10 + 1;
      iVar10 = iVar10 + 0x30;
    } while (local_10 < (uint)D_00307C0C[2]);
  }
  return;
}
