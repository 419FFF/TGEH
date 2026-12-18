/* _func_00015F30: the closest attempt so far, 61.2% match, by autopilot; it belongs in src/auto/text_00015F30.cpp */

void func_00015F30(int param_1)
{
  int func_00110060(...);
  extern int D_00307DF8;
  int func_0012F7A0(...);
  extern undefined4 D_001D27EC;
  int func_0009C7A0(...);
  extern undefined D_001D2968;
  int func_000A22B0(...);
  int func_0012EA60(...);
  int func_00047510(...);
  int func_00047960(...);
  extern undefined D_001D2A8C;
  int func_000A2370(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00047DA0(...);
  int func_000492F0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_000463C0(...);
  int func_00046F90(...);
  extern undefined4 D_001E461C;
  int func_000471B0(...);
  int func_00011D20(...);
  int func_0012E6D0(...);
  int func_0012E9D0(...);
  int func_0012E940(...);
  int func_0012ECA0(...);
  extern undefined4 D_001D27B0;
  int func_0012E8C0(...);
  int func_00045CC0(...);
  int func_000461D0(...);
  int func_001100A0(...);
  int func_00045E00(...);
  int func_0007A4D0(...);
  int func_00110330(...);
  extern undefined4 D_001D27B8;
  int func_0007A5C0(...);
  int func_0009D3E0(...);
  int func_00048AE0(...);
  int func_000475E0(...);
  int func_00047F00(...);
  int func_00015DA0(...);
  int func_000476A0(...);
  int *piVar1;
  int *piVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  longdouble lVar9;
  float local_15c;
  float local_158;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110 [32];
  undefined4 local_f0 [2];
  undefined4 local_e8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [64];
  undefined1 local_90 [64];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_90);
  local_12c = *(undefined4 *)(D_00307DF8 + 0xe8);
  local_128 = *(undefined4 *)(D_00307DF8 + 0xec);
  local_124 = *(undefined4 *)(D_00307DF8 + 0xf0);
  func_0012F7A0(&local_12c,local_90);
  piVar2 = *(int **)(param_1 + 0x110);
  local_158 = (float)piVar2[0x2c];
  local_15c = *(float *)piVar2[3] * D_001D27EC;
  bVar4 = false;
  switch(piVar2[8]) {
  case 0:
    puVar6 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2968),0);
    func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
    piVar2[8] = 1;
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_110);
    local_140 = *(int *)(param_1 + 0xe8);
    local_138 = *(int *)(param_1 + 0xf0);
    local_13c = 0;
    func_0012F7A0(&local_140,local_110);
    piVar2[0x2d] = local_138;
    piVar2[0x2b] = local_140;
    piVar2[0x2c] = local_13c;
    local_150 = local_f0[0];
    local_148 = local_e8;
    local_14c = 0;
    func_0012EA60(&local_150);
    lVar9 = (longdouble)func_00047510(local_150,local_148);
    piVar2[0x2e] = (int)(float)lVar9;
    local_158 = (float)piVar2[0x2c];
  case 1:
    uVar8 = func_00047960(param_1,piVar2 + 5,0,0,0,0);
    if ((uVar8 & 2) != 0) {
      piVar2[8] = 2;
    }
    if (*(char *)(param_1 + 0x174) != '\0') {
      piVar2[8] = 2;
      *(undefined1 *)(param_1 + 0x174) = 0;
    }
    break;
  case 2:
    puVar6 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2A8C),0);
    func_000A22B0(param_1 + 100,1,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
    piVar2[8] = 3;
    break;
  case 3:
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 != 0) break;
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_110);
    func_0012F5B0(&local_150,piVar2 + 0xc,local_110);
    func_0012E590(local_e0,&local_150);
    puVar6 = (undefined4 *)*piVar2;
    func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0);
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_110,0);
    func_00110000(*(undefined4 *)(param_1 + 0x2c));
    piVar2[8] = 4;
    local_140 = *(int *)(param_1 + 0xe8);
    local_138 = *(int *)(param_1 + 0xf0);
    local_13c = 0;
    func_0012F7A0(&local_140,local_110);
    piVar2[0x2b] = local_140;
    piVar2[0x2c] = local_13c;
    piVar2[0x2d] = local_138;
  case 4:
    fVar3 = (float)piVar2[0x2a] * D_001D27EC;
    piVar2[8] = 5;
    func_00047DA0(piVar2 + 0x10,piVar2[0xb],fVar3,0xfffffffe,*(undefined4 *)piVar2[3],piVar2 + 0x2b
                  );
  case 5:
    goto _L0001621E;
  case 6:
    local_15c = *(float *)piVar2[2] * D_001D27EC;
    piVar1 = piVar2 + 0x2b;
    bVar4 = true;
    iVar7 = func_000492F0(piVar2[0xf],piVar1,piVar2 + 0x2e);
    if (iVar7 != 0) {
      func_00045D00(piVar2[0xf],piVar1);
      func_00045C20(piVar2[0xf],1,0);
      iVar7 = func_000463C0(piVar2[0xf],&local_12c,piVar2[7]);
      if (iVar7 == 0) {
        func_00046F90(piVar2[0xf],*(undefined4 *)piVar2[2],D_001E461C,piVar2[0x2a],0x3f000000,0);
      }
      else {
        piVar2[8] = 7;
      }
    }
    cVar5 = func_000471B0(piVar2[0xf],piVar1,0);
    if (cVar5 == '\0') break;
    cVar5 = func_00011D20(D_00307DF8);
    if (cVar5 == '\0') {
      func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
      func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_110);
      func_0012E6D0(&local_150,local_20,local_e0);
      lVar9 = (longdouble)func_0012E9D0(&local_150);
      if ((longdouble)(float)piVar2[7] * (longdouble)(float)piVar2[7] <= lVar9) break;
    }
    goto LAB_000024fb;
  case 7:
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_110);
    uVar8 = 0;
    local_154 = 0xffffffff;
    local_130 = -2.0;
    if (*(int *)piVar2[0xb] != 0) {
      local_144 = 0;
      do {
        func_0012E6D0(&local_150,*(int *)(piVar2[0xb] + 4) + local_144,local_e0);
        lVar9 = (longdouble)func_0012E940(&local_150);
        if (lVar9 < (longdouble)*(int *)(piVar2[0xf] + 0xc) *
                    (longdouble)*(float *)(piVar2[9] + 0x74) * (longdouble)D_001D27EC) {
          func_0012ECA0(&local_150,(float)((longdouble)D_001D27B0 / lVar9));
          lVar9 = (longdouble)func_0012E8C0(&local_150,local_f0);
          if ((longdouble)local_130 < lVar9) {
            local_130 = (float)lVar9;
            local_154 = uVar8;
          }
        }
        local_144 = local_144 + 0x10;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)piVar2[0xb]);
      if (local_154 != 0xffffffff) {
        func_00045CC0(piVar2[0xf],local_154 * 0x10 + ((uint *)piVar2[0xb])[1]);
      }
    }
    piVar1 = piVar2 + 0x2b;
    func_00045D00(piVar2[0xf],piVar1);
    func_00045C20(piVar2[0xf],1,0);
    iVar7 = func_000461D0(piVar2[0xf],piVar2[0xf] + 0xf0);
    if (iVar7 == 0) {
      piVar2[8] = 8;
      func_00046F90(piVar2[0xf],*(undefined4 *)piVar2[3],D_001E461C,piVar2[0x2a],0x7f7fffff,0);
      puVar6 = (undefined4 *)*piVar2;
      func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      func_000492F0(piVar2[0xf],piVar1,piVar2 + 0x2e);
    }
    else {
      func_00045D00(piVar2[0xf],piVar1);
      func_00045CC0(piVar2[0xf],piVar2 + 0x2f);
      func_00045C20(piVar2[0xf],0,0);
      func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_154);
      puVar6 = (undefined4 *)*piVar2;
      func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
      cVar5 = func_00045E00(piVar2[0xf],piVar2 + 0x32,piVar1,local_154 + 0x20,
                             *(undefined4 *)piVar2[3],0,piVar2[0x2a],0);
      piVar2[8] = (-(uint)(cVar5 != '\0') & 8) + 4;
    }
    break;
  case 8:
    local_158 = *(float *)(piVar2[0xf] + 0xf4);
    iVar7 = func_000492F0(piVar2[0xf],piVar2 + 0x2b,piVar2 + 0x2e);
    if (iVar7 == 2) {
      piVar2[8] = 4;
    }
    break;
  case 9:
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 != 0) break;
    func_00045D00(piVar2[0xf],piVar2 + 0x2b);
    func_00045C20(piVar2[0xf],1,0);
    iVar7 = func_000463C0(piVar2[0xf],&local_12c,piVar2[7]);
    if (iVar7 == 0) {
      puVar6 = (undefined4 *)piVar2[1];
      func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3dcccccd);
      func_00046F90(piVar2[0xf],*(undefined4 *)piVar2[2],D_001E461C,piVar2[0x2a],0x3f000000,0);
      piVar2[8] = 6;
      break;
    }
    goto LAB_000024fb;
  case 10:
    bVar4 = true;
    if (*(char *)(param_1 + 0x175) == '\0') {
      piVar2[8] = 0xb;
      func_0007A4D0(param_1,param_1);
      func_00110330(*(undefined4 *)(param_1 + 0x2c),0);
      piVar2[0x56] = 0x40000000;
    }
    break;
  case 0xb:
    bVar4 = true;
    if (D_001D27B8 < (float)piVar2[0x56]) {
      fVar3 = (float)piVar2[0x56] - D_001E461C;
      piVar2[0x56] = (int)fVar3;
      if (fVar3 < D_001D27B8 != (fVar3 == D_001D27B8)) {
        func_0007A5C0(*(undefined4 *)(param_1 + 0x2c),param_1);
        piVar2[0x56] = -0x40800000;
        func_0009D3E0(param_1);
        *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xff7f | 0x100;
      }
    }
    break;
  case 0xc:
    cVar5 = func_00048AE0(piVar2 + 0x32,piVar2 + 0x2b,piVar2 + 0x2e);
    if (cVar5 == '\0') break;
