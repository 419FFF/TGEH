/* _func_00050860: the closest attempt so far, 67.7% match, by autopilot; it belongs in src/auto/text_00050860.cpp */

void func_00050860(int param_1, int param_2)
{
  int func_0009D9E0(...);
  int func_0006B5A0(...);
  extern undefined D_001D2B50;
  int func_0012E910(...);
  extern float D_001D27B8;
  int func_001100A0(...);
  int func_0012E7B0(...);
  extern undefined4 D_001D27EC;
  int func_00048430(...);
  float func_0012EA60(float *);
  int func_0012E840(...);
  extern undefined4 D_001D2B60;
  int func_00047510(...);
  int func_00131760(...);
  int func_000A22B0(...);
  int func_00059610(...);
  extern undefined4 D_001D505C;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D27B0;
  int func_00059630(...);
  int func_0011F270(...);
  int func_0013E3F4(...);
  int func_0011F5B0(...);
  int func_0004F9B0(...);
  extern undefined4 D_001D290C;
  int func_000A2370(...);
  int func_0004FE30(...);
  int func_0004FEC0(...);
  int func_0004FF10(...);
  void func_00110060(int, float *);
  extern undefined4 D_00307DF8;
  int func_0012F4C0(...);
  int func_0012E750(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  void func_001105E0(int, const float *, int);
  int func_0004F310(...);
  extern undefined4 D_003080FC;
  int func_0009C7A0(...);
  extern undefined D_001D513C;
  int func_0012F250(...);
  void func_0012EE00(float *, const float *, const float *);
  float *pfVar1;
  undefined4 *puVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  longdouble lVar9;
  undefined4 uVar10;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_18c;
  float local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 local_11c [12];
  undefined1 local_110 [64];
  undefined1 local_d0 [64];
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  switch(*(undefined4 *)(param_2 + 0x98)) {
  case 0xb:
    func_0009D9E0(param_1);
    func_0006B5A0(param_1,((undefined *)&D_001D2B50));
    local_168 = *(undefined4 *)(param_1 + 0xf4);
    local_164 = *(undefined4 *)(param_1 + 0xfc);
    lVar9 = (longdouble)func_0012E910(&local_168);
    *(float *)(param_2 + 0x88) = (float)(lVar9 + lVar9);
    if (lVar9 + lVar9 == (longdouble)D_001D27B8) {
      local_168 = *(undefined4 *)(param_1 + 0x30);
      local_164 = *(undefined4 *)(param_1 + 0x38);
      lVar9 = (longdouble)func_0012E910(&local_168);
      *(float *)(param_2 + 0x88) = (float)(lVar9 + lVar9);
    }
    func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_184);
    local_180 = -1;
    if (*(char *)(*(int *)(param_2 + 0x60) + 8) != '\0') {
      local_18c = 3.4028235e+38;
      local_16c = 2.0;
      do {
        iVar7 = 0;
        if (**(int **)(param_2 + 0x60) != 0) {
          iVar8 = 0;
          do {
            lVar9 = (longdouble)
                    func_0012E7B0(*(int *)(*(int *)(param_2 + 0x60) + 4) + iVar8,local_184 + 0x30);
            if ((lVar9 < (longdouble)local_18c) &&
               ((longdouble)local_16c * (longdouble)*(float *)(param_2 + 0x88) < lVar9)) {
              local_18c = (float)lVar9;
              local_180 = iVar7;
            }
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0x10;
          } while (iVar7 != **(int **)(param_2 + 0x60));
          if (local_180 != -1) goto LAB_0000215c;
        }
        local_16c = local_16c * D_001D27EC;
      } while( true );
    }
    local_180 = 0;
LAB_0000215c:
    local_188 = (float)local_180;
    *(float *)(param_2 + 500) = local_188;
    func_00048430(*(undefined4 *)(param_2 + 0x60),&local_188,&local_17c,&local_19c,0,3);
    local_198 = 0;
    func_0012EA60((float *)(&local_19c));
    local_148 = local_19c;
    local_144 = local_194;
    local_158 = local_17c;
    local_154 = local_174;
    *(undefined4 *)(param_2 + 0x138) = *(undefined4 *)(local_184 + 0x30);
    *(undefined4 *)(param_2 + 0x13c) = *(undefined4 *)(local_184 + 0x34);
    *(undefined4 *)(param_2 + 0x140) = *(undefined4 *)(local_184 + 0x38);
    local_160 = *(undefined4 *)(local_184 + 0x30);
    local_15c = *(undefined4 *)(local_184 + 0x38);
    lVar9 = (longdouble)func_0012E840(&local_160,&local_158);
    if (lVar9 < (longdouble)D_001D2B60 != (lVar9 == (longdouble)D_001D2B60)) {
      *(undefined4 *)(param_2 + 0x98) = 0xd;
      lVar9 = (longdouble)func_00047510(local_19c,local_194);
      *(float *)(param_2 + 0x158) = (float)lVar9;
      *(undefined4 *)(param_2 + 0x138) = local_17c;
      *(undefined4 *)(param_2 + 0x13c) = local_178;
      *(undefined4 *)(param_2 + 0x140) = local_174;
      *(undefined4 *)(param_2 + 0x150) = 0;
      lVar9 = (longdouble)func_00131760();
      *(float *)(param_2 + 0x154) =
           (float)(lVar9 * (longdouble)*(float *)(param_2 + 0x78) +
                  (longdouble)*(float *)(param_2 + 0x7c));
      if (param_1 + 100 != 0) {
        puVar2 = *(undefined4 **)(param_2 + 0x48);
        func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3dcccccd);
      }
      goto LAB_000026d3;
    }
    local_19c = *(undefined4 *)(local_184 + 0x20);
    local_194 = *(undefined4 *)(local_184 + 0x28);
    local_198 = 0;
    func_0012EA60((float *)(&local_19c));
    local_140 = *(undefined4 *)(param_2 + 0x88);
    local_150 = local_19c;
    local_14c = local_194;
    lVar9 = (longdouble)func_00047510(local_19c,local_194);
    *(float *)(param_2 + 0x158) = (float)lVar9;
    *(undefined4 *)(param_2 + 0x138) = *(undefined4 *)(local_184 + 0x30);
    *(undefined4 *)(param_2 + 0x13c) = *(undefined4 *)(local_184 + 0x34);
    *(undefined4 *)(param_2 + 0x140) = *(undefined4 *)(local_184 + 0x38);
    func_00059610(param_2 + 0x174,&local_160);
    *(undefined4 *)(param_2 + 0x1ec) = 0;
    *(undefined4 *)(param_2 + 0x98) = 0xc;
    *(undefined4 *)(param_2 + 0x150) = 0;
    lVar9 = (longdouble)func_00131760();
    *(float *)(param_2 + 0x154) =
         (float)(lVar9 * (longdouble)*(float *)(param_2 + 0x78) +
                (longdouble)*(float *)(param_2 + 0x7c));
    fVar4 = *(float *)(param_2 + 0x198) / *(float *)(param_2 + 0x88);
    bVar3 = fVar4 < D_001D505C;
    *(float *)(param_2 + 0x1f0) = fVar4;
    if (bVar3) {
      fVar4 = D_001D505C;
    }
    if (param_1 + 100 != 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x48);
      func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],fVar4 * (float)puVar2[2],0x3dcccccd);
    }
    goto LAB_00002397;
  case 0xc:
