/* _func_000E8AB0: the closest attempt so far, 52.7% match, by autopilot; it belongs in src/auto/text_000E8AB0.cpp */

void func_000E8AB0(void)
{
  extern undefined4 D_003234E8;
  extern undefined4 D_001E461C;
  extern undefined4 D_003234F0;
  extern undefined4 D_003234E0;
  extern undefined D_00323E40;
  extern undefined4 D_001D29F4;
  int func_000A1D10(...);
  extern undefined4 D_003234EC;
  extern undefined D_0000FFFF;
  int func_001105E0(...);
  extern undefined4 D_00323AA0;
  extern undefined D_00323AB0;
  int func_0009D280(...);
  int func_0001B3F0(...);
  extern undefined D_001E5938;
  extern undefined4 D_00323B50;
  extern undefined4 D_00323AF4;
  extern undefined D_001E5944;
  extern undefined D_00323500;
  int func_000A1EE0(...);
  extern undefined4 D_001D6F54;
  int func_00103210(...);
  extern undefined D_001DC644;
  int func_00103990(...);
  int func_00110060(...);
  extern undefined4 D_003234E4;
  int func_00091F00(...);
  extern undefined4 D_001D27FC;
  extern undefined4 D_001D541C;
  int func_00091510(...);
  extern undefined D_001D70B4;
  int func_00063F60(...);
  int func_001031C0(...);
  int func_001031A0(...);
  int func_00131760(...);
  extern undefined4 D_001D3418;
  int func_00110330(...);
  extern undefined4 D_00323B00;
  extern undefined4 D_001D2808;
  int func_0009C7A0(...);
  int func_000A22B0(...);
  extern undefined D_001DC620;
  extern undefined4 D_00323B54;
  extern undefined4 D_001D290C;
  extern undefined4 D_00323B58;
  extern undefined D_00323B5C;
  extern undefined4 D_00323B60;
  int func_000A2310(...);
  extern undefined4 D_001D27B8;
  extern undefined D_001DC55C;
  extern undefined4 D_001D75D0;
  extern undefined4 D_001D504C;
  extern undefined4 D_00323E34;
  int func_00102E80(...);
  extern undefined D_00323E41;
  extern undefined D_001DC61C;
  int func_000E7E00(...);
  extern undefined D_001DC604;
  extern undefined D_001DC5F8;
  extern int D_00307DF8;
  extern undefined4 D_00323E4C;
  extern undefined4 D_00323E50;
  extern undefined4 D_00323E54;
  extern undefined4 D_00323E58;
  int func_000A2370(...);
  extern undefined D_001E592C;
  extern undefined D_00323E60;
  extern undefined D_001DC5E4;
  int func_0005CCC0(...);
  extern undefined4 D_00323E44;
  extern undefined4 D_001D2A14;
  extern undefined4 D_00323AA4;
  extern undefined D_00323E48;
  extern undefined D_001DC5D8;
  extern undefined4 D_00323AA8;
  extern undefined4 D_00323AF0;
  extern undefined D_001D2C4C;
  extern undefined D_001DC5C8;
  int func_00103F20(...);
  int func_000A05D0(...);
  extern undefined4 D_001DC5C4;
  int func_0001B520(...);
  int func_00110000(...);
  extern undefined D_001DC4D8;
  extern undefined D_00323504;
  extern undefined D_001DC5B4;
  int func_000A0690(...);
  extern undefined D_00323E49;
  int func_00107C40(...);
  extern undefined4 D_00325168;
  extern undefined4 D_00308158;
  int func_000B6600(...);
  int func_000E72A0(...);
  int func_0009C590(...);
  extern undefined D_001D5448;
  int func_000E8A70(...);
  int func_000E7E40(...);
  int func_000E7460(...);
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  longdouble lVar9;
  longdouble lVar10;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [8];
  float local_88;
  float local_68;
  float local_5c;
  float local_58;
  undefined4 local_50 [13];
  float local_1c;
  
  bVar8 = 0;
  D_003234E8 = D_003234E8 + D_001E461C;
  D_003234F0 = D_003234F0 + 1;
  switch(D_003234E0) {
  case 0:
    D_003234E0 = 1;
    D_003234E8 = 0.0;
    D_00323E40 = '\0';
    break;
  case 1:
    if (D_001D29F4 < D_003234E8) {
      D_003234E0 = 2;
      func_000A1D10(D_003234EC,1,0,((undefined *)&D_0000FFFF),0x41c00000,0);
      D_003234E8 = 0.0;
      func_001105E0(*(undefined4 *)(D_00323AA0 + 0x2c),((undefined *)&D_00323AB0),0);
      func_0009D280(D_00323AA0);
      func_0001B3F0(D_00323AA0);
      *(undefined1 *)(D_00323AA0 + 0x14) = 1;
      iVar3 = *(int *)(((undefined *)&D_001E5938) + D_00323B50 * 4);
      D_00323AF4 = 0.0;
      if (iVar3 < *(int *)(((undefined *)&D_001E5944) + D_00323B50 * 4)) {
        piVar5 = (int *)(((undefined *)&D_00323500) + iVar3 * 0x60);
        iVar3 = *(int *)(((undefined *)&D_001E5944) + D_00323B50 * 4) - iVar3;
        do {
          piVar5[1] = 0;
          func_001105E0(*(undefined4 *)(*piVar5 + 0x2c),piVar5 + 4,0);
          func_0009D280(*piVar5);
          func_0001B3F0(*piVar5);
          *(undefined1 *)(*piVar5 + 0x14) = 1;
          piVar5[0x15] = 0;
          piVar5 = piVar5 + 0x18;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    break;
  case 2:
    lVar10 = (longdouble)func_000A1EE0(D_003234EC);
    if ((longdouble)D_001D6F54 <= lVar10) {
      uVar2 = func_00103210(((undefined *)&D_001DC644),0);
      func_00103990(uVar2);
      func_00110060(*(undefined4 *)(D_003234E4 + 0x2c),local_90);
      func_00091F00(local_90);
      local_58 = (local_68 * D_001D27FC - local_88 * D_001D541C) + local_58;
      func_00091510(((undefined *)&D_001D70B4),D_003234E4,local_90,0,0);
      func_00063F60(0,0x41200000,0x3f800000);
      iVar3 = *(int *)(((undefined *)&D_001E5938) + D_00323B50 * 4);
      D_003234E0 = 3;
      D_003234E8 = 0.0;
      if (iVar3 < *(int *)(((undefined *)&D_001E5944) + D_00323B50 * 4)) {
        piVar5 = (int *)(((undefined *)&D_00323500) + iVar3 * 0x60);
        iVar3 = *(int *)(((undefined *)&D_001E5944) + D_00323B50 * 4) - iVar3;
        do {
          piVar5[1] = 2;
          uVar2 = func_001031C0(*piVar5,0x3fc0,0x3f000000);
          func_001031A0(uVar2);
          uVar2 = func_001031C0(*piVar5,0x3fc0,1);
          func_00103990(uVar2);
          lVar9 = (longdouble)func_00131760();
          lVar10 = (longdouble)D_001D3418;
          piVar5[0x15] = 0;
          piVar5[0x14] = (int)(float)(lVar9 * lVar10);
          func_00110330(*(undefined4 *)(*piVar5 + 0x2c),1);
          piVar5 = piVar5 + 0x18;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      D_00323B00 = 0.0;
    }
    break;
  case 3:
    if (D_001D2808 < D_003234E8) {
      D_003234E0 = 4;
      puVar6 = (undefined4 *)func_0009C7A0(D_003234E4,0x4000,0);
      func_000A22B0(D_003234E4 + 100,1,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      piVar5 = (int *)func_0009C7A0(D_003234E4,((undefined *)&D_001DC620),0);
      D_00323B54 = (float)*piVar5;
      if (*piVar5 < 0) {
        D_00323B54 = D_00323B54 + D_001D290C;
      }
      D_00323B58 = (float)piVar5[1];
      if (piVar5[1] < 0) {
        D_00323B58 = D_00323B58 + D_001D290C;
      }
      D_00323B5C = '\0';
      D_00323B60 = 0;
    }
    break;
  case 4:
    lVar10 = (longdouble)func_000A2310(D_003234E4 + 100);
    fVar1 = (float)lVar10;
    if ((longdouble)D_00323B54 <= lVar10) {
      if (D_00323B00 == D_001D27B8) {
        uVar2 = func_00103210(((undefined *)&D_001DC55C),1);
        func_00103990(uVar2);
      }
      D_00323B00 = D_001E461C * D_001D75D0 + D_00323B00;
      if (D_001D504C < D_00323B00) {
        D_00323B00 = 250.0;
        D_003234E0 = 5;
        D_003234E8 = 0.0;
        D_00323E40 = '\0';
        D_00323E34 = 0;
        uVar2 = func_00103210(((undefined *)&D_001DC55C));
        func_00102E80(uVar2);
      }
    }
    D_00323E41 = '\0';
    if ((fVar1 < D_00323B54) || (fVar1 < D_00323B58 == (fVar1 == D_00323B58))) {
      if (D_00323B5C != '\0') {
        D_00323B5C = '\0';
        uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC61C));
        func_00102E80(uVar2);
      }
    }
    else {
      D_00323E41 = '\x01';
      if (D_00323B5C == '\0') {
        D_00323B5C = '\x01';
        uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC61C));
        func_00103990(uVar2,1);
        if (D_00323B5C == '\0') break;
      }
      func_000E7E00(D_003234E4,1,(fVar1 - D_00323B54) / (D_00323B58 - D_00323B54));
    }
    break;
  case 5:
    if (D_00323E40 != '\0') {
      D_003234E0 = 6;
      puVar6 = (undefined4 *)func_0009C7A0(D_003234E4,((undefined *)&D_001DC604),0);
      func_000A22B0(D_003234E4 + 100,1,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      piVar5 = (int *)func_0009C7A0(D_003234E4,((undefined *)&D_001DC5F8),0);
      D_00323B54 = (float)*piVar5;
      if (*piVar5 < 0) {
        D_00323B54 = D_00323B54 + D_001D290C;
      }
      D_00323B58 = (float)piVar5[1];
      if (piVar5[1] < 0) {
        D_00323B58 = D_00323B58 + D_001D290C;
      }
    }
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_d0);
    D_00323E4C = local_a0;
    D_00323E50 = local_9c;
    D_00323E54 = local_98;
    D_00323E58 = local_94;
    break;
  case 6:
    D_00323E41 = '\0';
    lVar10 = (longdouble)func_000A2310(D_003234E4 + 100);
    if ((lVar10 < (longdouble)D_00323B54) ||
       (lVar10 < (longdouble)D_00323B58 == (lVar10 == (longdouble)D_00323B58))) {
LAB_00002648:
      if (D_00323E41 == '\0') {
        func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_d0);
        D_00323E4C = local_a0;
        D_00323E50 = local_9c;
        D_00323E54 = local_98;
        D_00323E58 = local_94;
      }
    }
    else {
      D_00323E41 = '\x01';
      if ((D_003234F0 & 1) == 0) {
        func_000E7E00(D_003234E4,0,0);
        goto LAB_00002648;
      }
    }
    iVar3 = func_000A2370(D_003234E4 + 100);
    if (iVar3 == 0) {
      D_00323E34 = D_00323E34 + 1;
      D_003234E8 = 0.0;
      if (D_00323E34 < *(int *)(((undefined *)&D_001E592C) + D_00323B50 * 4)) {
        D_003234E0 = 5;
        D_00323E40 = '\0';
      }
      else {
        D_003234E0 = 7;
        D_00323E60 = 0;
        puVar6 = (undefined4 *)func_0009C7A0(D_003234E4,((undefined *)&D_001DC5E4),0);
        func_000A22B0(D_003234E4 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      }
    }
    break;
  case 7:
    if (D_001D2808 < D_003234E8) {
      func_0005CCC0(0x15);
      D_003234E0 = 8;
      D_003234E8 = 0.0;
      D_00323E44 = 0.0;
    }
    break;
  case 8:
    if ((D_003234E8 <= D_001D2A14) || (D_00323AA4 == 6)) {
      if (D_00323E48 == '\0') {
        D_00323E44 = 0.0;
      }
      else if ((D_00323AA4 != 6) &&
              (D_00323E44 = D_00323E44 + D_001E461C, D_001D2808 < D_00323E44)) {
        func_0005CCC0(0x16);
        D_00323E48 = '\0';
        uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC5D8),0);
        func_00103990(uVar2);
        uVar2 = func_001031C0(D_00323AA0,0x3fc0,1);
        func_00103990(uVar2);
        D_00323AA4 = 6;
        D_00323AA8 = 0;
        D_00323AF0 = 0x43fa0000;
        D_00323AF4 = 0.0;
      }
    }
    else {
      func_0005CCC0(0x16);
      puVar6 = (undefined4 *)func_0009C7A0(D_003234E4,((undefined *)&D_001D2C4C),0);
      func_000A22B0(D_003234E4 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      D_003234E0 = 0xb;
      D_003234E8 = 0.0;
    }
    uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC5C8),D_00323E48);
    func_00103F20(uVar2);
    break;
  case 9:
    func_000A05D0(0);
    D_00323E48 = '\0';
    uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC5C8),0);
    func_00103F20(uVar2);
    D_00323B00 = D_00323B00 - D_001E461C * D_001D75D0;
    lVar10 = (longdouble)func_000A2310(D_003234E4 + 100);
    if (((longdouble)D_001DC5C4 <= lVar10) && (D_00323AA4 != 4)) {
      func_0001B520(D_00323AA0,0xff,1);
      D_00323AA4 = 4;
      D_00323AF4 = -200.0;
      func_00110060(*(undefined4 *)(D_00323AA0 + 0x2c),local_90);
      local_5c = local_5c + D_001D27FC;
      puVar6 = (undefined4 *)((undefined *)&D_00323AB0);
      puVar7 = local_50;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
        puVar7 = puVar7 + (uint)bVar8 * -2 + 1;
      }
      local_1c = local_1c - D_00323AF4;
      func_001105E0(*(undefined4 *)(D_00323AA0 + 0x2c),local_50,0);
      func_00110000(*(undefined4 *)(D_00323AA0 + 0x2c));
    }
    if (D_00323B00 < D_001D27B8) {
      uVar2 = func_00103210(((undefined *)&D_001DC4D8));
      func_00102E80(uVar2);
      D_00323B00 = 0.0;
      D_003234E8 = 0.0;
      piVar5 = (int *)((undefined *)&D_00323504);
      do {
        if (*piVar5 == 3) {
          *piVar5 = 8;
          uVar2 = func_001031C0(piVar5[-1],((undefined *)&D_001DC5B4),0);
          func_00103990(uVar2);
          piVar5[1] = 0;
          D_003234E8 = 0.0;
          func_0001B520(piVar5[-1],0xff,1);
        }
        piVar5 = piVar5 + 0x18;
      } while ((int)piVar5 < 0x4138);
      D_00323B50 = D_00323B50 + 1;
      if (D_00323B50 == 3) {
        D_003234E0 = 0xc;
      }
      else {
        D_003234E0 = 10;
        D_003234E8 = 0.0;
      }
    }
    break;
  case 10:
    if (D_001D2808 < D_003234E8) {
      D_003234E0 = 1;
      D_003234E8 = 0.0;
    }
  case 0xb:
    func_000A05D0(0);
    D_00323E48 = '\0';
    uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC5C8),0);
    func_00103F20(uVar2);
    D_00323B00 = D_00323B00 - D_001E461C * D_001D75D0;
    if (D_00323B00 < D_001D27B8) {
      D_00323B00 = 0.0;
      D_003234E8 = 0.0;
      D_003234E0 = 1;
      piVar5 = (int *)((undefined *)&D_00323504);
      do {
        if (*piVar5 == 3) {
          *piVar5 = 8;
          piVar5[1] = 0;
          func_0001B520(piVar5[-1],0xff,1);
        }
        piVar5 = piVar5 + 0x18;
      } while ((int)piVar5 < 0x4138);
    }
    break;
  case 0xc:
    D_003234E0 = 0xd;
    D_003234E8 = 0.0;
    func_000A0690(0);
    break;
  case 0xd:
    if (D_00323E49 == '\0') {
      uVar2 = func_001031C0(D_00323AA0,0x3fc0);
      func_00102E80(uVar2);
      uVar2 = func_00103210(((undefined *)&D_001DC4D8));
      func_00102E80(uVar2);
      puVar6 = (undefined4 *)((undefined *)&D_00323500);
      do {
        uVar2 = func_001031C0(*puVar6,0x3fc0);
        func_00102E80(uVar2);
        puVar6 = puVar6 + 0x18;
      } while ((int)puVar6 < 0x3f08);
      uVar2 = func_001031C0(D_003234E4,((undefined *)&D_001DC61C));
      func_00102E80(uVar2);
      func_00107C40(D_00325168,D_00308158,D_00308158);
      D_00323E49 = 1;
      func_000B6600(0xc);
      return;
    }
  }
  func_000E72A0();
  uVar2 = func_0009C590(((undefined *)&D_001D5448));
  func_000E8A70(uVar2);
  puVar4 = ((undefined *)&D_00323500);
  do {
    func_000E7E40(puVar4);
    puVar4 = puVar4 + 0x60;
  } while ((int)puVar4 < 0x3f08);
  func_000E7E40(((undefined *)&D_00323AA0));
  if (D_003234E0 != 5) {
    if (D_003234E0 != 6) {
      func_000E7460(D_003234E4,0);
    }
    return;
  }
  func_000E7460(D_003234E4,1);
  return;
}
