/* _func_00035770: the closest attempt so far, 23.4% match, by autopilot; it belongs in src/auto/text_00035770.cpp */

void func_00035770(int param_1, undefined4 *param_2)
{
  int func_0012F7A0(...);
  int func_00069E60(...);
  int func_0012F610(...);
  int func_000A2310(...);
  int func_0009C7A0(...);
  extern undefined D_001D42A4;
  int func_000A22B0(...);
  int func_00011CB0(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_0006D7A0(...);
  extern undefined D_001D3CD4;
  int func_000A2350(...);
  int func_0013E469(...);
  extern undefined D_001D3CB8;
  int func_0009C590(...);
  int func_0009D3E0(...);
  extern undefined D_002EE940;
  extern undefined4 D_002EE970;
  extern undefined4 D_002EE974;
  extern undefined4 D_002EE978;
  extern undefined4 D_002EE980;
  extern undefined4 D_002EE984;
  extern undefined4 D_002EE988;
  extern undefined D_002EE9A0;
  extern undefined4 D_002EE9D0;
  extern undefined4 D_002EE9D4;
  extern undefined4 D_002EE9D8;
  extern undefined4 D_002EE9E0;
  extern undefined4 D_002EE9E4;
  extern undefined4 D_002EE9E8;
  int func_0012E6D0(...);
  int func_0012E650(...);
  extern undefined4 D_001D314C;
  int func_0012ED20(...);
  extern undefined4 D_001D290C;
  extern undefined4 D_001D27B0;
  int func_0012E5F0(...);
  int func_000A2370(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00131550(...);
  int func_00130DD0(...);
  int func_0012E8C0(...);
  extern undefined4 D_001D2A28;
  extern undefined4 D_001D3334;
  int func_00110060(...);
  extern undefined4 D_00307D08;
  extern undefined4 D_00313B34;
  extern undefined4 D_001D29E0;
  extern undefined4 D_00313AD0;
  extern undefined4 D_001D4208;
  extern undefined4 D_001D4204;
  int func_0012F0F0(...);
  int func_00068DA0(...);
  extern undefined4 D_00313B2C;
  extern undefined4 D_001D27B8;
  extern undefined4 D_00313B3C;
  extern undefined4 D_001E461C;
  extern undefined4 D_001D35F8;
  extern undefined D_00307CF8;
  extern undefined4 D_001D2B64;
  extern undefined4 D_001D42A0;
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D2804;
  extern undefined4 D_001D2B98;
  int func_000A23B0(...);
  extern undefined4 D_001D429C;
  extern undefined4 D_001D2BF4;
  extern undefined4 D_001D4298;
  float fVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  longdouble lVar12;
  longdouble lVar13;
  float local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  float local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  float local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  float local_29c;
  float local_294;
  undefined1 local_290 [32];
  undefined1 local_270 [16];
  undefined4 local_260;
  float local_25c;
  undefined4 local_258;
  undefined1 local_250 [48];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 local_210 [64];
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  byte local_190;
  undefined4 local_138;
  undefined4 local_90;
  undefined4 local_84;
  undefined1 local_68 [100];
  
  bVar11 = 0;
  switch(param_2[199]) {
  case 0:
    local_2cc = *(undefined4 *)(param_1 + 0xe8);
    local_2c4 = *(float *)(param_1 + 0xf0);
    local_2c8 = *(undefined4 *)(param_1 + 0xec);
    puVar6 = param_2 + 4;
    local_2bc = 0;
    local_2b8 = 0xc2480000;
    local_2b4 = 0.0;
    local_29c = (float)param_2[0x46] + (float)param_2[0x46] + local_2c4;
    local_2a4 = local_2cc;
    local_2a0 = local_2c8;
    func_0012F7A0(&local_2cc,puVar6);
    func_0012F7A0(&local_2a4,puVar6);
    cVar4 = func_00069E60(&local_2cc,&local_2a4,0x3c00,local_68,0);
    if (cVar4 != '\0') {
      local_2b4 = local_2b4 - (float)param_2[0x46];
    }
    func_0012F610(&local_2bc,puVar6);
    lVar12 = (longdouble)func_000A2310(param_1 + 100);
    puVar5 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D42A4),0);
    func_000A22B0(param_1 + 100,1,*puVar5,puVar5[1],puVar5[2],0);
    param_2[199] = 1;
    func_00011CB0(local_250,puVar6);
    func_0012F5B0(&local_2b0,param_2 + 0x44,puVar6);
    func_0012E590(&local_2b0,&local_2bc);
    func_00011CB0(local_290,local_250);
    puVar6 = &local_1d0;
    for (iVar10 = 0x58; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + (uint)bVar11 * -2 + 1;
    }
    local_90 = 0;
    local_1cc = local_2b0;
    local_1c8 = local_2ac;
    local_1d0 = 0x38;
    local_1c4 = local_2a8;
    local_84 = 0x3c00;
    func_0006D7A0(param_1,local_250,&local_1d0);
    if ((local_190 & 0x20) != 0) {
      puVar6 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3CD4),0);
      func_000A22B0(param_1 + 100,2,*puVar6,puVar6[1],puVar6[2],0);
      func_000A2350(param_1 + 100,(float)lVar12);
      *param_2 = 0x10;
      param_2[0x27] = 0xc3480000;
      param_2[0x6c] = local_138;
      func_0013E469(local_210,((undefined *)&D_001D3CB8),*(undefined4 *)(param_1 + 0xc));
      uVar7 = func_0009C590(local_210);
      func_0009D3E0(uVar7);
      return;
    }
    local_2e0 = *(undefined4 *)(param_1 + 0xe8);
    local_2dc = *(undefined4 *)(param_1 + 0xec);
    local_2d8 = *(undefined4 *)(param_1 + 0xf0);
    func_0012F7A0(&local_2e0,param_2 + 4);
    func_00011CB0(((undefined *)&D_002EE940),param_2 + 4);
    D_002EE970 = local_2e0;
    D_002EE974 = local_2dc;
    D_002EE978 = local_2d8;
    D_002EE980 = *(undefined4 *)(param_1 + 0xf4);
    D_002EE984 = *(undefined4 *)(param_1 + 0xf8);
    D_002EE988 = *(undefined4 *)(param_1 + 0xfc);
    local_2e0 = *(undefined4 *)(param_1 + 0xe8);
    local_2dc = *(undefined4 *)(param_1 + 0xec);
    local_2d8 = *(undefined4 *)(param_1 + 0xf0);
    func_0012F7A0(&local_2e0,local_250);
    func_00011CB0(((undefined *)&D_002EE9A0),local_250);
    D_002EE9D0 = local_2e0;
    D_002EE9D4 = local_2dc;
    D_002EE9D8 = local_2d8;
    D_002EE9E0 = *(undefined4 *)(param_1 + 0xf4);
    D_002EE9E4 = *(undefined4 *)(param_1 + 0xf8);
    D_002EE9E8 = *(undefined4 *)(param_1 + 0xfc);
    puVar6 = param_2 + 0xd9;
    func_0012E6D0(puVar6,&local_220,&local_260);
    func_0012E650(&local_2b0,&local_2bc);
    if ((float)param_2[0xda] <= D_001D314C) {
      func_0012E650(puVar6,&local_2b0);
      param_2[0xdc] = local_260;
      param_2[0xdd] = local_25c;
      param_2[0xde] = local_258;
      param_2[0xdf] = local_220;
      param_2[0xe0] = local_21c;
      param_2[0xe1] = local_218;
    }
    else {
      func_0012ED20(puVar6,&local_2b0,0xbf800000);
      param_2[0xdc] = local_260;
      param_2[0xdd] = local_25c;
      param_2[0xde] = local_258;
      param_2[0xdf] = local_260;
      param_2[0xe0] = local_25c;
      param_2[0xe1] = local_258;
    }
  case 1:
    iVar10 = param_1 + 100;
    lVar12 = (longdouble)func_000A2310(iVar10);
    local_294 = (float)lVar12;
    piVar8 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D42A4),0);
    fVar1 = (float)piVar8[1];
    if (piVar8[1] < 0) {
      fVar1 = fVar1 + D_001D290C;
    }
    local_2d0 = piVar8[1] - *piVar8;
    fVar3 = (float)local_2d0;
    if (local_2d0 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    func_0012ED20(&local_2cc,param_2 + 0xd9,D_001D27B0 - (fVar1 - local_294) / fVar3);
    func_0012E5F0(param_2 + 0x10,param_2 + 0xdc,&local_2cc);
    iVar9 = func_000A2370(iVar10);
    if (iVar9 == 0) {
      param_2[0x10] = param_2[0xdf];
      param_2[0x11] = param_2[0xe0];
      param_2[0x12] = param_2[0xe1];
      func_001105E0(*(undefined4 *)(param_1 + 0x2c),param_2 + 4,1);
      func_00110000(*(undefined4 *)(param_1 + 0x2c));
      param_2[199] = 2;
      puVar6 = (undefined4 *)param_2[0xd4];
      func_000A22B0(iVar10,2,*puVar6,puVar6[1],puVar6[2],0);
      lVar12 = (longdouble)func_00131550(-((float)param_2[0xc] / (float)param_2[0xe]));
      fVar1 = (float)lVar12;
      local_2b0 = 0;
      local_2ac = 0x3f800000;
      local_2a8 = 0;
      local_2bc = 0;
      local_2b8 = 0;
      local_2b4 = 1.0;
      func_00130DD0(&local_2e0,&local_2bc,&local_2b0,fVar1);
      lVar12 = (longdouble)func_0012E8C0(&local_2e0,param_2 + 0xc);
      if (lVar12 < (longdouble)D_001D2A28) {
        fVar1 = fVar1 + D_001D3334;
      }
      param_2[0xd6] = 0;
      param_2[0xd7] = fVar1;
      return;
    }
    break;
  case 2:
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_290);
    local_2e0 = 0x3f800000;
    local_2dc = 0;
    local_2d8 = 0;
    local_2d4 = 0;
    local_2cc = 0;
    local_2c8 = 0x3f800000;
    local_2c4 = 0.0;
    local_2c0 = 0;
    param_2[0xd7] =
         (float)param_2[0xd7] -
         *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18) * D_001D29E0;
    fVar1 = (float)param_2[0xd6] -
            *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) * D_001D29E0;
    bVar2 = D_001D4208 <= fVar1;
    param_2[0xd6] = fVar1;
    if (bVar2) {
      if (D_001D4204 < fVar1) {
        param_2[0xd6] = 0x3fc6d3f3;
      }
    }
    else {
      param_2[0xd6] = 0xbfc6d3f3;
    }
    local_2a4 = *(undefined4 *)(param_1 + 0xe8);
    local_2a0 = *(undefined4 *)(param_1 + 0xec);
    local_29c = *(float *)(param_1 + 0xf0);
    func_0012F7A0(&local_2a4,local_290);
    func_0012F0F0(local_290);
    local_2c0 = param_2[0xd7];
    local_2d4 = param_2[0xd6];
    func_00068DA0(local_290,&local_2cc,0);
    func_0012F610(&local_2e0,local_290);
    func_00068DA0(local_290,&local_2e0,0);
    if ((*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B2C * 0x18) == D_001D27B8) &&
       (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B3C * 0x18) == D_001D27B8)) {
      local_25c = local_25c - D_001E461C * D_001D35F8;
    }
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_290,1);
    func_00011CB0(param_2 + 4,local_290);
    param_1 = param_1 + 100;
    param_2[0xc6] = D_001E461C + (float)param_2[0xc6];
    lVar12 = (longdouble)func_000A2310(param_1);
    piVar8 = (int *)param_2[0xd4];
    lVar13 = (longdouble)piVar8[1];
    if (piVar8[1] < 0) {
      lVar13 = lVar13 + (longdouble)D_001D290C;
    }
    if (lVar12 <= lVar13) {
      iVar9 = *piVar8;
      iVar10 = *piVar8;
    }
    else {
      iVar9 = *(int *)param_2[0xd5];
      iVar10 = *(int *)param_2[0xd5];
    }
    lVar13 = (longdouble)iVar10;
    if (iVar9 < 0) {
      lVar13 = lVar13 + (longdouble)D_001D290C;
    }
    D_00307CF8 = 0;
    local_2e4 = (float)(lVar12 - lVar13);
    if (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B2C * 0x18) <= D_001D27B8) {
      if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313B3C * 0x18) < 1) {
        fVar1 = (float)param_2[0xc5] - D_001D2B64;
      }
      else {
        D_00307CF8 = 1;
        if (*(char *)(param_2 + 0xd8) != '\0') {
          *(undefined1 *)(param_2 + 0xd8) = 0;
          fVar1 = (float)*(int *)param_2[0xd4];
          if (*(int *)param_2[0xd4] < 0) {
            fVar1 = fVar1 + D_001D290C;
          }
          local_2e4 = fVar1 + local_2e4;
        }
        puVar6 = (undefined4 *)param_2[0xd4];
        func_000A22B0(param_1,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
        func_000A2350(param_1,local_2e4);
        if (D_001D42A0 <= (float)param_2[0xc5]) {
          fVar1 = (float)param_2[0xc5] - D_001D31C8;
        }
        else {
          fVar1 = (float)param_2[0xc5] + D_001D2804;
        }
      }
      param_2[0xc5] = fVar1;
    }
    else {
      fVar1 = (float)param_2[0xc5] + D_001D2B64;
      param_2[0xc5] = fVar1;
      if (D_001D2B98 < fVar1) {
        param_2[0xc5] = 0x43960000;
      }
      if (*(char *)(param_2 + 0xd8) == '\0') {
        puVar6 = (undefined4 *)param_2[0xd5];
        *(undefined1 *)(param_2 + 0xd8) = 1;
        func_000A22B0(param_1,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
        fVar1 = (float)*(int *)param_2[0xd5];
        if (*(int *)param_2[0xd5] < 0) {
          fVar1 = fVar1 + D_001D290C;
        }
        func_000A2350(param_1,fVar1 + local_2e4);
      }
    }
    if ((float)param_2[0xc5] < D_001D27B8) {
      param_2[0xc5] = 0;
    }
    func_000A23B0(param_1,(float)param_2[0xc5] * D_001D429C + *(float *)(param_2[0xd4] + 8));
    func_0012ED20(param_2 + 0x26,local_270,param_2[0xc5]);
    return;
  case 3:
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_250);
    local_2e0 = 0x3f800000;
    local_2dc = 0;
    local_2d8 = 0;
    local_2d4 = 0;
    local_2cc = 0;
    local_2c8 = 0x3f800000;
    local_2c4 = 0.0;
    local_2c0 = 0;
    if ((float)param_2[0xd7] <= D_001D2BF4) {
      if (D_001D4298 <= (float)param_2[0xd7]) {
        param_2[0xd7] = 0;
      }
      else {
        param_2[0xd7] = (float)param_2[0xd7] + D_001D2BF4;
      }
    }
    else {
      param_2[0xd7] = (float)param_2[0xd7] - D_001D2BF4;
    }
    if ((float)param_2[0xd6] <= D_001D2BF4) {
      if (D_001D4298 <= (float)param_2[0xd6]) {
        param_2[0xd6] = 0;
      }
      else {
        param_2[0xd6] = (float)param_2[0xd6] + D_001D2BF4;
      }
    }
    else {
      param_2[0xd6] = (float)param_2[0xd6] - D_001D2BF4;
    }
    local_2a4 = *(undefined4 *)(param_1 + 0xe8);
    local_2a0 = *(undefined4 *)(param_1 + 0xec);
    local_29c = *(float *)(param_1 + 0xf0);
    func_0012F7A0(&local_2a4,local_250);
    func_0012F0F0(local_250);
    local_2c0 = param_2[0xd7];
    local_2d4 = param_2[0xd6];
    func_00068DA0(local_250,&local_2cc,0);
    func_0012F610(&local_2e0,local_250);
    func_00068DA0(local_250,&local_2e0,0);
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_250,1);
    func_00011CB0(param_2 + 4,local_250);
    iVar10 = func_000A2370(param_1 + 100);
    if (iVar10 == 0) {
      *param_2 = 0x21;
    }
  }
  return;
}
