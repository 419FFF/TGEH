/* _func_00048BF0: the closest attempt so far, 33.3% match, by autopilot; it belongs in src/auto/text_00048BF0.cpp */

int func_00048BF0(int param_1, float *param_2, float *param_3)
{
  extern undefined4 D_001D27B8;
  extern float D_001E461C;
  int func_00130DD0(...);
  int func_00059610(...);
  int func_00047100(...);
  extern undefined4 D_001D29E0;
  int func_00106080(...);
  int func_00106070(...);
  int func_00105F20(...);
  int func_00058890(...);
  int func_00047050(...);
  extern float D_001D27B0;
  extern undefined4 D_001D28E4;
  extern float D_001D2868;
  int func_00058B80(...);
  int func_00047510(...);
  int func_00106AC0(...);
  extern undefined4 D_001D2C00;
  int func_00059630(...);
  extern undefined4 D_001D2D4C;
  int func_000471B0(...);
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  longdouble lVar8;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68 [3];
  int local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30 [2];
  float local_28;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x604) != 0) {
    return *(int *)(param_1 + 0x604);
  }
  bVar3 = false;
  if ((*(float *)(param_1 + 0x5f8) != D_001D27B8) &&
     (fVar1 = D_001E461C + *(float *)(param_1 + 0x5fc), *(float *)(param_1 + 0x5fc) = fVar1,
     bVar3 = false, *(float *)(param_1 + 0x5f8) < fVar1)) {
    bVar3 = true;
  }
  if (*(int *)(param_1 + 0x5d0) == -0x40800000) {
    iVar7 = *(int *)(param_1 + 0x5cc) + 1;
    *(int *)(param_1 + 0x5cc) = iVar7;
    if (iVar7 == *(int *)(param_1 + 0x5c8)) goto LAB_00002659;
    if ((iVar7 == *(int *)(param_1 + 0x5c8) + -1) && (*(char *)(param_1 + 0x5e8) != '\0')) {
      local_88 = param_2[2];
      local_8c = *param_2;
      local_84 = *(float *)(param_1 + 0x5d4);
      local_80 = *(float *)(param_1 + 0x5dc);
      local_48 = 0;
      local_44 = 0;
      local_40 = 0x3f800000;
      local_5c = 0;
      local_58 = 0x3f800000;
      local_54 = 0;
      func_00130DD0(local_68,&local_48,&local_5c,*param_3);
      local_74 = *(float *)(param_1 + 0x5e0);
      local_7c = local_68[0];
      local_70 = *(float *)(param_1 + 0x5e4);
      local_78 = local_68[2];
      local_6c = *(float *)(param_1 + 0x5f4);
      iVar6 = 10;
      iVar7 = param_1 + 0x78;
      do {
        func_00059610(iVar7,&local_8c);
        cVar4 = func_00047100(*(undefined4 *)(param_1 + 8),iVar7);
        if (cVar4 != '\0') goto LAB_0000219d;
        iVar6 = iVar6 + -1;
        local_6c = (float)iVar6 * *(float *)(param_1 + 0x5f4) * D_001D29E0;
      } while (iVar6 != 0);
      local_6c = 5.0;
      func_00059610(iVar7,&local_8c);
LAB_0000219d:
      *(undefined1 *)(param_1 + 0x5e9) = 1;
    }
    else {
      local_8c = *param_2;
      local_88 = param_2[2];
      func_00106080(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x118 + iVar7 * 4),
                     &local_48);
      local_5c = *(int *)(param_1 + 0x18) + local_48;
      local_58 = *(int *)(param_1 + 0x1c) + local_44;
      uVar5 = func_00106070(*(undefined4 *)(*(int *)(param_1 + 8) + 0x68),&local_5c);
      func_00105F20(*(undefined4 *)(param_1 + 8),uVar5,&local_50);
      iVar7 = *(int *)(param_1 + 8);
      local_84 = local_50 * *(float *)(iVar7 + 0x80) + local_4c * *(float *)(iVar7 + 0xa0) +
                 *(float *)(iVar7 + 0xb0);
      local_80 = local_50 * *(float *)(iVar7 + 0x88) + local_4c * *(float *)(iVar7 + 0xa8) +
                 *(float *)(iVar7 + 0xb8);
      if (*(int *)(param_1 + 0x5cc) == *(int *)(param_1 + 0x5c8) + -1) {
        local_84 = *(float *)(param_1 + 0x5d4);
        local_80 = *(float *)(param_1 + 0x5dc);
      }
      local_68[0] = 0.0;
      local_68[1] = 0.0;
      local_68[2] = 1.0;
      local_3c = 0;
      local_38 = 0x3f800000;
      local_34 = 0;
      func_00130DD0(local_30,local_68,&local_3c,*param_3);
      local_7c = *(float *)(param_1 + 0x5f4);
      local_78 = local_30[0];
      local_74 = local_28;
      iVar6 = 10;
      iVar7 = param_1 + 0x2c;
      do {
        func_00058890(iVar7,&local_8c);
        cVar4 = func_00047050(*(undefined4 *)(param_1 + 8),iVar7);
        if (cVar4 != '\0') goto LAB_0000234e;
        iVar6 = iVar6 + -1;
        local_7c = (float)iVar6 * *(float *)(param_1 + 0x5f4) * D_001D29E0;
      } while (iVar6 != 0);
      local_7c = 5.0;
      func_00058890(iVar7,&local_8c);
    }
