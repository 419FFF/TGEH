/* _func_000DB0D0: the closest attempt so far, 8.5% match, by autopilot; it belongs in src/auto/text_000DB0D0.cpp */

void func_000DB0D0(undefined4 *param_1)
{
  extern int D_0031E514;
  void func_0012E750(void*);
  extern int D_0031E518;
  extern int D_0031E51C;
  extern int D_0031E520;
  void func_000D5170(int,void*);
  extern float D_001D27D4;
  int func_0012E5C0(...);
  extern float D_001D27B0;
  extern undefined4 D_001DB5B4;
  extern undefined D_001DB5A8;
  extern undefined D_001DB59C;
  int func_001031C0(...);
  int func_00103990(...);
  extern undefined4 D_001D2B64;
  extern undefined4 D_001D28E4;
  int func_0012F610(...);
  int func_0012E5F0(...);
  int func_0012E590(...);
  int func_000696A0(...);
  int func_00069E60(...);
  extern float D_001D7B70;
  extern undefined4 D_001D7FA0;
  extern undefined4 D_001D2A28;
  int func_0012E7B0(...);
  extern undefined D_001DB580;
  int func_000D9BF0(...);
  int func_000DA0A0(...);
  extern undefined4 D_001D3AE4;
  extern undefined D_001DB58C;
  extern undefined4 D_001D27F8;
  extern undefined4 D_001D27B8;
  extern undefined D_001DB570;
  int func_0012F120(...);
  extern undefined4 D_001D4270;
  int func_00110000(...);
  int func_000DA570(...);
  extern undefined4 D_001D288C;
  int func_001313C0(...);
  extern undefined4 D_001D2B60;
  int func_00110330(...);
  int func_00011CB0(...);
  int func_0012ED20(...);
  int func_0012F7A0(...);
  int func_001105E0(...);
  float *pfVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  longdouble lVar8;
  undefined *puVar9;
  undefined4 uVar10;
  float local_a74;
  float local_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  float local_a64;
  float local_a60;
  undefined4 local_a5c;
  undefined4 local_a58;
  float local_a54;
  float local_a50;
  float local_a4c;
  undefined4 local_a48;
  float local_a44 [7];
  undefined4 local_a28;
  undefined4 local_a24;
  undefined4 local_a20;
  undefined1 local_a18 [72];
  float local_9d0;
  float local_9cc;
  undefined4 local_9c8;
  undefined1 local_9c0 [48];
  undefined4 local_990;
  undefined4 local_98c;
  undefined4 local_988;
  undefined1 local_980 [2428];
  
  iVar2 = D_0031E514;
  switch(param_1[0x2c]) {
  case 0:
    goto _L000DBC6C;
  case 1:
    func_0012E750((void*)(param_1 + 0x27));
    param_1[0x2a] = 0;
    param_1[0x10] = D_0031E518;
    param_1[0x11] = D_0031E51C;
    param_1[0x12] = D_0031E520;
    func_000D5170((int)(param_1 + 4), (void*)(param_1[1]));
    *(undefined1 *)(param_1 + 0x30) = 1;
    param_1[0x2c] = 2;
    break;
  case 2:
    local_a60 = (float)param_1[0x28] - D_001D27D4;
    param_1[0x28] = local_a60;
    local_a74 = (float)param_1[0x10];
    local_a6c = param_1[0x12];
    local_a68 = param_1[0x13];
    local_a70 = (float)param_1[0x11] - *(float *)(param_1[1] + 0x14);
    local_a64 = 0.0;
    local_a5c = 0;
    local_a58 = 0x3f800000;
    func_0012E5C0(&local_a64,&local_a74);
    local_a54 = -910.0;
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_a54 = -885.0;
    }
    fVar4 = (float)param_1[0x11];
    param_1[0x11] = (float)param_1[0x28] + fVar4;
    uVar10 = D_0031E520;
    fVar7 = D_0031E518;
    local_a54 = D_0031E51C + local_a54;
    if ((float)param_1[0x28] + fVar4 < local_a54) {
      local_a48 = D_0031E520;
      param_1[0x10] = D_0031E518;
      local_a4c = local_a54 + D_001D27B0;
      local_a50 = fVar7;
      param_1[0x11] = local_a4c;
      param_1[0x12] = uVar10;
      param_1[0x28] = (float)param_1[0x28] * D_001DB5B4;
      if (*(char *)(param_1 + 0x2d) == '\0') {
        uVar10 = *(undefined4 *)(D_0031E514 + 0x10);
        puVar9 = ((undefined *)&D_001DB5A8);
      }
      else {
        uVar10 = *(undefined4 *)(D_0031E514 + 0x10);
        puVar9 = ((undefined *)&D_001DB59C);
      }
      uVar10 = func_001031C0(uVar10,puVar9,0);
      func_00103990(uVar10);
      if ((float)param_1[0x28] < D_001D2B64) {
        param_1[0x2c] = 3;
      }
    }
    break;
  case 3:
    iVar6 = D_0031E514 + 0x20;
    local_a44[1] = 0.0;
    local_a44[2] = 0.0;
    local_a44[0] = ((float)param_1[0x2a] + D_001D28E4) -
                   *(float *)(D_0031E514 + 0x91c) * D_001D2B64;
    param_1[0x2a] = local_a44[0];
    func_0012F610(local_a44,iVar6);
    pfVar1 = (float *)(param_1 + 0x10);
    func_0012E5F0(&local_a64,pfVar1,local_a44);
    local_a60 = local_a60 - *(float *)(param_1[1] + 0x14);
    local_a74 = 0.0;
    local_a70 = 100.0;
    local_a6c = 0;
    func_0012E590(&local_a74,&local_a64);
    local_a44[3] = 0.0;
    local_a44[4] = -100.0;
    local_a44[5] = 0.0;
    func_0012E590(local_a44 + 3,&local_a64);
    func_000696A0(&local_a74,0x459c4000,local_980,*param_1);
    cVar3 = func_00069E60(&local_a74,local_a44 + 3,local_980,local_a18,0);
    fVar4 = local_a60;
    uVar10 = local_a5c;
    fVar7 = local_a64;
    if (cVar3 != '\0') {
      fVar4 = local_9cc;
      uVar10 = local_9c8;
      fVar7 = local_9d0;
    }
    *pfVar1 = fVar7;
    param_1[0x11] = fVar4;
    param_1[0x12] = uVar10;
    param_1[0x11] = *(float *)(param_1[1] + 0x14) + (float)param_1[0x11];
    if (*(float *)(iVar2 + 0x3b0) <= *pfVar1) {
      if (*(float *)(iVar2 + 0x170) < *pfVar1) {
        param_1[0x27] = 0x41200000;
        param_1[0x28] = 0x41200000;
        param_1[0x29] = 0;
        param_1[0x2c] = 0xc;
      }
    }
    else {
      param_1[0x27] = 0xc1700000;
      param_1[0x28] = 0x42200000;
      param_1[0x29] = 0;
      param_1[0x2c] = 5;
      param_1[0x2f] = 3;
    }
    break;
  case 5:
    pfVar1 = (float *)(param_1 + 0x27);
    *pfVar1 = (float)param_1[0x27] * D_001D7B70;
    local_a60 = (float)param_1[0x28] - D_001D27D4;
    param_1[0x28] = local_a60;
    local_a74 = (float)param_1[0x10];
    local_a6c = param_1[0x12];
    local_a68 = param_1[0x13];
    local_a70 = (float)param_1[0x11] - *(float *)(param_1[1] + 0x14);
    local_a64 = 0.0;
    local_a5c = 0;
    local_a58 = 0x3f800000;
    func_0012E5C0(&local_a64,&local_a74);
    if (param_1[0x2f] != 0) {
      param_1[0x2f] = param_1[0x2f] + -1;
    }
    func_000696A0(param_1 + 0x10,0x459c4000,local_980,*param_1);
    if ((param_1[0x2f] == 0) &&
       (cVar3 = func_00069E60(&local_a74,&local_a64,local_980,local_a18,0), cVar3 != '\0')) {
      if (*(int *)(iVar2 + 0x5e4) == 1) {
        iVar6 = *(int *)(iVar2 + 0x49c);
        if ((iVar6 == 2) || ((float)param_1[0x11] <= D_0031E51C - D_001D7FA0)) {
          local_a4c = local_9cc + D_001D27B0;
          param_1[0x10] = local_9d0;
          local_a50 = local_9d0;
          param_1[0x11] = local_a4c;
          param_1[0x12] = local_9c8;
          local_a48 = local_9c8;
          param_1[0x11] = *(float *)(param_1[1] + 0x14) + (float)param_1[0x11];
          param_1[0x28] = (float)param_1[0x28] * D_001DB5B4;
          *pfVar1 = *pfVar1 * D_001D2A28;
          lVar8 = (longdouble)func_0012E7B0(&local_a74,&local_a50);
          if (lVar8 < (longdouble)D_001D2B64) {
            param_1[0x2c] = 6;
            uVar10 = *(undefined4 *)(D_0031E514 + 0x10);
            puVar9 = ((undefined *)&D_001DB5A8);
            goto LAB_000027ef;
          }
        }
        else if ((iVar6 == 3) || (iVar6 == 4)) {
          param_1[0x2c] = 8;
          uVar10 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB580),0);
          func_00103990(uVar10);
          *pfVar1 = -30.0;
          param_1[0x28] = 0xc1f00000;
          param_1[0x29] = 0;
        }
        else {
          param_1[0x2c] = 8;
          uVar10 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB580),0);
          func_00103990(uVar10);
          *pfVar1 = -30.0;
          param_1[0x28] = 0x42480000;
          param_1[0x29] = 0;
        }
      }
      else {
        if (*(char *)(param_1 + 0x2d) != '\0') {
          func_000D9BF0(param_1[1]);
          func_000DA0A0();
          param_1[0x10] = D_0031E518;
          param_1[0x11] = D_0031E51C;
          param_1[0x12] = D_0031E520;
          goto LAB_000029dc;
        }
        uVar10 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB580),0);
        func_00103990(uVar10);
        *pfVar1 = -30.0;
        param_1[0x28] = 0x42480000;
        param_1[0x29] = 0;
        param_1[0x2c] = 8;
      }
    }
    else {
      func_0012E590(param_1 + 0x10,pfVar1);
    }
    break;
  case 6:
    param_1[0x2c] = 7;
    break;
  case 8:
    param_1[0x27] = (float)param_1[0x27] * D_001D7B70;
    param_1[0x28] = (float)param_1[0x28] - D_001D27D4;
    func_0012E590(param_1 + 0x10,param_1 + 0x27);
    if (*(char *)(param_1 + 0x2d) == '\0') {
      if ((float)param_1[0x11] < D_0031E51C - D_001D3AE4) {
        puVar9 = ((undefined *)&D_001DB58C);
LAB_00002974:
        uVar10 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),puVar9,0);
        func_00103990(uVar10);
