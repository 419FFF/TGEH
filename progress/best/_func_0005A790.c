/* _func_0005A790: the closest attempt so far, 16.6% match, by autopilot; it belongs in src/auto/text_0005A790.cpp */

void func_0005A790(void)
{
  extern undefined4 D_00307D08;
  extern undefined4 D_00313A6C;
  extern undefined4 D_00313A64;
  extern undefined4 D_00313A80;
  extern undefined4 D_00313B38;
  extern undefined4 D_00313B10;
  extern undefined4 D_00313AC0;
  extern undefined4 D_00313A94;
  extern undefined4 D_00313ABC;
  extern undefined4 D_00313B58;
  extern undefined4 D_002EEBC4;
  int func_0009F370(...);
  extern undefined4 D_001E4620;
  int func_000B1AC0(...);
  int func_000688D0(...);
  extern undefined4 D_002EEBA0;
  int func_000B0E70(...);
  extern undefined D_002EEBF0;
  int func_0009A160(...);
  extern undefined4 D_002EEBC0;
  int func_0009A0D0(...);
  extern undefined4 D_002EEBC8;
  int func_00103210(...);
  extern undefined D_001D52B0;
  int func_00103990(...);
  extern undefined D_001D5280;
  extern undefined D_001D5298;
  int func_00136F80(...);
  extern undefined4 D_001E3A9C;
  int func_000B0FA0(...);
  int func_000B0E80(...);
  extern undefined4 D_00313B54;
  int func_000B0E60(...);
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined *puVar12;
  
  iVar8 = *(int *)(D_00307D08 + 0x10);
  bVar5 = false;
  bVar4 = false;
  bVar7 = false;
  bVar6 = false;
  if ((*(short *)(iVar8 + 0x10 + D_00313A6C * 0x18) != 0) ||
     (*(short *)(iVar8 + 0x10 + D_00313A64 * 0x18) == 1)) {
    bVar5 = true;
    bVar4 = true;
  }
  if ((*(short *)(iVar8 + 0x10 + D_00313A80 * 0x18) != 0) ||
     (*(short *)(iVar8 + 0x10 + D_00313A64 * 0x18) == -1)) {
    bVar7 = true;
    bVar6 = true;
  }
  if ((*(short *)(iVar8 + 0x10 + D_00313B38 * 0x18) != 0) ||
     (*(short *)(iVar8 + 0x10 + D_00313B10 * 0x18) == -1)) {
    bVar4 = true;
  }
  if ((*(short *)(iVar8 + 0x10 + D_00313AC0 * 0x18) != 0) ||
     (*(short *)(iVar8 + 0x10 + D_00313B10 * 0x18) == 1)) {
    bVar6 = true;
  }
  iVar8 = *(int *)(D_00307D08 + 0x10);
  sVar1 = *(short *)(iVar8 + 0x10 + D_00313A94 * 0x18);
  sVar2 = *(short *)(iVar8 + 0x10 + D_00313ABC * 0x18);
  sVar3 = *(short *)(iVar8 + 0x10 + D_00313B58 * 0x18);
  if (D_002EEBC4 != 1) {
    switch(D_002EEBC4) {
    case 0:
      func_0009F370();
      D_001E4620 = 2;
      D_002EEBC4 = 1;
      func_000B1AC0(1);
      func_000688D0(0);
      D_002EEBA0 = func_000B0E70();
      if (D_002EEBA0 != -1) {
        D_002EEBF0 = 1;
        return;
      }
      D_002EEBC4 = 3;
      return;
    default:
      return;
    case 3:
      func_0009A160();
      if (D_002EEBC0 != 0) {
        func_0009A0D0(5);
      }
      D_001E4620 = 10;
      return;
    case 0x10:
      iVar8 = func_000B0E70();
      if (iVar8 == -1) {
        D_002EEBC4 = 3;
      }
      if ((bVar4) && (D_002EEBC8 != 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 - 1;
      }
      if ((bVar6) && (D_002EEBC8 == 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 + 1;
      }
      if (sVar1 != 0 || sVar2 != 0) {
        if (D_002EEBC8 == 0) {
          uVar10 = func_00103210(((undefined *)&D_001D5280),0);
          func_00103990(uVar10);
          D_002EEBC4 = 0;
        }
        else if (D_002EEBC8 == 1) {
          uVar10 = func_00103210(((undefined *)&D_001D5298),0);
          func_00103990(uVar10);
          D_002EEBC4 = 3;
        }
      }
      if (sVar3 != 0) {
        uVar10 = func_00103210(((undefined *)&D_001D5298),0);
        func_00103990(uVar10);
        D_002EEBC4 = 0x12;
        D_002EEBC0 = 0;
      }
      func_00136F80(0,1);
      return;
    case 0x11:
      goto _L0005AA23;
    case 0x12:
      func_0009A160();
      return;
    }
  }
  uVar9 = func_000B1AC0(1);
  bVar11 = D_001E3A9C != uVar9;
  D_001E3A9C = uVar9;
  if (0x1c < uVar9) {
    if (uVar9 < 0x2b) {
      if (uVar9 != 0x2a) {
        switch(uVar9) {
        case 0x1d:
        case 0x27:
        case 0x28:
        case 0x29:
          goto _L0005ACA8;
        default:
          return;
        }
      }
      if (bVar11) {
        D_002EEBC8 = 0;
      }
      if ((bVar4) && (D_002EEBC8 != 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 - 1;
      }
      if ((bVar6) && (D_002EEBC8 == 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 + 1;
      }
      if (sVar1 == 0 && sVar2 == 0) {
        return;
      }
      goto joined_r0x00002854;
    }
    if (0x31 < uVar9) {
      if (uVar9 != 300) {
        return;
      }
      if (bVar11) {
        D_002EEBC8 = 0;
      }
      if (sVar1 == 0 && sVar2 == 0) {
        return;
      }
      puVar12 = ((undefined *)&D_001D5298);
      goto LAB_000029ab;
    }
    if (uVar9 == 0x31) {
      D_002EEBC4 = 0x11;
      func_000B0FA0(3);
      return;
    }
    if (uVar9 != 0x2c) {
      if (uVar9 == 0x2f) {
        func_000B0FA0(3);
        return;
      }
      return;
    }
    if (bVar11) {
      D_002EEBC8 = 1;
    }
LAB_000028ba:
    if ((bVar4) && (D_002EEBC8 != 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 - 1;
    }
    if ((bVar6) && (D_002EEBC8 == 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 + 1;
    }
    if (sVar1 == 0 && sVar2 == 0) {
      return;
    }
    if (D_002EEBC8 == 0) {
LAB_0000250c:
      puVar12 = ((undefined *)&D_001D5280);
LAB_000029ab:
      uVar10 = func_00103210(puVar12,0);
      func_00103990(uVar10);
      func_000B0FA0(3);
      return;
    }
    goto LAB_00002937;
  }
  if (uVar9 == 0x1c) {
    if (D_002EEBF0 == '\0') {
      if (bVar11) {
        D_002EEBC8 = 0;
      }
      if ((bVar5) && (D_002EEBC8 != 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 - 1;
      }
      if ((bVar7) && (D_002EEBC8 == 0)) {
        uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
        func_00103990(uVar10);
        D_002EEBC8 = D_002EEBC8 + 1;
      }
      if (sVar1 == 0 && sVar2 == 0) {
        return;
      }
      if (D_002EEBC8 == 0) {
        uVar10 = func_00103210(((undefined *)&D_001D5280),0);
        func_00103990(uVar10);
        func_000688D0(0);
        return;
      }
      puVar12 = ((undefined *)&D_001D5298);
      goto LAB_000022d5;
    }
_L0005AE60:
    D_002EEBA0 = func_000B0E70();
    func_000B0E80(D_002EEBA0,1);
    D_002EEBF0 = 0;
    return;
  }
  switch(uVar9) {
  case 3:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if ((bVar4) && (D_002EEBC8 != 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 - 1;
    }
    if ((bVar6) && (D_002EEBC8 == 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 + 1;
    }
    if (sVar1 == 0 && sVar2 == 0) {
      return;
    }
    if (D_002EEBC8 != 0) {
      if (D_002EEBC8 == 1) {
        uVar10 = func_00103210(((undefined *)&D_001D5298),0);
        func_00103990(uVar10);
        func_000B0FA0(1);
        return;
      }
      return;
    }
    goto LAB_0000285a;
  case 5:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if ((bVar4) && (D_002EEBC8 != 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 - 1;
    }
    if ((bVar6) && (D_002EEBC8 < 2)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 + 1;
    }
    if (sVar1 != 0 || sVar2 != 0) {
      if (D_002EEBC8 == 0) goto LAB_0000285a;
      if (D_002EEBC8 == 1) {
        uVar10 = func_00103210(((undefined *)&D_001D5280),0);
        func_00103990(uVar10);
        func_000B0FA0(2);
        return;
      }
      if (D_002EEBC8 == 2) {
        uVar10 = func_00103210(((undefined *)&D_001D5280),0);
        func_00103990(uVar10);
        func_000B0FA0(1);
        return;
      }
    }
    break;
  case 6:
  case 0x1b:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if (sVar1 == 0 && sVar2 == 0) {
      return;
    }
    goto LAB_0000250c;
  case 0xb:
    goto _L0005AE60;
  case 0x13:
_L0005ACA8:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if ((bVar4) && (D_002EEBC8 != 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 - 1;
    }
    if ((bVar6) && (D_002EEBC8 == 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 + 1;
    }
    if (sVar1 == 0 && sVar2 == 0) {
      return;
    }
    goto joined_r0x00002854;
  case 0x14:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if ((bVar4) && (D_002EEBC8 != 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 - 1;
    }
    if ((bVar6) && (D_002EEBC8 == 0)) {
      uVar10 = func_00103210(((undefined *)&D_001D52B0),0);
      func_00103990(uVar10);
      D_002EEBC8 = D_002EEBC8 + 1;
    }
    if (sVar1 == 0 && sVar2 == 0) {
      return;
    }
    if (D_00313B54 == 1) {
      if (D_002EEBC8 == 0) {
        uVar10 = func_00103210(((undefined *)&D_001D5280),0);
        func_00103990(uVar10);
        func_000B0FA0(7);
        return;
      }
      if (D_002EEBC8 == 1) {
        uVar10 = func_00103210(((undefined *)&D_001D5298),0);
        func_00103990(uVar10);
        func_000B0FA0(8);
        return;
      }
      return;
    }
joined_r0x00002854:
    if (D_002EEBC8 == 0) {
LAB_0000285a:
      uVar10 = func_00103210(((undefined *)&D_001D5280),0);
      func_00103990(uVar10);
      func_000B0FA0(0);
      return;
    }
LAB_00002937:
    if (D_002EEBC8 == 1) {
      uVar10 = func_00103210(((undefined *)&D_001D5298),0);
      func_00103990(uVar10);
      func_000B0FA0(1);
      D_002EEBF0 = 0;
      return;
    }
    break;
  case 0x18:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    if (sVar1 != 0 || sVar2 != 0) {
      uVar10 = func_00103210(((undefined *)&D_001D5280),0);
      func_00103990(uVar10);
      func_000B0FA0(5);
      return;
    }
    break;
  case 0x19:
    if (bVar11) {
      D_002EEBC8 = 0;
    }
    goto LAB_000028ba;
  }
  return;
_L0005AA23:
  iVar8 = func_000B0E60();
  if (iVar8 == 0x28) {
    D_002EEBC4 = 1;
    return;
  }
  iVar8 = func_000B1AC0(1);
  if (iVar8 != 0xb) {
    return;
  }
  if (sVar1 == 0 && sVar2 == 0) {
    return;
  }
  puVar12 = ((undefined *)&D_001D5280);
LAB_000022d5:
  uVar10 = func_00103210(puVar12,0);
  func_00103990(uVar10);
  D_002EEBC4 = 3;
  return;
}
