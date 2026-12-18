/* _func_000DBE00: the closest attempt so far, 60.2% match, by autopilot; it belongs in src/auto/text_000DBE00.cpp */

void func_000DBE00(void)
{
  extern undefined4 D_0031E514;
  int func_0012F610(...);
  int func_0012E5F0(...);
  int func_0012E6D0(...);
  int func_0012ED20(...);
  int func_0012E940(...);
  extern undefined4 D_001D31C8;
  int func_0012E590(...);
  extern undefined4 D_00307D08;
  extern undefined4 D_00313A88;
  int func_001031C0(...);
  extern undefined D_001DB5D0;
  int func_00103990(...);
  extern undefined4 D_001D28E0;
  int func_000D5170(...);
  extern undefined4 D_00313AF8;
  extern undefined D_001DB5C4;
  extern undefined4 D_001D2B64;
  int func_0009A8A0(...);
  extern undefined4 D_001D4270;
  extern undefined4 D_001D2BC0;
  int func_000DA2A0(...);
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  longdouble lVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  iVar4 = D_0031E514;
  iVar1 = D_0031E514 + 0x4b0;
  switch(*(undefined4 *)(D_0031E514 + 0x49c)) {
  case 0:
    local_18 = 0;
    local_14 = 0x43c80000;
    local_10 = 0;
    func_0012F610(&local_18,D_0031E514 + 0x410);
    func_0012E5F0(iVar4 + 0x490,iVar4 + 0x440,&local_18);
    *(undefined4 *)(iVar4 + 0x49c) = 1;
    break;
  case 1:
    iVar2 = D_0031E514 + 0x440;
    func_0012E6D0(local_c,D_0031E514 + 0x490,iVar2);
    func_0012ED20(&local_18,local_c,0x3f000000);
    lVar7 = (longdouble)func_0012E940(&local_18);
    if (lVar7 <= (longdouble)D_001D31C8) {
      *(undefined4 *)(iVar4 + 0x49c) = 2;
    }
    else {
      func_0012E590(iVar2,&local_18);
    }
    break;
  case 2:
    if ((*(int *)(D_0031E514 + 0x5e4) == 1) &&
       (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A88 * 0x18) != 0)) {
      *(undefined4 *)(D_0031E514 + 0x49c) = 3;
    }
    break;
  case 3:
    local_18 = 0;
    local_14 = 0xc3c80000;
    local_10 = 0;
    func_0012F610(&local_18,D_0031E514 + 0x410);
    func_0012E5F0(iVar4 + 0x490,iVar4 + 0x440,&local_18);
    *(undefined4 *)(iVar4 + 0x49c) = 4;
    break;
  case 4:
    iVar2 = D_0031E514 + 0x440;
    func_0012E6D0(local_c,D_0031E514 + 0x490,iVar2);
    func_0012ED20(&local_18,local_c,0x3f000000);
    lVar7 = (longdouble)func_0012E940(&local_18);
    if (lVar7 <= (longdouble)D_001D31C8) {
      uVar6 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB5D0),0);
      func_00103990(uVar6);
      *(undefined4 *)(iVar4 + 0x49c) = 5;
    }
    else {
      func_0012E590(iVar2,&local_18);
    }
    break;
  case 5:
    if (*(int *)(D_0031E514 + 0x770) == 7) {
      if (*(int *)(D_0031E514 + 0x778) < 2) {
        fVar3 = *(float *)(D_0031E514 + 0x6d4) * D_001D28E0;
        *(int *)(D_0031E514 + 0x778) = *(int *)(D_0031E514 + 0x778) + 1;
        *(float *)(iVar4 + 0x6d4) = fVar3;
        *(float *)(iVar4 + 0x6e4) = *(float *)(iVar4 + 0x6e4) * D_001D28E0;
        *(float *)(iVar4 + 0x6f4) = *(float *)(iVar4 + 0x6f4) * D_001D28E0;
      }
      else {
        *(undefined4 *)(D_0031E514 + 0x770) = 9;
      }
    }
    if (*(int *)(iVar4 + 0x6a0) == 7) {
      *(undefined4 *)(iVar4 + 0x6a0) = 10;
      *(undefined4 *)(iVar4 + 0x68c) = 0xc1f00000;
      *(undefined4 *)(iVar4 + 0x690) = 0x42480000;
      *(undefined4 *)(iVar4 + 0x694) = 0;
    }
    *(undefined4 *)(iVar4 + 0x49c) = 0;
  }
  func_000D5170(iVar4 + 0x410,*(undefined4 *)(iVar4 + 0x404));
  switch(*(undefined4 *)(iVar4 + 0x5e4)) {
  case 1:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
      uVar6 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB5C4),0);
      func_00103990(uVar6);
      if (*(int *)(iVar4 + 0x49c) == 2) {
        local_18 = 0;
        local_14 = 0x42c80000;
        local_10 = 0;
        func_0012F610(&local_18,iVar4 + 0x4c0);
        func_0012E5F0(iVar4 + 0x5d0,iVar4 + 0x4f0,&local_18);
        *(undefined4 *)(iVar4 + 0x5e4) = 2;
        if (*(int *)(iVar4 + 0x770) == 7) {
          *(undefined4 *)(iVar4 + 0x770) = 8;
          *(undefined4 *)(iVar4 + 0x75c) = 0xc1f00000;
          *(undefined4 *)(iVar4 + 0x760) = 0x42480000;
          *(undefined4 *)(iVar4 + 0x764) = 0;
        }
        if (*(int *)(iVar4 + 0x6a0) == 7) {
          *(undefined4 *)(iVar4 + 0x6a0) = 8;
          *(undefined4 *)(iVar4 + 0x68c) = 0xc1700000;
          *(undefined4 *)(iVar4 + 0x690) = 0x42480000;
          *(undefined4 *)(iVar4 + 0x694) = 0;
        }
      }
    }
    break;
  case 2:
    func_0012E6D0(local_c,iVar4 + 0x5d0,iVar4 + 0x4f0);
    func_0012ED20(&local_18,local_c,0x3f000000);
    lVar7 = (longdouble)func_0012E940(&local_18);
    if (lVar7 <= (longdouble)D_001D2B64) {
      if (*(int *)(iVar4 + 0x830) == 1) {
        *(undefined4 *)(iVar4 + 0x830) = 2;
      }
      *(undefined4 *)(iVar4 + 0x5e4) = 3;
    }
    else {
      func_0012E590(iVar4 + 0x4f0,&local_18);
      func_0012E590(iVar4 + 0x580,&local_18);
      *(undefined4 *)(iVar4 + 0x820) = local_18;
      *(undefined4 *)(iVar4 + 0x824) = local_14;
      *(undefined4 *)(iVar4 + 0x828) = local_10;
    }
    break;
  case 3:
    *(undefined4 *)(iVar4 + 0x5dc) = 0;
    *(undefined4 *)(iVar4 + 0x5e0) = 0x3f060a92;
    *(undefined4 *)(iVar4 + 0x5e4) = 4;
    if (*(int *)(iVar4 + 0x830) == 2) {
      *(undefined4 *)(iVar4 + 0x830) = 3;
      lVar7 = (longdouble)func_0009A8A0();
      *(float *)(iVar4 + 0x82c) =
           (float)(-(lVar7 * (longdouble)D_001D4270 + (longdouble)D_001D31C8) *
                  (longdouble)D_001D2BC0);
      *(undefined4 *)(iVar4 + 0x820) = 0xc1700000;
      *(undefined4 *)(iVar4 + 0x824) = 0x42200000;
      *(undefined4 *)(iVar4 + 0x828) = 0;
    }
    break;
  case 4:
    cVar5 = func_000DA2A0(iVar1);
    if (cVar5 != '\0') {
      *(undefined4 *)(iVar4 + 0x5e4) = 5;
    }
    break;
  case 5:
    *(undefined4 *)(iVar4 + 0x5e0) = 0;
    *(undefined4 *)(iVar4 + 0x5e4) = 6;
    break;
  case 6:
    cVar5 = func_000DA2A0(iVar1);
    if (cVar5 != '\0') {
      local_18 = 0;
      local_14 = 0xc2c80000;
      local_10 = 0;
      func_0012F610(&local_18,iVar4 + 0x4c0);
      func_0012E5F0(iVar4 + 0x5d0,iVar4 + 0x4f0,&local_18);
      *(undefined4 *)(iVar4 + 0x5e4) = 7;
    }
    break;
  case 7:
    func_0012E6D0(local_c,iVar4 + 0x5d0,iVar4 + 0x4f0);
    func_0012ED20(&local_18,local_c,0x3f000000);
    lVar7 = (longdouble)func_0012E940(&local_18);
    if (lVar7 <= (longdouble)D_001D2B64) {
      *(undefined4 *)(iVar4 + 0x5e4) = 1;
    }
    else {
      func_0012E590(iVar4 + 0x4f0,&local_18);
      func_0012E590(iVar4 + 0x580,&local_18);
    }
  }
  func_000D5170(iVar4 + 0x4c0,*(undefined4 *)(iVar4 + 0x4b4));
  func_000D5170(iVar4 + 0x550,*(undefined4 *)(iVar4 + 0x544));
  return;
}
