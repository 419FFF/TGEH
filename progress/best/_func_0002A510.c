/* _func_0002A510: the closest attempt so far, 56.9% match, by autopilot; it belongs in src/auto/text_0002A510.cpp */

void func_0002A510(int param_1)
{
  int func_00116800(...);
  extern undefined4 D_00307D04;
  int func_00116A90(...);
  int func_00116820(...);
  int func_0009C7A0(...);
  extern undefined D_001D2BD8;
  extern undefined D_001D2BC4;
  int func_0012F0F0(...);
  int func_0012FE20(...);
  extern undefined4 D_001D2BC0;
  extern undefined D_001D3A28;
  int func_0009CBF0(...);
  extern undefined4 D_00308158;
  int func_000482B0(...);
  extern undefined4 D_001D290C;
  extern undefined D_001D3A20;
  extern undefined D_001D3A18;
  int func_0011F6C0(...);
  extern undefined D_001D3A0C;
  extern undefined4 D_001D27B8;
  extern undefined D_001D3A00;
  int func_0012EA60(...);
  int func_00048640(...);
  extern undefined D_001D39F8;
  extern undefined D_001D39F0;
  extern undefined D_001D39EC;
  extern undefined D_001D39D0;
  extern undefined D_001D39DC;
  int func_00047510(...);
  extern undefined D_001D39C8;
  extern undefined D_001D39B8;
  int func_00131220(...);
  extern undefined4 D_001D39B4;
  extern undefined D_001D39A8;
  extern undefined D_001D399C;
  extern undefined D_001D3990;
  extern undefined D_001D3984;
  extern undefined D_001D3978;
  extern undefined D_001D396C;
  int func_001031C0(...);
  extern undefined D_001D395C;
  extern undefined D_001D394C;
  extern undefined D_001D393C;
  extern undefined4 D_001D2E38;
  extern undefined4 D_001D2E34;
  extern undefined4 D_001D2E30;
  int func_00131990(...);
  extern undefined4 D_001D2E28;
  extern undefined D_001D2E2C;
  int func_000EBB10(...);
  int func_00110170(...);
  int func_00110330(...);
  extern undefined D_001D29C7;
  extern undefined D_001D3934;
  extern undefined D_001D3928;
  extern undefined D_001D3918;
  extern undefined D_001D3908;
  int func_00131460(...);
  int func_001312E0(...);
  extern undefined D_001D2E3C;
  extern undefined4 D_00313B54;
  int func_00029F00(...);
  extern undefined D_001D3258;
  extern undefined D_001D3248;
  extern undefined D_001D38F4;
  extern undefined4 D_001D38F0;
  extern undefined D_001D38E0;
  extern undefined D_001D38CC;
  extern undefined D_001D38BC;
  int func_00130700(...);
  int func_0012F120(...);
  int func_0012FCF0(...);
  int func_00130590(...);
  int func_001105E0(...);
  int func_00110000(...);
  extern undefined4 D_001D38B8;
  char cVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  byte bVar16;
  longdouble lVar17;
  int local_124 [5];
  undefined1 local_110 [32];
  int local_f0;
  int local_e8;
  undefined1 local_d0 [48];
  int local_a0;
  int local_9c;
  int local_98;
  char cStack_91;
  undefined4 local_90;
  undefined4 local_8c [34];
  
  bVar16 = 0;
  func_00116800(D_00307D04);
  uVar5 = func_00116A90(0xf8,1,1);
  *(undefined4 *)(param_1 + 0x110) = uVar5;
  func_00116820();
  piVar2 = *(int **)(param_1 + 0x110);
  piVar6 = piVar2;
  for (iVar11 = 0x3e; iVar11 != 0; iVar11 = iVar11 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + (uint)bVar16 * -2 + 1;
  }
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D2BD8),0);
  if (piVar6 != (int *)0x0) {
    piVar2[8] = *piVar6;
    piVar2[9] = piVar6[1];
    piVar2[10] = piVar6[2];
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2BC4),0);
  if (pfVar7 == (float *)0x0) {
    func_0012F0F0(local_110);
  }
  else {
    func_0012FE20(local_110,*pfVar7 * D_001D2BC0,pfVar7[1] * D_001D2BC0,
                   pfVar7[2] * D_001D2BC0);
  }
  puVar8 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3A28),0);
  if (((puVar8 == (undefined4 *)0x0) || (pcVar15 = (char *)*puVar8, pcVar15 == (char *)0x0)) ||
     (*pcVar15 == '\0')) {
    *piVar2 = 0;
  }
  else {
    iVar11 = func_0009CBF0(D_00308158,pcVar15);
    piVar6 = piVar2 + 0x15;
    *piVar6 = iVar11 + 4;
    *(undefined1 *)((int)piVar2 + 0x59) = 0;
    iVar11 = func_000482B0(iVar11 + 4,piVar2 + 8);
    fVar3 = (float)iVar11;
    if (iVar11 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    piVar2[0x14] = (int)fVar3;
    piVar9 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D3A20),0);
    if (piVar9 == (int *)0x0) {
      pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3A18),1);
      lVar17 = (longdouble)func_0011F6C0(*piVar6,0x19);
      piVar2[0x17] = (int)(float)(lVar17 / (longdouble)*pfVar7);
    }
    else {
      piVar2[0x17] = *piVar9;
    }
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3A0C),0);
    if (pfVar7 == (float *)0x0) {
      *piVar2 = 1;
    }
    else if (*pfVar7 == D_001D27B8) {
      *piVar2 = 0;
    }
    else {
      *piVar2 = 1;
    }
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3A00),0);
    if (pfVar7 == (float *)0x0) {
      *(undefined1 *)(piVar2 + 0x16) = 0;
    }
    else if (*pfVar7 == D_001D27B8) {
      *(undefined1 *)(piVar2 + 0x16) = 0;
    }
    else {
      *(undefined1 *)(piVar2 + 0x16) = 1;
    }
    local_124[0] = local_f0;
    local_124[1] = 0;
    local_124[2] = local_e8;
    func_0012EA60(local_124);
    func_00048640(piVar6,piVar2 + 0x14,piVar2 + 8,local_124,0,3);
    if (*piVar2 == 1) {
      piVar2[7] = piVar2[7] | 1;
    }
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39F8),0);
  if (pfVar7 != (float *)0x0) {
    piVar2[0xc] = (int)(*pfVar7 * D_001D2BC0);
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39F0),0);
  if (pfVar7 != (float *)0x0) {
    piVar2[0xd] = (int)(*pfVar7 * D_001D2BC0);
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39EC),0);
  piVar2[0x18] = (int)pfVar7;
  if ((pfVar7 == (float *)0x0) || (*pfVar7 == D_001D27B8)) {
    piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D39D0),0);
    if ((piVar6 == (int *)0x0) || (*piVar6 != 0x3f800000)) {
      piVar2[1] = 0;
    }
    else {
      piVar2[1] = 2;
    }
  }
  else {
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39DC),0);
    if (pfVar7 == (float *)0x0) {
      piVar2[1] = 1;
    }
    else if (*pfVar7 == D_001D27B8) {
      piVar2[1] = 0;
    }
    else {
      piVar2[1] = 1;
    }
    if (piVar2[1] == 1) {
      piVar2[7] = piVar2[7] | 2;
    }
  }
  lVar17 = (longdouble)func_00047510(local_f0,local_e8);
  piVar2[0xb] = (int)(float)lVar17;
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39C8),0);
  if ((pfVar7 != (float *)0x0) && (*pfVar7 != D_001D27B8)) {
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D39B8),0);
    if (pfVar7 != (float *)0x0) {
      lVar17 = (longdouble)func_00131220(*pfVar7 * D_001D39B4);
      piVar2[0x1a] = (int)(float)lVar17;
    }
    piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D39A8),0);
    if (piVar6 != (int *)0x0) {
      piVar2[0x1b] = *piVar6;
    }
    piVar2[0x1d] = 0;
    piVar2[0x1c] = 0;
    piVar2[0x1e] = 0;
    piVar2[7] = piVar2[7] | 0x40;
  }
  piVar2[2] = 1;
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D399C),0);
  if (piVar6 == (int *)0x0) {
    piVar2[2] = 0;
  }
  else {
    piVar2[0x22] = *piVar6;
  }
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D3990),0);
  if (piVar6 == (int *)0x0) {
    piVar2[2] = 0;
  }
  else {
    piVar2[0x23] = *piVar6;
  }
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D3984),0);
  if (piVar6 == (int *)0x0) {
    piVar2[0x24] = -0x40800000;
  }
  else {
    piVar2[0x24] = *piVar6;
  }
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D3978),0);
  if (piVar6 == (int *)0x0) {
    piVar2[0x25] = -0x40800000;
  }
  else {
    piVar2[0x25] = *piVar6;
  }
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D396C),0);
  if (piVar6 != (int *)0x0) {
    piVar2[0x26] = *piVar6;
  }
  if (piVar2[2] != 0) {
    if ((float)piVar2[0x26] == D_001D27B8) {
      piVar2[0x26] = (int)(*(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0xf8));
    }
    piVar2[0x20] = 0;
    iVar11 = func_001031C0(param_1,((undefined *)&D_001D395C));
    piVar2[0x28] = iVar11;
    iVar11 = func_001031C0(param_1,((undefined *)&D_001D394C));
    piVar2[0x29] = iVar11;
    piVar2[7] = piVar2[7] | 4;
    puVar8 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D393C),0);
    if (((puVar8 != (undefined4 *)0x0) && (pcVar15 = (char *)*puVar8, pcVar15 != (char *)0x0)) &&
       (*pcVar15 != '\0')) {
      local_8c[0] = D_001D2E38;
      local_90 = D_001D2E34;
      pcVar10 = pcVar15;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pcVar14 = &cStack_91;
      do {
        pcVar13 = pcVar14 + 1;
        pcVar14 = pcVar14 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar15;
      for (uVar12 = (uint)((int)pcVar10 - (int)pcVar15) >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + (uint)bVar16 * -8 + 4;
        pcVar14 = pcVar14 + (uint)bVar16 * -8 + 4;
      }
      for (uVar12 = (int)pcVar10 - (int)pcVar15 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + (uint)bVar16 * -2 + 1;
        pcVar14 = pcVar14 + (uint)bVar16 * -2 + 1;
      }
      pcVar15 = &cStack_91;
      do {
        pcVar10 = pcVar15 + 1;
        pcVar15 = pcVar15 + 1;
      } while (*pcVar10 != '\0');
      *(undefined2 *)pcVar15 = D_001D2E30;
      func_00131990(&local_90);
      pcVar15 = (char *)*puVar8;
      iVar11 = -4 - (int)pcVar15;
      do {
        cVar1 = *pcVar15;
        pcVar15[(int)local_8c + iVar11] = cVar1;
        pcVar15 = pcVar15 + 1;
      } while (cVar1 != '\0');
      pcVar15 = &cStack_91;
      do {
        pcVar10 = pcVar15;
        pcVar15 = pcVar10 + 1;
      } while (pcVar10[1] != '\0');
      local_124[0] = 0;
      local_124[1] = 0;
      *(undefined4 *)(pcVar10 + 1) = D_001D2E28;
      local_124[2] = 0;
      pcVar10[5] = D_001D2E2C;
      local_124[3] = 0;
      local_124[4] = 0;
      func_000EBB10(&local_90,local_124);
      piVar2[0x27] = local_124[0];
      func_00110170(local_124[0]);
      func_00110330(piVar2[0x27],0);
      func_00131990(((undefined *)&D_001D29C7));
    }
    *(undefined1 *)(piVar2 + 0x21) = 0;
  }
  piVar2[4] = 0;
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3934),0);
  if ((pfVar7 == (float *)0x0) || (*pfVar7 <= D_001D27B8)) {
    piVar2[0x2d] = 0x3f800000;
  }
  else {
    piVar2[0x2d] = (int)*pfVar7;
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3928),0);
  if ((pfVar7 == (float *)0x0) || (*pfVar7 <= D_001D27B8)) {
    piVar2[0x2e] = *(int *)(*(int *)(param_1 + 0x2c) + 0x14);
  }
  else {
    piVar2[0x2e] = (int)*pfVar7;
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3918),0);
  if (pfVar7 != (float *)0x0) {
    piVar2[4] = (uint)(*pfVar7 != D_001D27B8);
    piVar2[7] = piVar2[7] | 0x10;
  }
  piVar2[0x30] = 0;
  piVar2[0x2f] = 0;
  piVar2[5] = 0;
  puVar8 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3908),0);
  if (puVar8 != (undefined4 *)0x0) {
    iVar11 = func_00131460(*puVar8);
    if (iVar11 == 1) {
      piVar2[0x31] = 1;
      goto LAB_000026f9;
    }
    if (iVar11 == 2) {
      piVar2[0x31] = 2;
      lVar17 = (longdouble)
               func_001312E0(*(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc));
      lVar17 = (longdouble)func_001312E0(*(undefined4 *)(param_1 + 0xf4),(float)lVar17);
      piVar2[0x36] = (int)(float)lVar17;
      goto LAB_000026f9;
    }
  }
  piVar2[0x31] = 0;
