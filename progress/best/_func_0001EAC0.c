/* _func_0001EAC0: the closest attempt so far, 34.6% match, by autopilot; it belongs in src/auto/text_0001E550.cpp */

void func_0001EAC0(int param_1)
{
  int func_00115100(...);
  extern undefined D_001D2CA0;
  int func_001100A0(...);
  extern undefined4 D_00307DF8;
  int func_0012E6D0(...);
  int func_000A1EE0(...);
  extern undefined4 D_001D31D0;
  int func_0012E9D0(...);
  int func_0013E3F4(...);
  extern undefined D_0000FFFF;
  int func_000A1D10(...);
  int func_000A1F10(...);
  extern undefined4 D_001D27D4;
  int func_0004F290(...);
  int func_000F8F40(...);
  int func_00110420(...);
  extern undefined4 D_0030809C;
  int func_00110480(...);
  int func_00110330(...);
  int func_00056C00(...);
  int func_0004EF90(...);
  int func_00012070(...);
  extern undefined4 D_001D29E0;
  extern undefined4 D_001D29DC;
  extern undefined4 D_001D31CC;
  int func_0001E7F0(...);
  int func_00110000(...);
  int func_000F8FA0(...);
  extern undefined4 D_001D31C4;
  int func_00014DB0(...);
  int func_0001E890(...);
  int func_000A1F50(...);
  int func_00047960(...);
  int func_000A22B0(...);
  int func_0001E930(...);
  extern undefined4 D_001D31C8;
  int func_000204F0(...);
  int func_0007C3F0(...);
  extern undefined4 D_001E461C;
  extern undefined4 D_001D2A2C;
  int func_0001E500(...);
  int func_0004F1D0(...);
  int func_000A2370(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_0007C4C0(...);
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  longdouble lVar8;
  longdouble lVar9;
  int local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [76];
  
  piVar1 = *(int **)(param_1 + 0x110);
  if (piVar1[0xa1] == -1) {
    iVar5 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D2CA0));
    piVar1[0xa1] = iVar5;
  }
  iVar5 = *piVar1;
  if (((((iVar5 != 4) && (iVar5 != 5)) && (iVar5 != 6)) && ((iVar5 != 7 && (iVar5 != 8)))) &&
     ((iVar5 != 0 ||
      (((iVar5 = piVar1[0x28], iVar5 != 0x37 && (iVar5 != 0x38)) &&
       ((iVar5 != 0x81 && ((iVar5 != 0x82 && (iVar5 != 0x83)))))))))) {
    func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_60);
    func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_64);
    func_0012E6D0(&local_5c,(int)local_60 + 0x30,local_64 + 0x30);
    if ((*piVar1 == 1) || (*piVar1 == 2)) {
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x97]);
      fVar3 = (float)piVar1[0x1f] * D_001D31D0;
      lVar9 = (longdouble)func_0012E9D0(&local_5c);
      if ((longdouble)fVar3 * (longdouble)fVar3 < lVar9) {
        uVar6 = func_0013E3F4(((undefined *)&D_0000FFFF),0x41c00000,0);
        func_000A1D10(piVar1[0x97],1,uVar6);
        func_000A1F10(piVar1[0x97],(float)lVar8);
        *piVar1 = 3;
      }
    }
    else {
      fVar3 = (float)piVar1[0x1f] * D_001D27D4;
      lVar8 = (longdouble)func_0012E9D0(&local_5c);
      if (lVar8 <= (longdouble)fVar3 * (longdouble)fVar3) {
        func_0004F290(param_1);
        *piVar1 = 1;
      }
    }
  }
  switch(*piVar1) {
  case 0:
    if (piVar1[0x28] == 0x37) {
      if ((*(byte *)(piVar1[0x9d] + 0x20) & 1) == 0) {
        iVar5 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
        func_00110420(*(undefined4 *)(piVar1[0x9f] + 0x2c),D_0030809C);
        func_00110480(*(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(piVar1[0x9f] + 0x2c),8);
        func_000A1D10(piVar1[0x99],1,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
LAB_00002e34:
        piVar1[1] = 1;
      }
      else {
        if ((*(byte *)(piVar1[0x9c] + 0x20) & 1) != 0) {
          func_00110330(piVar1[0x9d],1);
          func_00110330(piVar1[0x9c],1);
          iVar5 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
          func_00110420(*(undefined4 *)(piVar1[0x9f] + 0x2c),D_0030809C);
          func_00110480(*(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(piVar1[0x9f] + 0x2c),8);
          func_000A1D10(piVar1[0x99],1,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
          goto LAB_00002e34;
        }
        iVar5 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
        func_00110420(*(undefined4 *)(piVar1[0x9e] + 0x2c),D_0030809C);
        func_00110480(*(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(piVar1[0x9e] + 0x2c),8);
        func_000A1D10(piVar1[0x98],1,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
        piVar1[1] = 4;
      }
      piVar1[0x28] = 0x38;
      if (*(char *)(param_1 + 0x174) == '\0') break;
      iVar5 = *(int *)(param_1 + 0x178);
      goto LAB_00002e56;
    }
    if (piVar1[0x28] != 0x38) {
      func_00056C00(param_1,piVar1 + 2);
      break;
    }
    lVar8 = (longdouble)func_0004EF90(param_1);
    lVar9 = (longdouble)func_00012070(piVar1[0x58],(float)lVar8);
    if (lVar9 <= (longdouble)D_001D29E0) {
      if ((longdouble)D_001D29DC <= lVar9) {
        piVar1[0x58] = (int)(float)lVar8;
      }
      else {
        piVar1[0x58] = (int)((float)piVar1[0x58] - D_001D29E0);
      }
    }
    else {
      piVar1[0x58] = (int)((float)piVar1[0x58] + D_001D29E0);
    }
    switch(piVar1[1]) {
    case 1:
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x99]);
      if ((longdouble)D_001D31CC <= lVar8) {
        func_0001E7F0(piVar1[0x9f]);
        func_00110330(*(undefined4 *)(piVar1[0x9f] + 0x2c),1);
        func_00110000(*(undefined4 *)(piVar1[0x9f] + 0x2c));
        func_000F8FA0(piVar1[0x9f]);
        func_00110330(piVar1[0x9d],0);
        piVar1[1] = 2;
      }
      break;
    case 2:
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x99]);
      func_0001E7F0(piVar1[0x9f]);
      if (D_001D31C4 <= (float)lVar8) {
        func_00014DB0(piVar1[0x9f]);
        piVar1[1] = 3;
      }
      break;
    case 3:
      iVar5 = piVar1[0x99];
      goto LAB_00002bb1;
    case 4:
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x98]);
      if ((longdouble)D_001D31CC <= lVar8) {
        func_0001E890(piVar1[0x9e]);
        func_00110330(*(undefined4 *)(piVar1[0x9e] + 0x2c),1);
        func_00110000(*(undefined4 *)(piVar1[0x9e] + 0x2c));
        func_000F8FA0(piVar1[0x9e]);
        func_00110330(piVar1[0x9c],0);
        piVar1[1] = 5;
      }
      break;
    case 5:
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x98]);
      func_0001E890(piVar1[0x9e]);
      if (D_001D31C4 <= (float)lVar8) {
        func_00014DB0(piVar1[0x9e]);
        piVar1[1] = 6;
      }
      break;
    case 6:
      iVar5 = piVar1[0x98];