LAB_0000234e:
    *(undefined4 *)(param_1 + 0x5d0) = 0;
  }
  if (*(char *)(param_1 + 0x5e9) == '\0') {
    fVar1 = D_001D27B0;
    if (*(float *)(param_1 + 0x5d0) < *(float *)(param_1 + 0x6c)) {
      fVar1 = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x5f4);
    }
    if ((fVar1 < *(float *)(param_1 + 0x600)) ||
       (fVar2 = *(float *)(param_1 + 0x600) + D_001D29E0, fVar1 <= fVar2)) {
      *(float *)(param_1 + 0x600) = fVar1;
    }
    else {
      *(float *)(param_1 + 0x600) = fVar2;
    }
    if (fVar1 < D_001D28E4) {
      *(float *)(param_1 + 0x600) =
           (*(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x5ec)) * D_001D2868;
    }
    fVar1 = (*(float *)(param_1 + 0x5ec) / *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x600)
            * D_001E461C + *(float *)(param_1 + 0x5d0);
    *(float *)(param_1 + 0x5d0) = fVar1;
    func_00058B80(param_1 + 0x2c,fVar1,&local_8c);
    if (*(float *)(param_1 + 0x5d0) <= D_001D27B0) {
      *param_2 = local_74;
      param_2[2] = local_70;
      lVar8 = (longdouble)func_00047510(local_80,local_7c);
      *param_3 = (float)lVar8;
    }
    else {
      local_68[0] = local_74;
      local_68[2] = local_70;
      local_68[1] = 0.0;
      func_00106AC0(param_1 + 4,local_68,&local_5c);
      iVar7 = func_00106070(*(undefined4 *)(param_1 + 0xc),&local_5c);
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 2 + iVar7 * 4) & 0x50) == 0x50) {
        *param_2 = local_74;
        param_2[2] = local_70;
        lVar8 = (longdouble)func_00047510(local_80,local_7c);
        *param_3 = (float)lVar8;
      }
      *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
      if (*(int *)(param_1 + 0x5cc) == *(int *)(param_1 + 0x5c8) + -1) {
LAB_00002659:
        *(undefined4 *)(param_1 + 0x5cc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x604) = 2;
        return 2;
      }
    }
    goto LAB_000026a5;
  }
  if ((*(float *)(param_1 + 0x5d0) < *(float *)(param_1 + 0xbc)) ||
     (fVar1 = D_001D27B0, *(float *)(param_1 + 0xc0) < *(float *)(param_1 + 0x5d0))) {
    fVar1 = *(float *)(param_1 + 0x9c) / *(float *)(param_1 + 0x5f4);
  }
  if (fVar1 <= *(float *)(param_1 + 0x600)) {
    fVar2 = *(float *)(param_1 + 0x600) - D_001D2C00;
    if (fVar2 <= fVar1) {
      *(float *)(param_1 + 0x600) = fVar1;
    }
    else {
      *(float *)(param_1 + 0x600) = fVar2;
    }
LAB_000023ee:
    *(float *)(param_1 + 0x600) = fVar1;
  }
  else {
    fVar2 = *(float *)(param_1 + 0x600) + D_001D29E0;
    if (fVar1 <= fVar2) goto LAB_000023ee;
    *(float *)(param_1 + 0x600) = fVar2;
  }
  if (fVar1 < D_001D28E4) {
    *(float *)(param_1 + 0x600) =
         (*(float *)(param_1 + 0x9c) / *(float *)(param_1 + 0x5ec)) * D_001D2868;
  }
  fVar1 = (*(float *)(param_1 + 0x5ec) / *(float *)(param_1 + 0xb8)) * *(float *)(param_1 + 0x600) *
          D_001E461C + *(float *)(param_1 + 0x5d0);
  *(float *)(param_1 + 0x5d0) = fVar1;
  if (D_001D27B0 < fVar1) {
    *(undefined4 *)(param_1 + 0x5d0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5cc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x604) = 2;
    func_00059630(param_1 + 0x78,*(undefined4 *)(param_1 + 0x5d0),&local_8c);
    *param_2 = local_74;
    param_2[2] = local_70;
    lVar8 = (longdouble)func_00047510(local_80,local_7c);
    *param_3 = (float)lVar8;
    return 2;
  }
  func_00059630(param_1 + 0x78,fVar1,local_24);
  *param_2 = local_c;
  param_2[2] = local_8;
  lVar8 = (longdouble)func_00047510(local_18,local_14);
  *param_3 = (float)lVar8;
LAB_000026a5:
  if (((bVar3) && (D_001D2D4C < *(float *)(param_1 + 0x5d0))) &&
     (cVar4 = func_000471B0(param_1,param_2,0), cVar4 != '\0')) {
    *(undefined4 *)(param_1 + 0x604) = 1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x604) = 0;
  return 0;
}
