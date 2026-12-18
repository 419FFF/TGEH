/* _func_0002AE60: the closest attempt so far, 12.0% match, by autopilot; it belongs in src/auto/text_0002AE60.cpp */

void func_0002AE60(int param_1)
{
  int func_000F8F40(...);
  int func_0012ED20(...);
  int func_00048640(...);
  int func_0012E590(...);
  extern undefined4 D_001D290C;
  int func_0012E940(...);
  extern undefined4 D_00313B54;
  int func_000473B0(...);
  extern undefined4 D_001D27B8;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D2A1C;
  int func_00131760(...);
  int func_00131210(...);
  extern undefined4 D_001D2A28;
  int func_00047510(...);
  extern undefined4 D_001D3A3C;
  int func_001100A0(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_003080FC;
  int func_0012F810(...);
  extern undefined4 D_001D29E0;
  extern undefined4 D_001D29D8;
  extern undefined4 D_001D3A38;
  int func_00103990(...);
  int func_00110480(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110330(...);
  int func_00103130(...);
  extern undefined4 D_001D27B0;
  int func_0013E4CE(...);
  int func_00131250(...);
  extern undefined4 D_001D2868;
  int func_000A2370(...);
  extern undefined4 D_00307DB4;
  int func_00029CB0(...);
  int func_000A2310(...);
  extern undefined4 D_001D32C8;
  extern undefined4 D_001D32C4;
  extern undefined4 D_001D2A2C;
  int func_00088A50(...);
  int func_0009D3E0(...);
  int func_0009C7A0(...);
  extern undefined D_001D2E68;
  int func_000ECB20(...);
  int func_00029D50(...);
  int func_0012F120(...);
  int func_0012F0F0(...);
  int func_0012FCF0(...);
  int func_0012FE20(...);
  int func_0012F160(...);
  int func_00130590(...);
  int func_0012EA60(...);
  int func_0012EE00(...);
  int func_0012F610(...);
  int func_00068DA0(...);
  int func_0012F250(...);
  extern undefined4 D_002ED3FC;
  int func_00131220(...);
  extern undefined4 D_002ED3F8;
  int func_00131230(...);
  extern undefined4 D_002ED400;
  extern undefined4 D_002ED404;
  int func_00011D20(...);
  int func_0013E3F4(...);
  int func_00012360(...);
  int func_00012120(...);
  int func_0012F7A0(...);
  int func_0003F820(...);
  int func_00011CB0(...);
  int func_00069540(...);
  int func_0011AF80(...);
  int func_0011AFD0(...);
  int func_00130DD0(...);
  int func_0012E650(...);
  int func_00107C40(...);
  extern undefined4 D_003251B8;
  extern undefined4 D_00325200;
  extern undefined4 D_00325150;
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  longdouble lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_ba0;
  char local_b99;
  float local_b98;
  float local_b94;
  float local_b90;
  float local_b8c;
  float local_b88;
  float local_b84;
  float local_b80;
  float local_b7c;
  undefined4 local_b78;
  float local_b74;
  float local_b70;
  float local_b6c;
  undefined4 local_b68;
  float local_b64;
  int local_b60;
  float local_b5c;
  float local_b58;
  undefined4 local_b54;
  float local_b50;
  int local_b48;
  undefined4 local_b44;
  undefined1 local_b40 [48];
  float local_b10;
  undefined4 local_b0c;
  float local_b08;
  undefined1 local_b00 [48];
  int local_ad0;
  float local_acc;
  int local_ac8;
  undefined1 local_ac0 [64];
  undefined1 local_a80 [64];
  undefined1 local_a40 [64];
  undefined1 local_a00 [64];
  undefined1 local_9c0 [64];
  undefined1 local_980 [4];
  int local_97c [602];
  float local_14;
  
  bVar9 = 0;
  piVar1 = *(int **)(param_1 + 0x110);
  if (piVar1[0x13] == 0) {
    iVar4 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
    piVar1[0x13] = iVar4;
  }
  local_b8c = 0.0;
  local_b88 = 0.0;
  local_b84 = 0.0;
  if (*piVar1 == 1) {
    func_0012ED20(&local_b8c,piVar1 + 8,0xbf800000);
    func_00048640(piVar1 + 0x15,piVar1 + 0x14,piVar1 + 8,&local_b98,piVar1[0x17],0x14);
    func_0012E590(&local_b8c,piVar1 + 8);
    if (((char)piVar1[0x16] == '\0') && ((char)((int *)piVar1[0x15])[2] == '\0')) {
      local_ba0 = (float)(*(int *)piVar1[0x15] + -1);
      fVar12 = (float)(int)local_ba0;
      if ((int)local_ba0 < 0) {
        fVar12 = fVar12 + D_001D290C;
      }
      fVar11 = (float)piVar1[0x14];
      if (fVar12 < fVar11 != (fVar12 == fVar11)) {
        *piVar1 = 0;
      }
    }
    if ((*(byte *)(piVar1 + 7) & 0x40) == 0) {
      if (piVar1[1] == 2) goto LAB_000021c1;
    }
    else {
      lVar10 = (longdouble)func_0012E940(&local_b8c);
      lVar10 = lVar10 / (longdouble)*(float *)(param_1 + 0x38);
      pfVar5 = (float *)(piVar1 + 0x19);
      if (D_00313B54 == 5) {
        lVar10 = lVar10 + (longdouble)*pfVar5;
      }
      else {
        lVar10 = (longdouble)*pfVar5 - lVar10;
      }
      *pfVar5 = (float)lVar10;
      func_000473B0(pfVar5);
      if ((float)piVar1[0x1e] == D_001D27B8) {
        fVar12 = (float)piVar1[0x1d] - D_001E461C * D_001D2A1C;
        piVar1[0x1d] = (int)fVar12;
        fVar12 = fVar12 * D_001E461C + (float)piVar1[0x1c];
        piVar1[0x1c] = (int)fVar12;
        if (fVar12 < D_001D27B8 != (fVar12 == D_001D27B8)) {
          piVar1[0x1c] = 0;
          lVar10 = (longdouble)func_00131760();
          piVar1[0x1e] = (int)(float)(lVar10 * (longdouble)(float)piVar1[0x1b]);
        }
      }
      else {
        fVar12 = (float)piVar1[0x1e] - D_001E461C;
        piVar1[0x1e] = (int)fVar12;
        if (fVar12 < D_001D27B8 != (fVar12 == D_001D27B8)) {
          piVar1[0x1d] = piVar1[0x1a];
          fVar12 = (float)piVar1[0x1a] * D_001E461C;
          piVar1[0x1e] = 0;
          piVar1[0x1c] = (int)(fVar12 + (float)piVar1[0x1c]);
        }
      }
      if ((D_00313B54 != 5) &&
         (lVar10 = (longdouble)func_00131210(local_b94), lVar10 < (longdouble)D_001D2A28)) {
LAB_000021c1:
        lVar10 = (longdouble)func_00047510(local_b98,local_b90);
        piVar1[0xb] = (int)(float)lVar10;
      }
    }
  }
  if (piVar1[1] == 1) {
    pfVar5 = (float *)(piVar1 + 0xb);
    local_b5c = D_001E461C * *(float *)piVar1[0x18] * D_001D3A3C;
    *pfVar5 = local_b5c + *pfVar5;
    func_000473B0(pfVar5);
  }
  func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_b44);
  func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_b48);
  if ((D_001D27B8 < (float)piVar1[0xc]) || (D_001D27B8 < (float)piVar1[0xd])) {
    local_b80 = 0.0;
    fVar12 = D_001D27B8;
    if (D_003080FC == param_1) {
      func_0012F810(&local_b6c,local_b48 + 0x30,local_b44);
      fVar12 = (local_b64 / *(float *)(param_1 + 0x38)) * (float)piVar1[0xc];
      local_b80 = -((local_b6c / *(float *)(param_1 + 0x30)) * (float)piVar1[0xd]);
    }
    fVar11 = (float)piVar1[0x10] * D_001D29E0 + (float)piVar1[0xe];
    piVar1[0xe] = (int)fVar11;
    local_ba0 = (float)piVar1[0x11] * D_001D29E0 + (float)piVar1[0xf];
    piVar1[0xf] = (int)local_ba0;
    piVar1[0x10] = (int)((float)piVar1[0x10] * D_001D29D8 + (fVar12 - fVar11) * D_001D3A38);
    piVar1[0x11] = (int)((float)piVar1[0x11] * D_001D29D8 + (local_b80 - local_ba0) * D_001D3A38
                        );
  }
  iVar4 = piVar1[2];
  if (iVar4 != 0) {
    fVar12 = D_001E461C + (float)piVar1[0x1f];
    *(undefined1 *)(piVar1 + 0x21) = 0;
    piVar1[0x1f] = (int)fVar12;
    switch(iVar4) {
    case 1:
      if (D_003080FC == param_1) {
        piVar1[2] = 2;
        piVar1[0x1f] = 0;
        goto _L0002B191;
      }
      break;
    case 2:
_L0002B191:
      if ((float)piVar1[0x22] <= (float)piVar1[0x1f]) {
        piVar1[2] = 3;
        if (piVar1[0x28] != 0) {
          func_00103990(piVar1[0x28],0);
        }
        goto _L0002B1C1;
      }
      break;
    case 3:
_L0002B1C1:
      piVar1[0x20] = (int)((float)piVar1[0x20] - D_001E461C * (float)piVar1[0x23]);
      local_b88 = local_b88 - D_001E461C * (float)piVar1[0x23];
      if ((float)piVar1[0x20] <= -(float)piVar1[0x26]) {
        piVar1[2] = 4;
        piVar1[0x1f] = 0;
        local_b88 = local_b88 + (float)piVar1[0x20] + (float)piVar1[0x26];
        iVar2 = piVar1[0x27];
        piVar1[0x20] = (int)-(float)piVar1[0x26];
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x2c) == 0) {
            func_00110480(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c),iVar2,8);
          }
          func_00110060(*(undefined4 *)(param_1 + 0x2c),local_a80);
          func_001105E0(piVar1[0x27],local_a80,0);
          func_00110000(piVar1[0x27]);
          iVar2 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = piVar1[0x27];
          piVar1[0x27] = iVar2;
          func_00110330(*(undefined4 *)(param_1 + 0x2c),1);
          func_00110330(piVar1[0x27],0);
        }
      }
      break;
    case 4:
      if (piVar1[0x24] == -0x40800000) {
        piVar1[2] = 0;
      }
      else if ((float)piVar1[0x24] <= (float)piVar1[0x1f]) {
        piVar1[2] = 5;
        if (piVar1[0x27] != 0) {
          func_00110060(*(undefined4 *)(param_1 + 0x2c),local_a80);
          func_001105E0(piVar1[0x27],local_a80,0);
          func_00110000(piVar1[0x27]);
          iVar2 = *(int *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = piVar1[0x27];
          piVar1[0x27] = iVar2;
          func_00110330(*(undefined4 *)(param_1 + 0x2c),1);
          func_00110330(piVar1[0x27],0);
        }
        goto _L0002B35D;
      }
      break;
    case 5:
_L0002B35D:
      piVar1[0x20] = (int)(D_001E461C * (float)piVar1[0x25] + (float)piVar1[0x20]);
      local_b88 = D_001E461C * (float)piVar1[0x25] + local_b88;
      if (((piVar1[0x29] != 0) && (cVar3 = func_00103130(piVar1[0x29]), cVar3 != '\0')) &&
         (-((float)piVar1[0x20] / (float)piVar1[0x25]) < D_001D27B0)) {
        func_00103990(piVar1[0x29],0);
      }
      if (D_001D27B8 <= (float)piVar1[0x20]) {
        piVar1[2] = 6;
        local_b88 = local_b88 - (float)piVar1[0x20];
        piVar1[0x20] = 0;
      }
      break;
    case 6:
      if (D_003080FC != param_1) {
        piVar1[2] = 1;
      }
    }
    if (piVar1[2] != iVar4) {
      *(undefined1 *)(piVar1 + 0x21) = 1;
    }
  }
  if (piVar1[4] == 1) {
    local_ba0 = D_001E461C + (float)piVar1[0x2f];
    piVar1[0x2f] = (int)local_ba0;
    local_ba0 = local_ba0 / (float)piVar1[0x2d];
    lVar10 = (longdouble)func_0013E4CE();
    lVar10 = (longdouble)func_00131250((float)(lVar10 * (longdouble)D_001D2868));
    piVar1[0x30] = (int)(float)(lVar10 * (longdouble)(float)piVar1[0x2e]);
  }
  iVar4 = piVar1[5];
  if (iVar4 == 1) {
    iVar4 = func_000A2370(piVar1[0x34] * 0x40 + 0x34 + piVar1[0x32]);
    if (iVar4 == 0) {
      if ((char)piVar1[0x37] == '\0') {
        piVar1[5] = 2;
        piVar1[0x33] = (int)(D_00307DB4 + D_001D27B0);
      }
      else {
        func_00029CB0(param_1);
      }
    }
    else if ((char)piVar1[0x37] != '\0') {
      lVar10 = (longdouble)func_000A2310(piVar1[0x34] * 0x40 + 0x34 + piVar1[0x32]);
      lVar10 = ((longdouble)D_001D32C8 - lVar10) * (longdouble)D_001D32C4;
      local_ba0 = (float)lVar10;
      if (lVar10 < (longdouble)D_001D27B0) {
        uVar6 = *(undefined4 *)(piVar1[0x34] * 0x40 + 0x30 + piVar1[0x32]);
        goto LAB_0000273a;
      }
    }
  }
  else if (iVar4 == 2) {
    if (D_00307DB4 <= (float)piVar1[0x33]) {
      local_ba0 = ((float)piVar1[0x33] - D_00307DB4) * D_001D2A2C;
      if (local_ba0 < D_001D27B0) {
        uVar6 = *(undefined4 *)(piVar1[0x34] * 0x40 + 0x30 + piVar1[0x32]);
LAB_0000273a:
        func_00088A50(uVar6,local_ba0,1);
      }
    }
    else {
      func_00029CB0(param_1);
    }
  }
  else if (iVar4 == 3) {
    func_0009D3E0(param_1);
    return;
  }
  if (((*(char *)(param_1 + 0x174) != '\0') && (piVar1[0x31] != 0)) && (piVar1[5] == 0)) {
    if (((*(int *)(param_1 + 0x168) == 0x3f800000) &&
        (pfVar5 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2E68),0), pfVar5 != (float *)0x0)) &&
       (*(float *)(param_1 + 0x168) < *pfVar5)) {
      return;
    }
    func_000ECB20(0,0x42700000,0x3e4ccccd);
    piVar1[5] = 1;
    *piVar1 = 0;
    if (piVar1[1] == 1) {
      piVar1[1] = 0;
    }
    piVar1[2] = 0;
    piVar1[4] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    func_00029D50(param_1);
  }
  func_0012F120(local_b00);
  local_ad0 = piVar1[8];
  local_ac8 = piVar1[10];
  local_acc = (float)piVar1[9] + (float)piVar1[0x20] + (float)piVar1[0x30];
  if ((*(byte *)(piVar1 + 7) & 0x40) != 0) {
    local_acc = local_acc + (float)piVar1[0x1c];
  }
  func_0012F0F0(local_9c0);
  if ((D_00313B54 != 5) || ((*(byte *)(piVar1 + 7) & 0x40) == 0)) {
    func_0012FCF0(local_9c0,-(float)piVar1[0xb]);
  }
  func_0012F0F0(local_a00);
  func_0012FE20(local_a00,piVar1[0xe],0,piVar1[0xf]);
  func_0012F160(local_b00,local_a00,local_9c0);
  func_0012F120(local_a40);
  if ((float)piVar1[0x19] != D_001D27B8) {
    func_00130590(local_b00);
    local_b98 = local_b8c;
    local_b94 = local_b88;
    local_b90 = local_b84;
    func_0012EA60(&local_b98);
    func_0012EE00(&local_b58,&local_b98,local_b00);
    func_0012EA60(&local_b58);
    func_0012EE00(&local_b6c,&local_b58,&local_b98);
    if (D_00313B54 != 5) {
      func_0012F120(local_b40);
      func_0012FCF0(local_b40,piVar1[0xb]);
      func_0012F610(&local_b6c,local_b40);
    }
    local_b60 = piVar1[0x19];
    func_00068DA0(local_a40,&local_b6c,param_1 + 0x40);
  }
  func_0012F250(local_ac0,local_a40,local_b00);
  func_00130590(local_ac0);
  if ((piVar1[1] != 1) && ((char)piVar1[7] < '\0')) {
    if (piVar1[6] == 0) {
      fVar12 = D_001E461C + (float)piVar1[0x38];
      piVar1[0x38] = (int)fVar12;
      if ((float)piVar1[0x39] <= fVar12) {
        piVar1[0x38] = piVar1[0x39];
      }
      if ((char)piVar1[0x3d] != '\0') {
        D_002ED3FC = D_002ED3FC + D_001E461C;
        lVar10 = (longdouble)func_00131220((float)piVar1[0x3c] * *(float *)(param_1 + 0x34));
        lVar10 = lVar10 * (longdouble)D_002ED3FC;
        goto LAB_00002b05;
      }
      D_002ED3F8 = D_002ED3F8 + D_001E461C;
      lVar10 = (longdouble)func_00131220((float)piVar1[0x3c] * *(float *)(param_1 + 0x34));
      lVar10 = (longdouble)func_00131230((float)(lVar10 * (longdouble)D_002ED3F8));
      lVar10 = lVar10 * (longdouble)(float)piVar1[0x38] + (longdouble)(float)piVar1[0x3b];
      fVar12 = 0.0;
LAB_00002b70:
      fVar13 = (float)lVar10;
      fVar11 = 0.0;
    }
    else {
      if (piVar1[6] != 1) goto LAB_00002b82;
      fVar12 = (float)piVar1[0x38] - D_001E461C * D_001E461C;
      piVar1[0x38] = (int)fVar12;
      if (fVar12 < D_001D27B8 != (fVar12 == D_001D27B8)) {
        piVar1[0x38] = 0;
      }
      if ((char)piVar1[0x3d] == '\0') {
        D_002ED400 = D_002ED400 + D_001E461C;
        lVar10 = (longdouble)func_00131220((float)piVar1[0x3c] * *(float *)(param_1 + 0x34));
        lVar10 = (longdouble)func_00131230((float)(lVar10 * (longdouble)D_002ED400));
        lVar10 = lVar10 * (longdouble)(float)piVar1[0x38] + (longdouble)(float)piVar1[0x3b];
        fVar12 = -(float)piVar1[0xb];
        goto LAB_00002b70;
      }
      D_002ED404 = D_002ED404 + D_001E461C;
      lVar10 = (longdouble)func_00131220((float)piVar1[0x3c] * *(float *)(param_1 + 0x34));
      lVar10 = lVar10 * (longdouble)D_002ED404;
LAB_00002b05:
      lVar10 = (longdouble)func_00131230((float)lVar10);
      fVar13 = 0.0;
      fVar12 = 0.0;
      fVar11 = (float)(lVar10 * (longdouble)(float)piVar1[0x38] + (longdouble)(float)piVar1[0x3a]);
    }
    func_0012FE20(local_ac0,fVar11,fVar12,fVar13);
  }