LAB_00002397:
    local_18c = 0.0;
    fVar4 = (*(float *)(param_2 + 0x1f8) * *(float *)(param_2 + 0x1f0) * D_001E461C) /
            *(float *)(param_2 + 0x1b4);
    fVar5 = fVar4 + *(float *)(param_2 + 0x1ec);
    *(float *)(param_2 + 0x1ec) = fVar5;
    fVar5 = fVar5 + fVar4;
    if (D_001D27B0 <= fVar5) {
      fVar5 = fVar5 - D_001D27B0;
      local_18c = 1.0;
      *(undefined4 *)(param_2 + 0x1ec) = 0x3f800000;
      local_188 = fVar5 * *(float *)(param_2 + 0x1b4);
    }
    func_00059630(param_2 + 0x174,*(undefined4 *)(param_2 + 0x1ec),&local_160);
    lVar9 = (longdouble)func_00047510(local_154,local_150);
    *(float *)(param_2 + 0x158) = (float)lVar9;
    bVar3 = local_18c != D_001D27B8;
    *(undefined4 *)(param_2 + 0x138) = local_148;
    *(undefined4 *)(param_2 + 0x140) = local_144;
    if (bVar3) {
      pfVar1 = (float *)(param_2 + 500);
      *(undefined4 *)(param_2 + 0x98) = 0xd;
      func_0011F270(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 500),&local_19c,
                     &local_17c);
      iVar7 = func_0013E3F4();
      lVar9 = (longdouble)func_0011F5B0(*(undefined4 *)(param_2 + 0x60),5,iVar7,iVar7 + 1);
      *pfVar1 = (float)((longdouble)local_188 / lVar9 + (longdouble)*pfVar1);
      func_00048430(*(undefined4 *)(param_2 + 0x60),pfVar1,&local_19c,&local_17c,0,3);
      local_178 = 0;
      func_0012EA60((float *)(&local_17c));
      lVar9 = (longdouble)func_00047510(local_17c,local_174);
      *(float *)(param_2 + 0x158) = (float)lVar9;
      *(undefined4 *)(param_2 + 0x138) = local_19c;
      *(undefined4 *)(param_2 + 0x13c) = local_198;
      *(undefined4 *)(param_2 + 0x140) = local_194;
      *(undefined4 *)(param_2 + 0x150) = 0;
      lVar9 = (longdouble)func_00131760();
      *(float *)(param_2 + 0x154) =
           (float)(lVar9 * (longdouble)*(float *)(param_2 + 0x78) +
                  (longdouble)*(float *)(param_2 + 0x7c));
    }
    goto LAB_000026d3;
  case 0xd:
    fVar4 = D_001E461C + *(float *)(param_2 + 0x150);
    *(float *)(param_2 + 0x150) = fVar4;
    if (*(float *)(param_2 + 0x154) < fVar4) {
      cVar6 = func_0004F9B0(param_1,param_2,0);
      if (cVar6 != '\0') {
        *(undefined4 *)(param_2 + 0x98) = 0xe;
        break;
      }
      *(undefined4 *)(param_2 + 0x150) = 0;
    }
    func_00048430(*(undefined4 *)(param_2 + 0x60),(float *)(param_2 + 500),&local_19c,&local_17c,
                   *(undefined4 *)(param_2 + 0x1f8),3);
    local_178 = 0;
    func_0012EA60((float *)(&local_17c));
    lVar9 = (longdouble)func_00047510(local_17c,local_174);
    *(float *)(param_2 + 0x158) = (float)lVar9;
    *(undefined4 *)(param_2 + 0x138) = local_19c;
    *(undefined4 *)(param_2 + 0x13c) = local_198;
    *(undefined4 *)(param_2 + 0x140) = local_194;
    fVar4 = (float)**(int **)(param_2 + 0x60);
    if (**(int **)(param_2 + 0x60) < 0) {
      fVar4 = fVar4 + D_001D290C;
    }
    if (fVar4 < *(float *)(param_2 + 500)) {
      *(undefined4 *)(param_2 + 0x98) = 0x10;
    }
    break;
  case 0xe:
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x48);
      func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3dcccccd);
      *(undefined4 *)(param_2 + 0x98) = 0xd;
      *(undefined4 *)(param_2 + 0x150) = 0;
      lVar9 = (longdouble)func_00131760();
      *(float *)(param_2 + 0x154) =
           (float)(lVar9 * (longdouble)*(float *)(param_2 + 0x78) +
                  (longdouble)*(float *)(param_2 + 0x7c));
    }
    break;
  case 0xf:
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x48);
      *(undefined4 *)(param_2 + 0x98) = 0xd;
      func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3dcccccd);
      *(undefined4 *)(param_2 + 0x150) = 0;
    }
    break;
  case 0x81:
    func_0004FE30(param_1,param_2);
    break;
  case 0x82:
    func_0004FEC0(param_1,param_2);
    break;
  case 0x83:
    func_0004FF10(param_1,param_2);
  }