LAB_0000298f:
        param_1[0x10] = D_0031E518;
        param_1[0x11] = D_0031E51C;
        param_1[0x12] = D_0031E520;
        goto LAB_000029dc;
      }
    }
    else if ((float)param_1[0x11] < D_0031E51C - D_001D27F8) {
      func_000D9BF0(param_1[1]);
      func_000DA0A0();
      if (*(float *)(iVar2 + 0xbf0) != D_001D27B8) {
        puVar9 = ((undefined *)&D_001DB570);
        *(float *)(iVar2 + 0xbf0) = *(float *)(iVar2 + 0xbf0) - D_001D27B0;
        goto LAB_00002974;
      }
      goto LAB_0000298f;
    }
    break;
  case 9:
    func_0012E750((void*)(D_0031E514 + 0x820));
    *(undefined4 *)(iVar2 + 0x830) = 1;
    func_0012F120(iVar2 + 0x7a0);
    *(undefined4 *)(iVar2 + 2000) = param_1[0x10];
    *(undefined4 *)(iVar2 + 0x7d4) = param_1[0x11];
    *(undefined4 *)(iVar2 + 0x7d8) = param_1[0x12];
    *(float *)(iVar2 + 0x7d4) = *(float *)(iVar2 + 0x7d4) - D_001D4270;
    func_000D5170((int)(iVar2 + 0x7a0), (void*)(*(undefined4 *)(iVar2 + 0x794)));
    func_00110000(*(undefined4 *)(iVar2 + 0x794));
    param_1[0x2c] = 0xb;
    param_1[0x10] = D_0031E518;
    param_1[0x11] = D_0031E51C;
    param_1[0x12] = D_0031E520;
    *(undefined1 *)(param_1 + 0x30) = 1;
    break;
  case 10:
    func_000D9BF0(param_1[1]);
    func_000DA0A0();
    param_1[0x10] = D_0031E518;
    param_1[0x11] = D_0031E51C;
    param_1[0x12] = D_0031E520;
    *(undefined1 *)(param_1 + 0x30) = 1;
