/* _func_000C1E50: the closest attempt so far, 45.0% match, by autopilot; it belongs in src/auto/text_000C1E50.cpp */

void func_000C1E50(void)
{
  int func_0009C590(...);
  extern undefined D_001D9AAC;
  int func_00110060(...);
  int func_000B5650(...);
  int func_000A68F0(...);
  extern undefined4 D_00307DB4;
  extern undefined4 D_00314EF4;
  int func_001105E0(...);
  extern undefined D_00314E80;
  int func_00110000(...);
  int func_0009C7A0(...);
  extern undefined D_001D2968;
  extern undefined D_001D4DDC;
  int func_00056D50(...);
  int func_00056C00(...);
  extern undefined4 D_001D29F4;
  extern undefined4 D_001D31D0;
  extern undefined4 D_001D9788;
  extern undefined4 D_001D2C00;
  extern undefined4 D_001D515C;
  extern undefined D_00314ED8;
  int func_00131760(...);
  extern undefined4 D_001D27B0;
  int func_000A22B0(...);
  int func_000A1D10(...);
  int func_00131310(...);
  int func_0012E7B0(...);
  extern undefined4 D_001D9B6C;
  extern undefined D_001D3314;
  int func_00047DA0(...);
  int func_00047840(...);
  extern undefined4 D_001D9B68;
  int func_000480E0(...);
  extern undefined4 D_00307DF8;
  int func_000A2370(...);
  int func_000C1E00(...);
  extern undefined D_001E48C0;
  extern undefined D_001D9B50;
  extern undefined4 D_00314EDC;
  extern undefined D_001D9B34;
  extern undefined D_001D9B18;
  extern undefined D_001D9B00;
  extern undefined4 D_00314EF0;
  extern undefined4 D_001E48B4;
  extern undefined4 D_001E48B0;
  extern undefined4 D_001E48AC;
  extern undefined4 D_00307D08;
  extern undefined4 D_001D27EC;
  extern undefined4 D_00313B34;
  extern undefined4 D_001D288C;
  extern undefined4 D_00313AD0;
  int func_00115170(...);
  int func_0012E6D0(...);
  int func_0012F610(...);
  int func_0012E650(...);
  extern undefined D_001E48B8;
  extern undefined D_001E48BC;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D2B64;
  int func_000B6600(...);
  int func_00107C40(...);
  extern undefined4 D_003251E0;
  extern undefined4 D_00308158;
  int func_000A2310(...);
  extern undefined4 D_001D290C;
  int func_000A1E60(...);
  extern undefined4 D_001D35F8;
  extern undefined4 D_00314E70;
  extern undefined4 D_00314ED4;
  int func_0009CBF0(...);
  extern undefined D_001D9AD4;
  int func_0012F0F0(...);
  int func_0012FCF0(...);
  extern undefined4 D_001D341C;
  int func_000A1C00(...);
  int func_0002DF20(...);
  extern undefined4 D_00307D00;
  extern undefined D_001D9AF4;
  int func_0009D280(...);
  extern undefined4 D_001D27F8;
  extern undefined4 D_001D9AEC;
  extern undefined4 D_001D9AF0;
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  byte bVar12;
  longdouble lVar13;
  longdouble lVar14;
  undefined4 *local_128;
  undefined1 local_120 [48];
  float local_f0;
  float local_ec;
  float local_e8;
  undefined1 local_dc [12];
  undefined1 local_d0 [48];
  undefined1 local_a0 [16];
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  bVar12 = 0;
  iVar4 = func_0009C590(((undefined *)&D_001D9AAC));
  piVar2 = *(int **)(iVar4 + 0x110);
  func_00110060(*(undefined4 *)(iVar4 + 0x2c),local_120);
  cVar3 = func_000B5650(4);
  if (cVar3 != '\0') {
    func_000A68F0((float)piVar2[1]);
  }
  fVar1 = D_00307DB4;
  D_00314EF4 = *piVar2;
  switch(*piVar2) {
  case 0:
    func_001105E0(*(undefined4 *)(iVar4 + 0x2c),((undefined *)&D_00314E80),0);
    func_00110000(*(undefined4 *)(iVar4 + 0x2c));
    piVar9 = piVar2 + 2;
    for (iVar7 = 0x95; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + (uint)bVar12 * -2 + 1;
    }
    iVar7 = func_0009C7A0(iVar4,((undefined *)&D_001D2968),0);
    piVar2[3] = iVar7;
    iVar7 = func_0009C7A0(iVar4,((undefined *)&D_001D4DDC),0);
    piVar2[4] = iVar7;
    piVar2[2] = 0;
    func_00056D50(iVar4,piVar2 + 2);
    *piVar2 = 1;
    piVar2[1] = 0;
    return;
  case 1:
    func_00056C00(iVar4,piVar2 + 2);
    return;
  case 2:
    *piVar2 = 3;
    fVar1 = D_00307DB4 + D_001D29F4;
    piVar2[0xb8] = 0;
    piVar2[0xb2] = (int)fVar1;
    return;
  case 3:
    fVar1 = (float)piVar2[0xb2];
    goto LAB_0000217e;
  case 4:
    *piVar2 = 5;
    fVar1 = ((float)piVar2[1] + D_001D31D0) * D_001D9788 * D_001D2C00 + D_001D515C;
    if (D_00314ED8 == 0) {
      lVar13 = (longdouble)func_00131760();
      lVar13 = lVar13 + (longdouble)D_00307DB4 + (longdouble)D_001D27B0;
    }
    else {
      lVar13 = (longdouble)func_00131760();
      lVar13 = lVar13 + (longdouble)D_00307DB4 + (longdouble)D_001D29F4;
    }
    piVar2[0xb2] = (int)(float)lVar13;
    puVar8 = (undefined4 *)func_0009C7A0(iVar4,0x4000,0);
    func_000A22B0(iVar4 + 100,2,*puVar8,puVar8[1],fVar1 * (float)puVar8[2],0x3e4ccccd);
    func_000A1D10(piVar2[0xb1],2,*puVar8,puVar8[1],fVar1 * (float)puVar8[2],0x3e4ccccd);
    *(undefined4 *)piVar2[0xb3] = 1;
    local_128 = (undefined4 *)0x0;
    do {
      uVar5 = func_00131310();
      iVar10 = (uVar5 % *(uint *)piVar2[0xb4]) * 0x10;
      lVar14 = (longdouble)func_0012E7B0(&local_f0,((uint *)piVar2[0xb4])[1] + iVar10);
      lVar13 = (longdouble)D_001D9B6C;
      puVar8 = *(undefined4 **)(piVar2[0xb3] + 4);
      iVar7 = *(int *)(piVar2[0xb4] + 4) + iVar10;
      *puVar8 = *(undefined4 *)(*(int *)(piVar2[0xb4] + 4) + iVar10);
      puVar8[1] = *(undefined4 *)(iVar7 + 4);
      puVar8[2] = *(undefined4 *)(iVar7 + 8);
      if (lVar13 < lVar14) break;
      local_128 = (undefined4 *)((int)local_128 + 1);
    } while ((int)local_128 < 100);
    pfVar6 = (float *)func_0009C7A0(iVar4,((undefined *)&D_001D3314),0);
    func_00047DA0(piVar2 + 0x97,piVar2[0xb3],0x43960000,0,fVar1 * *pfVar6,&local_f0);
    return;
  case 5:
    fVar1 = ((float)piVar2[1] + D_001D31D0) * D_001D9788 * D_001D2C00 + D_001D515C;
    cVar3 = func_00047840(piVar2 + 0x97,local_120);
    if (cVar3 != '\0') {
      if (D_00307DB4 <= (float)piVar2[0xb2]) {
        do {
          uVar5 = func_00131310();
          uVar5 = uVar5 % *(uint *)piVar2[0xb4];
          lVar13 = (longdouble)func_0012E7B0(&local_f0,uVar5 * 0x10 + ((uint *)piVar2[0xb4])[1]);
        } while (lVar13 <= (longdouble)D_001D9B68);
        iVar7 = uVar5 * 0x10;
        iVar10 = iVar7 + *(int *)(piVar2[0xb4] + 4);
        puVar8 = *(undefined4 **)(piVar2[0xb3] + 4);
        *puVar8 = *(undefined4 *)(iVar7 + *(int *)(piVar2[0xb4] + 4));
        puVar8[1] = *(undefined4 *)(iVar10 + 4);
        puVar8[2] = *(undefined4 *)(iVar10 + 8);
        pfVar6 = (float *)func_0009C7A0(iVar4,((undefined *)&D_001D3314),0);
        func_00047DA0(piVar2 + 0x97,piVar2[0xb3],0x43960000,0,fVar1 * *pfVar6,&local_f0);
        *piVar2 = 5;
        func_00047840(piVar2 + 0x97,local_120);
      }
      else {
        uVar5 = func_00131310();
        *piVar2 = (-(uint)((uVar5 & 1) != 0) & 0xfffffffe) + 8;
      }
    }
    func_001105E0(*(undefined4 *)(iVar4 + 0x2c),local_120,0);
    func_000480E0(iVar4,0);
    func_00110060(*(undefined4 *)(iVar4 + 0x2c),local_120);
    func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_120,0);
    return;
  case 6:
    puVar8 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D4DDC),0);
    func_000A22B0(iVar4 + 100,1,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    func_000A1D10(piVar2[0xb1],1,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    *piVar2 = 7;
    return;
  case 7:
    iVar4 = func_000A2370(iVar4 + 100);
    if (iVar4 == 0) {
      *piVar2 = 8;
      piVar2[0xb9] = 0;
      return;
    }
    break;
  case 8:
    *(undefined1 *)(piVar2 + 0xb5) = 0;
    *(undefined1 *)(piVar2 + 0xb7) = 0;
    *(undefined1 *)((int)piVar2 + 0x2de) = 0;
    *(undefined1 *)((int)piVar2 + 0x2dd) = 0;
    iVar7 = func_000C1E00(piVar2);
    piVar2[0xb6] = iVar7;
    *piVar2 = 9;
    piVar2[0xb9] = piVar2[0xb9] + 1;
    piVar2[0xb2] = (int)(D_00307DB4 + *(float *)(((undefined *)&D_001E48C0) + (uint)D_00314ED8 * 4));
    switch(iVar7) {
    case 0:
      local_128 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D9B50),0);
      *(undefined1 *)(piVar2 + 0xb5) = 1;
      D_00314EDC = 2;
      break;
    case 1:
      local_128 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D9B34),0);
      *(undefined1 *)(piVar2 + 0xb5) = 1;
      D_00314EDC = 1;
      break;
    case 2:
      local_128 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D9B18),0);
      D_00314EDC = 3;
      break;
    case 3:
      local_128 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D9B00),0);
      D_00314EDC = 4;
    }
    D_00314EF0 = piVar2[0xb2];
    D_001E48B4 = (D_001E48B0 - D_001E48AC) * ((float)piVar2[1] + D_001D31D0) * D_001D9788
                   + D_001E48AC;
    func_000A22B0(iVar4 + 100,1,*local_128,local_128[1],D_001E48B4 * (float)local_128[2],
                   0x3e4ccccd);
    func_000A1D10(piVar2[0xb1],1,*local_128,local_128[1],D_001E48B4 * (float)local_128[2],
                   0x3e4ccccd);
    return;
  case 9:
    if ((float)piVar2[0xb2] < D_00307DB4) {
      D_00314EDC = 0;
    }
    else if ((char)piVar2[0xb7] == '\0') {
      iVar7 = *(int *)(D_00307D08 + 0x10);
      if ((D_001D27EC < *(float *)(iVar7 + D_00313B34 * 0x18)) ||
         (D_001D27EC < *(float *)(iVar7 + 0x138))) {
        bVar11 = piVar2[0xb6] == 0;
LAB_00002761:
        *(undefined1 *)(piVar2 + 0xb7) = 1;
        if (bVar11) {
          *(undefined1 *)((int)piVar2 + 0x2dd) = 1;
        }
      }
      else {
        if ((*(float *)(iVar7 + D_00313B34 * 0x18) < D_001D288C) ||
           (D_001D27EC < *(float *)(iVar7 + 0x120))) {
          bVar11 = piVar2[0xb6] == 1;
          goto LAB_00002761;
        }
        if ((D_001D27EC < *(float *)(iVar7 + D_00313AD0 * 0x18)) ||
           (D_001D27EC < *(float *)(iVar7 + 0xf0))) {
          bVar11 = piVar2[0xb6] == 3;
          goto LAB_00002761;
        }
        if ((*(float *)(iVar7 + D_00313AD0 * 0x18) < D_001D288C) ||
           (D_001D27EC < *(float *)(iVar7 + 0x108))) {
          bVar11 = piVar2[0xb6] == 2;
          goto LAB_00002761;
        }
      }
      if (*(char *)((int)piVar2 + 0x2dd) != '\0') {
        D_00314EDC = 0;
        piVar2[1] = piVar2[1] + 1;
      }
    }
    iVar7 = func_000A2370(iVar4 + 100);
    if (((float)piVar2[0xb2] < D_00307DB4) || ((char)piVar2[0xb7] != '\0')) {
      if (((char)piVar2[0xb7] != '\0') &&
         ((*(char *)((int)piVar2 + 0x2dd) == '\0' && (*(char *)((int)piVar2 + 0x2de) == '\0')))) {
        piVar2[1] = piVar2[1] + -1;
        *(undefined1 *)((int)piVar2 + 0x2de) = 1;
      }
      if (iVar7 == 0) {
        D_00314EDC = 0;
        func_00110060(*(undefined4 *)(iVar4 + 0x2c),local_d0);
        if ((char)piVar2[0xb5] != '\0') {
          func_00115170(*(undefined4 *)(iVar4 + 0x98),0,local_90);
          puVar8 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D2968),0);
          func_000A22B0(iVar4 + 100,1,*puVar8,*puVar8,0,0);
          func_000A1D10(piVar2[0xb1],1,*puVar8,*puVar8,0,0);
          func_00115170(*(undefined4 *)(iVar4 + 0x98),0,local_50);
          func_0012E6D0(local_dc,local_20,local_60);
          func_00110060(*(undefined4 *)(iVar4 + 0x2c),local_d0);
          func_0012F610(local_dc,local_d0);
          func_0012E650(local_a0,local_dc);
          func_001105E0(*(undefined4 *)(iVar4 + 0x2c),local_d0,0);
          func_00110000(*(undefined4 *)(iVar4 + 0x2c));
        }
        func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_d0,0);
        func_00110000(*(undefined4 *)(D_00307DF8 + 0x2c));
        if (*(char *)((int)piVar2 + 0x2dd) == '\0') {
          if (*(char *)((int)piVar2 + 0x2de) == '\0') {
            piVar2[1] = piVar2[1] + -1;
          }
          if (piVar2[1] < (int)-(uint)((byte)(((undefined *)&D_001E48B8))[D_00314ED8] >> 1)) {
            *piVar2 = 0xc;
            return;
          }
          if ((uint)(byte)(((undefined *)&D_001E48BC))[D_00314ED8] <= (uint)piVar2[0xb9]) goto LAB_000029ad;
        }
        else {
          if ((int)(uint)((byte)(((undefined *)&D_001E48B8))[D_00314ED8] >> 1) < piVar2[1]) {
            *piVar2 = 10;
            return;
          }
          if ((uint)(byte)(((undefined *)&D_001E48BC))[D_00314ED8] <= (uint)piVar2[0xb9]) {
LAB_000029ad:
            piVar2[0xb9] = 0;
            *piVar2 = 4;
            return;
          }
        }
        *piVar2 = 8;
        return;
      }
    }
    break;
  case 10:
    puVar8 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D2968),0);
    func_000A22B0(iVar4 + 100,2,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    func_000A1D10(piVar2[0xb1],1,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    piVar2[0xb2] = 0;
    *piVar2 = 0xb;
  case 0xb:
    if (D_00314ED8 < 2) {
      piVar2[0xb9] = 0;
      piVar2[1] = 0;
      D_00314ED8 = D_00314ED8 + 1;
      *piVar2 = 0x13;
      return;
    }
    fVar1 = D_001E461C + (float)piVar2[0xb2];
    piVar2[0xb2] = (int)fVar1;
    if (D_001D2B64 < fVar1) {
      func_000B6600(4);
      func_00107C40(D_003251E0,D_00308158,D_00308158);
      return;
    }
    break;
  case 0xc:
    func_00056D50(iVar4,piVar2 + 2);
    puVar8 = (undefined4 *)func_0009C7A0(iVar4,((undefined *)&D_001D9B18),0);
    func_000A22B0(iVar4 + 100,1,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    func_000A1D10(piVar2[0xb1],1,*puVar8,puVar8[1],puVar8[2],0x3e4ccccd);
    piVar2[0xb2] = (int)D_00307DB4;
    *piVar2 = 0xd;
  case 0xd:
    piVar9 = (int *)func_0009C7A0(iVar4,((undefined *)&D_001D9B18),0);
    lVar13 = (longdouble)func_000A2310(iVar4 + 100);
    lVar14 = (longdouble)(*piVar9 + 3);
    if (*piVar9 + 3 < 0) {
      lVar14 = lVar14 + (longdouble)D_001D290C;
    }
    if (lVar14 < lVar13) {
      func_000A1E60(piVar2[0xb1]);
      func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_120);
      local_ec = local_ec + D_001D35F8;
      func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_120,0);
    }
    if ((float)piVar2[0xb2] + D_001D27B0 < D_00307DB4) {
      *piVar2 = 0xe;
_L000C29DF:
      if (D_00314E70 != 0) {
        D_00314E70 = 0;
      }
    }
    break;
  case 0xe:
    puVar8 = *(undefined4 **)(D_00307DF8 + 0x110);
    piVar2[0xb2] = (int)D_00307DB4;
    *piVar2 = 0xf;
    D_00314ED4 = 1;
    iVar4 = func_0009CBF0(D_00308158,((undefined *)&D_001D9AD4));
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_120);
    func_0012F0F0(local_120);
    func_0012FCF0(local_120,0xbfc90fdb);
    pfVar6 = *(float **)(iVar4 + 8);
    local_ec = pfVar6[1];
    local_f0 = *pfVar6 - D_001D341C;
    local_e8 = pfVar6[2];
    func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_120,0);
    func_00110000(*(undefined4 *)(D_00307DF8 + 0x2c));
    if (piVar2[0xb1] != 0) {
      func_000A1C00(piVar2[0xb1]);
    }
    piVar2[0xb1] = 0;
    func_0002DF20(D_00307D00);
    *puVar8 = 10;
    puVar8[0x26] = 0x451c4000;
    puVar8[0x27] = 0x459c4000;
    puVar8[0x28] = 0;
    iVar4 = func_0009C590(((undefined *)&D_001D9AF4));
    if (iVar4 != 0) {
      func_0009D280(iVar4);
    }
    goto LAB_00002cbf;
  case 0xf:
LAB_00002cbf:
    fVar1 = D_001E461C;
    piVar9 = *(int **)(D_00307DF8 + 0x110);
    if (*piVar9 == 0xb) {
      piVar9[0xc6] = 0;
      piVar9[0x27] = (int)((float)piVar9[0x27] - fVar1 * D_001D27F8);
      piVar9[0x26] = (int)(D_001D9AEC - (D_00307DB4 - (float)piVar2[0xb2]) * D_001D9AF0);
    }
    if ((float)piVar2[0xb2] + D_001D2B64 < D_00307DB4) {
      func_000B6600(4);
      return;
    }
    break;
  case 0x10:
    goto _L000C29DF;
  case 0x11:
    *piVar2 = 0x12;
    piVar2[0xba] = (int)(fVar1 + D_001D29F4);
    return;
  case 0x12:
    if ((float)piVar2[0xba] < D_00307DB4) {
      *piVar2 = 4;
      return;
    }
    break;
  case 0x13:
    *piVar2 = 0x14;
    piVar2[0xba] = (int)(fVar1 + D_001D29F4);
    return;
  case 0x14:
    fVar1 = (float)piVar2[0xba];
LAB_0000217e:
    if (fVar1 < D_00307DB4) {
      *piVar2 = 0x11;
      return;
    }
  }
  return;
}
