/* _func_001053E0: the closest attempt so far, 38.2% match, by autopilot; it belongs in src/auto/text_00105380.cpp */

char * func_001053E0(undefined4 *param_1, char *param_2)
{
  int func_00116A90(...);
  int func_0011C3B0(...);
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  
  bVar9 = 0;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
  piVar4 = (int *)param_1[1];
  if (piVar4 != (int *)0x0) {
    do {
      iVar5 = piVar4[2];
      if (pcVar3 + *(int *)(iVar5 + 0xc) < (char *)*param_1) goto LAB_000020c6;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  iVar5 = func_00116A90(0x14,1,1);
  func_0011C3B0(param_1 + 1,iVar5,iVar5);
  uVar6 = func_00116A90(*param_1,1,1);
  *(undefined4 *)(iVar5 + 0x10) = uVar6;
  *(undefined4 *)(iVar5 + 0xc) = 0;
LAB_000020c6:
  pcVar8 = (char *)(*(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0xc));
  for (uVar7 = (uint)pcVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)param_2;
    param_2 = param_2 + (uint)bVar9 * -8 + 4;
    pcVar8 = pcVar8 + (uint)bVar9 * -8 + 4;
  }
  for (uVar7 = (uint)pcVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar8 = *param_2;
    param_2 = param_2 + (uint)bVar9 * -2 + 1;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
  iVar2 = *(int *)(iVar5 + 0xc);
  *(char **)(iVar5 + 0xc) = pcVar3 + iVar2;
  return pcVar3 + iVar2 + (*(int *)(iVar5 + 0x10) - (int)pcVar3);
}