LAB_000029dc:
    func_000DA570();
    break;
  case 0xc:
    pfVar1 = (float *)(param_1 + 0x10);
    local_a60 = (float)param_1[0x28] - D_001D27D4;
    param_1[0x28] = local_a60;
    local_a74 = *pfVar1;
    local_a6c = param_1[0x12];
    local_a68 = param_1[0x13];
    local_a70 = (float)param_1[0x11] - *(float *)(param_1[1] + 0x14);
    local_a64 = 0.0;
    local_a5c = 0;
    local_a58 = 0x3f800000;
    func_0012E5C0(&local_a64,&local_a74);
    func_000696A0(pfVar1,0x459c4000,local_980,*param_1);
    if ((D_001D27B8 <= (float)param_1[0x28]) ||
       (cVar3 = func_00069E60(&local_a74,&local_a64,local_980,local_a18,0), cVar3 == '\0')) {
      func_0012E590(pfVar1,param_1 + 0x27);
      if ((float)param_1[0x11] < *(float *)(iVar2 + 0xba4)) {
        if (*(char *)(param_1 + 0x2d) == '\0') {
          uVar10 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB58C),0);
          func_00103990(uVar10);
        }
        goto LAB_000029dc;
      }
    }
    else {
      local_a4c = local_9cc + D_001D27B0;
      *pfVar1 = local_9d0;
      local_a50 = local_9d0;
      param_1[0x11] = local_a4c;
      param_1[0x12] = local_9c8;
      local_a48 = local_9c8;
      param_1[0x11] = *(float *)(param_1[1] + 0x14) + (float)param_1[0x11];
      param_1[0x28] = (float)param_1[0x28] * D_001D288C;
      func_0012E590(pfVar1,param_1 + 0x27);
      if (*(char *)(param_1 + 0x2d) == '\0') {
        uVar10 = *(undefined4 *)(D_0031E514 + 0x10);
        puVar9 = ((undefined *)&D_001DB5A8);
      }
      else {
        uVar10 = *(undefined4 *)(D_0031E514 + 0x10);
        puVar9 = ((undefined *)&D_001DB59C);
      }
LAB_000027ef:
      uVar10 = func_001031C0(uVar10,puVar9,0);
      func_00103990(uVar10);
    }
  }
  if (*(char *)(param_1 + 0x2d) == '\x01') {
    iVar5 = func_001313C0((*(float *)(iVar2 + 0xbfc) - (float)param_1[0x2b]) * D_001D2B60);
    iVar6 = 1;
    if (1 < iVar5) {
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar5);
    }
    iVar6 = iVar6 >> 6;
    if (iVar6 < 2) {
      iVar6 = 2;
    }
    if ((iVar5 < 0xc9) && (iVar5 % iVar6 == 0)) {
      if (*(int *)(iVar2 + 0xc14) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc14),0);
      }
      if (*(int *)(iVar2 + 0xc1c) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc1c),0);
      }
      if (*(int *)(iVar2 + 0xc18) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc18),1);
      }
      iVar6 = *(int *)(iVar2 + 0xc20);
      if (iVar6 != 0) {
        uVar10 = 1;
LAB_00002acd:
        func_00110330(iVar6,uVar10);
      }
    }
    else {
      if (*(int *)(iVar2 + 0xc14) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc14),1);
      }
      if (*(int *)(iVar2 + 0xc1c) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc1c),1);
      }
      if (*(int *)(iVar2 + 0xc18) != 0) {
        func_00110330(*(int *)(iVar2 + 0xc18),0);
      }
      iVar6 = *(int *)(iVar2 + 0xc20);
      if (iVar6 != 0) {
        uVar10 = 0;
        goto LAB_00002acd;
      }
    }
    if (*(float *)(iVar2 + 0xbfc) < (float)param_1[0x2b]) {
      func_000D9BF0(param_1[1]);
      func_000DA0A0();
      param_1[0x10] = D_0031E518;
      param_1[0x11] = D_0031E51C;
      param_1[0x12] = D_0031E520;
      func_000DA570();
    }
  }
  func_00011CB0(local_9c0,param_1 + 4);
  func_0012ED20(&local_a28,param_1[1],0xbf800000);
  func_0012F7A0(&local_a28,param_1 + 4);
  local_990 = local_a28;
  local_98c = local_a24;
  local_988 = local_a20;
  func_001105E0(param_1[1],local_9c0,0);
  if (*(char *)(param_1 + 0x30) != '\0') {
    func_00110000(param_1[1]);
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
_L000DBC6C:
  return;
}
