/* _func_0013D7B0: the closest attempt so far, 64.0% match, by autopilot; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D7B0(int param_1, int param_2)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_0013D1A0(...);
  int func_00116E50(...);
  int func_0013D400(...);
  int func_0013D500(...);
  int func_0013D750(...);
  int func_0013D590(...);
  int func_00116FB0(...);
  int func_00117130(...);
  int func_00132F90(...);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  byte bVar14;
  int local_58;
  uint local_54;
  char local_44 [68];
  
  bVar14 = 0;
  func_00117100();
  uVar10 = *(uint *)(param_1 + 0x10) / 3;
  puVar3 = (undefined4 *)func_00116A90((uint)*(ushort *)(param_1 + 0x48) << 2,1,0);
  puVar12 = puVar3;
  for (uVar7 = (uint)*(ushort *)(param_1 + 0x48); uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + (uint)bVar14 * -2 + 1);
  }
  puVar4 = (undefined4 *)func_00116A90((uint)*(ushort *)(param_1 + 0x48) << 2,1,0);
  puVar12 = puVar4;
  for (uVar7 = (uint)*(ushort *)(param_1 + 0x48); uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + (uint)bVar14 * -2 + 1);
  }
  puVar5 = (undefined4 *)func_00116A90(uVar10 * 4,1,0);
  puVar12 = puVar5;
  for (uVar7 = uVar10 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + (uint)bVar14 * -2 + 1);
  }
  puVar6 = (undefined4 *)func_00116A90(uVar10,1,0);
  puVar12 = puVar6;
  for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
  }
  for (uVar7 = uVar10 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + (uint)bVar14 * -2 + 1);
  }
  func_0013D1A0(puVar3,puVar4,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c),
                 *(undefined4 *)(param_2 + 0xc));
  local_54 = 0;
  if (uVar10 != 0) {
    local_58 = 0;
    do {
      iVar8 = func_00116E50(*(undefined4 *)(param_1 + 0x24),(*(int *)(param_1 + 0x20) + 1) * 0x38,1
                             ,1);
      *(int *)(param_1 + 0x24) = iVar8;
      puVar12 = (undefined4 *)(local_58 + iVar8);
      for (iVar9 = 0xe; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
      }
      pcVar11 = local_44;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + ((uint)bVar14 * -2 + 1) * 4;
      }
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      uVar7 = 0;
      do {
        if ((*(char *)(uVar7 + (int)puVar6) == '\0') &&
           (iVar8 = func_0013D400(local_44,*(undefined4 *)(param_2 + 0x38),0x30), iVar8 != 0)) {
          puVar5[local_54] = uVar7;
          iVar8 = *(int *)(param_1 + 0x20) * 0x38;
          local_54 = local_54 + 1;
          *(int *)(*(int *)(param_1 + 0x24) + iVar8) =
               *(int *)(*(int *)(param_1 + 0x24) + iVar8) + 1;
          *(undefined1 *)(uVar7 + (int)puVar6) = 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar10);
      uVar7 = 0;
      do {
        if (local_44[uVar7] != '\0') {
          iVar8 = *(int *)(param_1 + 0x20) * 0x38;
          *(char *)(*(int *)(*(int *)(param_1 + 0x24) + 4 + iVar8) + *(int *)(param_1 + 0x24) + 8 +
                   iVar8) = (char)uVar7;
          piVar1 = (int *)(*(int *)(param_1 + 0x20) * 0x38 + 4 + *(int *)(param_1 + 0x24));
          *piVar1 = *piVar1 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x42);
      local_58 = local_58 + 0x38;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    } while (local_54 < uVar10);
  }
  func_0013D500(uVar10);
  if (*(uint *)(param_1 + 0x20) < 2) {
    func_0013D750(puVar3);
  }
  else if (*(uint *)(param_1 + 0x20) == 2) {
    func_0013D590(param_1,puVar3);
  }
  func_00116FB0(*(undefined4 *)(param_2 + 0x30));
  func_00117130();
  iVar8 = func_00116A90(*(int *)(param_2 + 0xc) * 0xc,1,1);
  uVar7 = 0;
  *(int *)(param_2 + 0x30) = iVar8;
  if (*(int *)(param_2 + 0xc) != 0) {
    puVar13 = (undefined1 *)((int)puVar3 + 2);
    pcVar11 = (char *)(iVar8 + 1);
    do {
      cVar2 = *(char *)(puVar4 + uVar7);
      pcVar11[1] = cVar2;
      *pcVar11 = -1 - cVar2;
      pcVar11[-1] = '\0';
      pcVar11[2] = '\0';
      cVar2 = func_00132F90(puVar13[-2]);
      *(short *)(pcVar11 + 3) = (short)cVar2;
      cVar2 = func_00132F90(puVar13[-1]);
      *(short *)(pcVar11 + 5) = (short)cVar2;
      cVar2 = func_00132F90(*puVar13);
      *(short *)(pcVar11 + 7) = (short)cVar2;
      cVar2 = func_00132F90(puVar13[1]);
      *(short *)(pcVar11 + 9) = (short)cVar2;
      uVar7 = uVar7 + 1;
      puVar13 = puVar13 + 4;
      pcVar11 = pcVar11 + 0xc;
    } while (uVar7 < *(uint *)(param_2 + 0xc));
  }
  func_00116FB0(puVar6);
  func_00116FB0(puVar5);
  func_00116FB0(puVar4);
  func_00116FB0(puVar3);
  return;
}