LAB_000026f9:
  puVar8 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2E3C),0);
  if (puVar8 == (undefined4 *)0x0) {
    piVar2[0x31] = 0;
  }
  else {
    uVar5 = 3;
    if (D_00313B54 == 3) {
      uVar5 = 1;
    }
    iVar11 = func_00029F00(*puVar8,uVar5);
    piVar2[0x32] = iVar11;
    piVar2[7] = piVar2[7] | 0x20;
    piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D3258),0);
    if ((piVar6 == (int *)0x0) || (*piVar6 != 0x3f800000)) {
      *(undefined1 *)(piVar2 + 0x37) = 0;
      *(undefined1 *)((int)piVar2 + 0xdd) = *(undefined1 *)(param_1 + 0x14);
    }
    else {
      *(undefined1 *)(piVar2 + 0x37) = 1;
      *(undefined1 *)((int)piVar2 + 0xdd) = *(undefined1 *)(param_1 + 0x14);
    }
  }
  piVar2[0x34] = 0xff;
  iVar11 = func_0009C7A0(param_1,((undefined *)&D_001D3248),0);
  piVar2[0x12] = iVar11;
  piVar2[6] = 1;
  piVar2[0x38] = 0;
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D38F4),0);
  if (pfVar7 != (float *)0x0) {
    piVar2[7] = piVar2[7] | 0x80;
    piVar2[0x39] = (int)(*pfVar7 * D_001D38F0);
    *(undefined1 *)(piVar2 + 0x3d) = 0;
    piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D38E0),0);
    if ((piVar6 != (int *)0x0) && (*piVar6 == 0x3f800000)) {
      *(undefined1 *)(piVar2 + 0x3d) = 1;
    }
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D38CC),0);
    if (pfVar7 != (float *)0x0) {
      piVar2[6] = (uint)(*pfVar7 == D_001D27B8);
    }
    piVar2[0x3c] = 0x3f800000;
    piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D38BC),0);
    if (piVar6 != (int *)0x0) {
      piVar2[0x3c] = *piVar6;
    }
    func_00130700(local_124,local_110);
    piVar2[0x3a] = local_124[0];
    piVar2[0x3b] = local_124[2];
  }
  func_0012F120(local_d0);
  local_a0 = piVar2[8];
  local_9c = piVar2[9];
  local_98 = piVar2[10];
  func_0012FCF0(local_d0,-(float)piVar2[0xb]);
  func_00130590(local_d0);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_d0,0);
  func_00110000(*(undefined4 *)(param_1 + 0x2c));
  piVar6 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D2BD8),0);
  if (piVar6 != (int *)0x0) {
    *piVar6 = piVar2[8];
    piVar6[1] = piVar2[9];
    piVar6[2] = piVar2[10];
  }
  pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2BC4),0);
  if (pfVar7 != (float *)0x0) {
    fVar3 = (float)piVar2[0xf] * D_001D38B8;
    fVar4 = -(float)piVar2[0xb] * D_001D38B8;
    *pfVar7 = (float)piVar2[0xe] * D_001D38B8;
    pfVar7[1] = fVar4;
    pfVar7[2] = fVar3;
  }
  return;
}