LAB_00002bb1:
      iVar5 = func_000A1F50(iVar5);
      if (iVar5 == 0) {
        piVar1[1] = 0;
      }
    }
    if (piVar1[1] == 0) {
      if (((*(byte *)(piVar1[0x9c] + 0x20) & 1) == 0) || ((*(byte *)(piVar1[0x9d] + 0x20) & 1) == 0)
         ) {
        func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_64);
        func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_60);
        func_0012E6D0(&local_5c,local_64 + 0x30,(int)local_60 + 0x30);
        fVar3 = (float)piVar1[0x1f] * D_001D27D4;
        lVar8 = (longdouble)func_0012E9D0(&local_5c);
        if (lVar8 <= (longdouble)fVar3 * (longdouble)fVar3) {
          func_0004F290(param_1);
          *piVar1 = 1;
          goto LAB_00002e73;
        }
        uVar7 = func_00047960(param_1,piVar1 + 0x1d,piVar1[0x26],piVar1[0x23],1,0);
        if ((uVar7 & 0x40) != 0) {
          piVar1[0x28] = 0x37;
          break;
        }
        puVar2 = (undefined4 *)piVar1[0x16];
        piVar1[0x28] = 0x32;
        func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
      }
      else {
        func_0004F290(param_1);
        *piVar1 = 4;
      }
    }
    if (*(char *)(param_1 + 0x174) != '\0') {
      iVar5 = *(int *)(param_1 + 0x178);
LAB_00002e56:
      if (iVar5 != 8) {
        *(undefined1 *)(param_1 + 0x174) = 0;
      }
      func_0001E930(piVar1);
    }
    break;
  case 1:
    func_000A1D10(piVar1[0x97],1,0,0xb,0x41c00000,0x3e4ccccd);
    *piVar1 = 2;
    if (*(int *)(param_1 + 0x178) != 8) {
      *(undefined1 *)(param_1 + 0x174) = 0;
      break;
    }
    goto LAB_00002e73;
  case 2:
    if (*(int *)(param_1 + 0x178) != 8) {
      *(undefined1 *)(param_1 + 0x174) = 0;
    }
    if (*(short *)(*(int *)(piVar1[0x97] + 0x18) + 0x2a) == 1) {
      lVar8 = (longdouble)func_000A1EE0(piVar1[0x97]);
      local_60 = (float)lVar8;
      if ((longdouble)D_001D31C8 < lVar8) {
        func_000A1D10(piVar1[0x97],2,10,0x13,0x41c00000,0);
        func_000A1F10(piVar1[0x97],local_60);
      }
    }
    break;
  case 3:
    iVar5 = func_000A1F50(piVar1[0x97]);
    if (iVar5 == 0) {
      piVar1[0x28] = 0x33;
      *piVar1 = 0;
      return;
    }
    break;
  case 4:
    func_000A1D10(piVar1[0x9a],2,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
    piVar1[0xa0] = 0;
    *piVar1 = 5;
    func_000204F0();
    func_0007C3F0(0x40800000,0xff00ff00,param_1,piVar1[0xa1]);
    break;
  case 5:
    fVar3 = D_001E461C + (float)piVar1[0xa0];
    piVar1[0xa0] = (int)fVar3;
    if (fVar3 < D_001D2A2C) break;
    *piVar1 = 6;
    goto LAB_00002e73;
  case 6:
    func_000A1D10(piVar1[0x9b],1,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
    func_0001E500();
    *piVar1 = 7;
    goto LAB_00002e73;
  case 7:
    if (((*(byte *)(piVar1[0x9d] + 0x20) & 1) != 0) &&
       (lVar8 = (longdouble)func_000A1EE0(piVar1[0x9b]), (longdouble)D_001D31CC <= lVar8)) {
      func_00110330(piVar1[0x9d],1);
      func_00110330(piVar1[0x9c],1);
    }
    iVar5 = func_000A1F50(piVar1[0x9b]);
    if (iVar5 == 0) {
      *piVar1 = 0;
      cVar4 = func_0004F1D0(param_1);
      if (cVar4 == '\0') {
        piVar1[0x28] = 0x33;
      }
      else {
        puVar2 = (undefined4 *)piVar1[0x16];
        piVar1[0x28] = 0x32;
        func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
      }
    }
    break;
  case 8:
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 != 0) break;
    *(undefined1 *)(param_1 + 0x175) = 0;
    *piVar1 = 6;
    goto LAB_00002e73;
  }
  if (*piVar1 != 0) {
LAB_00002e73:
    func_0012F120(local_50);
    local_5c = *(undefined4 *)(param_1 + 0xe8);
    local_54 = *(undefined4 *)(param_1 + 0xf0);
    local_58 = 0;
    func_000475E0(local_50,&local_5c,piVar1 + 0x50,piVar1[0x58],piVar1 + 0x53);
    func_0004F0F0(param_1,local_50,piVar1 + 2);
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
    if (*(char *)(param_1 + 0x174) != '\0') {
      func_0001E930(piVar1);
      func_0007C4C0(param_1);
    }
  }
  return;
}
