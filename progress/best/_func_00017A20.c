/* _func_00017A20: the closest attempt so far, 50.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00017A20.cpp */

void func_00017A20(int param_1)
{
  int func_00115100(...);
  extern char D_001D29E4[];
  int func_00047960(...);
  extern float D_001D2BF8, D_001D27D4, D_001D2C04, D_001D2C00, D_001D2BFC, D_001E461C, D_001D29F4, D_001D2868;
  int func_000A1D10(...);
  int func_00056C00(...);
  float func_00047C90(...);
  float func_00048A60(...);
  int func_00017960(...);
  float func_000A1EE0(...);
  int func_000A1F10(...);
  int func_0013E3F4(...);
  extern char D_0000FFFF[];
  char func_0004F1D0(...);
  int func_000A1F50(...);
  extern char D_00307D6C;
  int func_000A22B0(...);
  int func_0004F290(...);
  float func_0004EF90(...);
  float func_00012070(...);
  int func_000A2370(...);
  int func_00110060(...);
  int func_000124E0(...);
  int func_0007C3F0(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  int func_0007C4C0(...);
  int *piVar1;
  int *puVar2;
  int iVar4, uVar5;
  unsigned int uVar6;
  float fVar8, local_b0, local_ac;
  int local_a8, local_a4, local_a0;
  char local_9c[12], local_90[64], local_50[76];

  piVar1 = *(int **)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x174) != 0 && *piVar1 != 7 && *(int *)(param_1 + 0x178) != 8)
    *(char *)(param_1 + 0x174) = 0;
  if (piVar1[0x9a] == -1)
    piVar1[0x9a] = func_00115100(*(int *)(*(int *)(piVar1[0x96] + 0x18) + 0x34), D_001D29E4);
  switch (*piVar1) {
  case 0:
    iVar4 = piVar1[0x27];
    if (iVar4 != 0x81 && iVar4 != 0x82 && iVar4 != 0x83 && iVar4 != 0x39 && iVar4 != 0x32 && iVar4 != 0x31) {
      if (iVar4 == 0x35 || iVar4 == 0x36) {
        piVar1[0x98] = 0;
        *piVar1 = 4;
      } else {
        uVar6 = func_00047960(param_1, piVar1 + 0x1c, 0, 0, 9, &local_b0);
        if ((uVar6 & 3) != 0 && local_b0 < (float)piVar1[0x1e] * D_001D2BF8) {
          func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
          piVar1[0x98] = 0;
          *piVar1 = 1;
          break;
        }
      }
    }
    func_00056C00(param_1, piVar1 + 1);
    break;
  case 1:
    func_00047C90(param_1, 0, local_9c);
    local_b0 = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960(local_b0);
    local_b0 = func_000A1EE0(piVar1[0x97]);
    if (D_001D27D4 <= local_b0) {
      func_000A1D10(piVar1[0x97], 2, 6, 0xc, 0x41000000, 0);
      func_000A1F10(piVar1[0x97], local_b0);
      *piVar1 = 2;
    }
    break;
  case 2:
    local_b0 = func_00047C90(param_1, 0, local_9c);
    local_ac = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960(local_ac);
    if ((float)piVar1[0x1e] * D_001D2C04 < local_b0) {
      local_ac = func_000A1EE0(piVar1[0x97]);
      uVar5 = func_0013E3F4(D_0000FFFF, 0x41c00000, 0);
      func_000A1D10(piVar1[0x97], 1, uVar5);
      func_000A1F10(piVar1[0x97], local_ac);
      *piVar1 = 3;
    }
    if (local_b0 <= (float)piVar1[0x1e] && func_0004F1D0(param_1) != 0) *piVar1 = 4;
    break;
  case 3:
    if (func_000A1F50(piVar1[0x97]) == 0) {
      *piVar1 = 0;
      piVar1[0x27] = 0x33;
    }
    break;
  case 4:
    if (D_00307D6C == 0) {
      puVar2 = (int *)piVar1[7];
      func_000A22B0(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
      *piVar1 = 5;
    } else {
      func_0004F290(param_1);
      *piVar1 = 2;
    }
    break;
  case 5:
    if (D_00307D6C == 0) {
      local_b0 = func_0004EF90();
      local_ac = func_00012070(piVar1[0x57], local_b0);
      if (local_ac <= D_001D2C00) {
        if (D_001D2BFC <= local_ac) {
          piVar1[0x57] = *(int *)&local_b0;
          fVar8 = local_ac;
        } else {
          *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] - D_001D2C00;
          fVar8 = -0.2f;
        }
      } else {
        *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] + D_001D2C00;
        fVar8 = 0.2f;
      }
      func_00017960(fVar8);
      if (func_000A2370(param_1 + 100) == 0) {
        uVar6 = func_00047960(param_1, piVar1 + 0x1c, piVar1[0x25], 0, 1, 0);
        if ((uVar6 & 4) == 0) {
          func_0004F290(param_1);
          func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
          *piVar1 = 1;
        } else {
          *piVar1 = 4;
        }
      } else {
        func_00110060(*(int *)(param_1 + 0x2c), local_50);
        func_000124E0(param_1, local_50, *(int *)piVar1[0xc], 0x41700000);
      }
    } else {
      func_0004F290(param_1);
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
    }
    break;
  case 6:
    func_000A1D10(piVar1[0x96], 2, 0, D_0000FFFF, 0x41c00000, 0x3e4ccccd);
    func_0007C3F0(0x40000000, 0xff00ff00, param_1, piVar1[0x9a]);
    piVar1[0x98] = 0;
    piVar1[0x99] = 0;
    *piVar1 = 7;
    break;
  case 7:
    fVar8 = D_001E461C + *(float *)&piVar1[0x99];
    *(float *)&piVar1[0x99] = fVar8;
    if (D_001D29F4 <= fVar8) {
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
    }
  }
  if (D_001D2868 < *(float *)&piVar1[0x98] && *piVar1 != 5) *piVar1 = 6;
  func_0012F120(local_90);
  local_a8 = *(int *)(param_1 + 0xe8);
  local_a0 = *(int *)(param_1 + 0xf0);
  local_a4 = 0;
  func_000475E0(local_90, &local_a8, piVar1 + 0x4f, piVar1[0x57], 0);
  func_001105E0(*(int *)(param_1 + 0x2c), local_90, 1);
  if (*(char *)(param_1 + 0x174) != 0) {
    func_0004F310(param_1, piVar1 + 1);
    func_0007C4C0(param_1);
    *piVar1 = 0;
  }
}