LAB_000024fb:
    piVar2[8] = 7;
  }
switchD_00002091_default:
  local_11c = *(undefined4 *)(param_1 + 0xe8);
  local_114 = *(undefined4 *)(param_1 + 0xf0);
  local_118 = 0;
  func_000475E0(local_d0,&local_11c,piVar2 + 0x2b,piVar2[0x2e],0);
  local_15c = D_001E461C * local_15c;
  if (bVar4) {
    func_00047F00(param_1,local_d0,piVar2 + 0x2b,*(undefined4 *)piVar2[4],0,local_15c,0);
  }
  else if ((float)piVar2[0x2c] - local_15c <= local_158) {
    if (local_158 <= local_15c + (float)piVar2[0x2c]) {
      piVar2[0x2c] = (int)local_158;
    }
    else {
      piVar2[0x2c] = (int)(local_15c + (float)piVar2[0x2c]);
    }
  }
  else {
    piVar2[0x2c] = (int)((float)piVar2[0x2c] - local_15c);
  }
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_d0,1);
  if (*(char *)(param_1 + 0x174) != '\0') {
    func_00015DA0(param_1,piVar2);
  }
  return;
_L0001621E:
  uVar8 = func_00047960(param_1,piVar2 + 5,0,0,2,0);
  if ((uVar8 & 3) != 0) {
    piVar1 = piVar2 + 0x2b;
    func_00045CC0(piVar2[0xf],piVar1);
    func_00045D00(piVar2[0xf],piVar1);
    func_00045C20(piVar2[0xf],1,0);
    if (*(char *)piVar2[0xf] != '\0') {
      piVar2[0x2f] = *piVar1;
      piVar2[0x30] = piVar2[0x2c];
      piVar2[0x31] = piVar2[0x2d];
      iVar7 = func_000463C0(piVar2[0xf],&local_12c,piVar2[7]);
      if (iVar7 == 0) {
        func_00046F90(piVar2[0xf],*(undefined4 *)piVar2[2],D_001E461C,piVar2[0x2a],0x3f000000,0);
        puVar6 = (undefined4 *)piVar2[1];
        func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
        piVar2[8] = 6;
      }
    }
  }
  func_000476A0(piVar2 + 0x10,piVar2 + 0x2b,piVar2 + 0x2e);
  local_158 = (float)piVar2[0x29];
  goto switchD_00002091_default;
}