LAB_00002b82:
  if ((piVar1[5] != 0) || ((*(byte *)(param_1 + 0x11) & 2) == 0)) goto LAB_00002eef;
  if (piVar1[0x12] != 0) {
    local_b99 = func_00011D20(D_00307DF8);
    if (*(int *)(param_1 + 0xe4) == 2) {
      uVar6 = func_0013E3F4();
      cVar3 = func_00012360(param_1,param_1 + 0xe8,*(undefined4 *)(param_1 + 0xf4),local_ac0,uVar6)
      ;
    }
    else {
      uVar6 = func_0013E3F4();
      cVar3 = func_00012120(param_1,param_1 + 0x40,param_1 + 0x30,local_ac0,uVar6);
    }
    if ((cVar3 != '\0') && (*piVar1 == 1)) {
      if (piVar1[0x31] == 2) {
        func_000ECB20(0,0x42700000,0x3e4ccccd);
        piVar1[5] = 1;
        *piVar1 = 0;
        if (piVar1[1] == 1) {
          piVar1[1] = 0;
        }
        piVar1[2] = 0;
        piVar1[4] = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
        func_00029D50(param_1);
      }
      else if ((local_b99 != '\0') && (piVar7 = *(int **)(D_00307DF8 + 0x110), *piVar7 != 0x56)) {
        func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_ba0);
        local_b7c = *(float *)(D_00307DF8 + 0xe8);
        local_b78 = *(undefined4 *)(D_00307DF8 + 0xec);
        local_b74 = *(float *)(D_00307DF8 + 0xf0);
        func_0012F7A0(&local_b7c,local_ba0);
        local_b58 = *(float *)(param_1 + 0xe8);
        local_b54 = *(undefined4 *)(param_1 + 0xec);
        local_b50 = *(float *)(param_1 + 0xf0);
        func_0012F7A0(&local_b58,local_ac0);
        local_b98 = local_b7c - local_b58;
        local_b94 = 0.0;
        local_b90 = local_b74 - local_b50;
        func_0012EA60(&local_b98);
        func_0012ED20(piVar7 + 0x53,&local_b98,0x43fa0000);
        if (*piVar7 == 5) {
          if (4 < piVar7[0xc4]) goto LAB_00002d67;
          *(undefined1 *)((int)piVar7 + 0x347) = 1;
        }
        else {
          func_0003F820(D_00307DF8,piVar7);
          *piVar7 = 4;
          piVar7[0x104] = 0x3f800000;
LAB_00002d67:
          *(undefined1 *)((int)piVar7 + 0x1a5) = 1;
        }
        piVar7[0x26] = 0;
        piVar7[0x27] = 0;
        piVar7[0x28] = 0;
      }
    }
  }
  if ((piVar1[0x31] == 2) && (*piVar1 == 1)) {
    local_b7c = *(float *)(param_1 + 0x40);
    local_b78 = *(undefined4 *)(param_1 + 0x44);
    local_b74 = *(float *)(param_1 + 0x48);
    func_00011CB0(local_b40,local_ac0);
    func_0012F7A0(&local_b7c,local_b40);
    local_b10 = local_b7c;
    local_b0c = local_b78;
    local_b08 = local_b74;
    uVar6 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
    local_14 = (float)func_00069540(&local_b7c,piVar1[0x36],local_980,uVar6);
    local_b80 = 0.0;
    if (local_14 != 0.0) {
      piVar7 = local_97c;
      do {
        if (*piVar7 != 0) {
          func_00110060(*piVar7,local_a80);
          if (*(int *)(param_1 + 0xe4) == 2) {
            cVar3 = func_0011AF80(*piVar7,local_b40,*(undefined4 *)(param_1 + 0x50),local_a80);
          }
          else {
            cVar3 = func_0011AFD0(*piVar7,local_b40,param_1 + 0x30,local_a80);
          }
          if (cVar3 != '\0') {
            piVar1[5] = 1;
            *piVar1 = 0;
            if (piVar1[1] == 1) {
              piVar1[1] = 0;
            }
            piVar1[2] = 0;
            piVar1[4] = 0;
            *(undefined1 *)(param_1 + 0x14) = 0;
            func_00029D50(param_1);
            break;
          }
        }
        local_b80 = (float)((int)local_b80 + 1);
        piVar7 = piVar7 + 3;
      } while (local_b80 != local_14);
    }
  }