LAB_000026d3:
  func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (float *)(local_90));
  func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (float *)(local_d0));
  func_0012F4C0(local_50,local_90,local_d0);
  func_0012E750(local_11c);
  if (*(char *)(param_2 + 0x94) == '\0') {
    uVar10 = *(undefined4 *)(param_2 + 0x158);
    iVar7 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(param_2 + 0x158);
    iVar7 = param_2 + 0x144;
  }
  func_000475E0(local_110,local_11c,param_2 + 0x138,uVar10,iVar7);
  func_0004F0F0(param_1,local_110,param_2);
  func_001105E0((int)(*(undefined4 *)(param_1 + 0x2c)), (const float *)(local_110), (int)(1));
  if (*(char *)(param_1 + 0x174) != '\0') {
    func_0004F310(param_1,param_2);
  }
  if ((D_003080FC == param_1) && (iVar7 = func_0009C7A0(param_1,((undefined *)&D_001D513C),0), iVar7 != 0)) {
    func_0012F250(&local_160,local_50,local_110);
    local_150 = 0;
    local_14c = 0x3f800000;
    local_148 = 0;
    local_13c = 0;
    func_0012EA60((float *)(&local_140));
    func_0012EE00((float *)(&local_160), (const float *)(&local_150), (const float *)(&local_140));
    func_0012EA60((float *)(&local_160));
    func_001105E0((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (const float *)(&local_160), (int)(1));
  }
  return;
}