LAB_00002eef:
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_ac0,1);
  if (D_003080FC == param_1) {
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_b40);
    if (piVar1[0x12] == 0) {
      if (piVar1[1] == 1) {
        local_b6c = *(float *)(D_00307DF8 + 0xe8);
        local_b68 = *(undefined4 *)(D_00307DF8 + 0xec);
        local_b64 = *(float *)(D_00307DF8 + 0xf0);
        func_0012F7A0(&local_b6c,local_b40);
        local_b98 = local_b6c - (float)piVar1[8];
        local_b90 = local_b64 - (float)piVar1[10];
        local_b94 = 0.0;
        local_b58 = 0.0;
        local_b54 = 0x3f800000;
        local_b50 = 0.0;
        func_00130DD0(&local_b7c,&local_b98,&local_b58,local_b5c);
        func_0012E650(&local_b7c,&local_b98);
        func_0012E590(&local_b10,&local_b7c);
      }
      func_0012E590(&local_b10,&local_b8c);
      if (piVar1[1] == 1) {
        local_b70 = local_b5c;
        local_b7c = 0.0;
        local_b78 = 0x3f800000;
        local_b74 = 0.0;
        local_b6c = *(float *)(D_00307DF8 + 0xe8);
        local_b68 = *(undefined4 *)(D_00307DF8 + 0xec);
        local_b64 = *(float *)(D_00307DF8 + 0xf0);
        func_0012F7A0(&local_b6c,local_b40);
        func_00068DA0(local_b40,&local_b7c,&local_b6c);
      }
      func_001105E0(*(undefined4 *)(D_00307DF8 + 0x2c),local_b40,1);
      return;
    }
    cVar3 = func_00011D20(D_00307DF8);
    if (cVar3 == '\0') {
      puVar8 = (undefined4 *)(D_00307DF8 + 0x150);
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
      }
      *(undefined1 *)(D_00307DF8 + 0x174) = 1;
      *(int *)(D_00307DF8 + 0x160) = param_1;
      *(undefined4 *)(D_00307DF8 + 0x178) = 1;
      iVar4 = D_00307DF8;
      *(float *)(D_00307DF8 + 0x150) = local_b10;
      *(undefined4 *)(iVar4 + 0x154) = local_b0c;
      *(float *)(iVar4 + 0x158) = local_b08;
      *(undefined4 *)(D_00307DF8 + 0x168) = *(undefined4 *)piVar1[0x12];
      func_00107C40(D_003251B8,D_00307DF8,param_1);
      func_00107C40(D_00325200,D_00307DF8,param_1);
      func_00107C40(D_00325150,D_00307DF8,param_1);
    }
  }
  return;
}
