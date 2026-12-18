/* _func_000B9390: the closest attempt so far, 50.4% match, by autopilot; it belongs in src/auto/text_000B9390.cpp */

void func_000B9390(void)
{
  extern undefined4 D_00314240;
  int func_00110330(...);
  int func_0005CCC0(...);
  int func_0012F120(...);
  extern undefined4 D_00313F70;
  extern undefined4 D_00313F74;
  extern undefined4 D_00313F78;
  int func_00011E30(...);
  extern undefined D_002EECC0;
  int func_00103990(...);
  extern undefined4 D_00314050;
  extern undefined4 D_00313F80;
  extern undefined4 D_003142E4;
  int func_000B54A0(...);
  int func_000B54B0(...);
  extern undefined4 D_00314054;
  extern undefined4 D_001D27EC;
  int func_000B8A40(...);
  int func_000B88B0(...);
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D9074;
  int func_00110060(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int func_00131210(...);
  extern undefined4 D_001D314C;
  extern undefined4 D_001D27B0;
  int func_000B7320(...);
  extern undefined4 D_001D288C;
  extern undefined4 D_001E461C;
  float fVar1;
  int iVar2;
  char cVar3;
  longdouble lVar4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  iVar2 = D_00314240;
  switch(*(undefined4 *)(D_00314240 + 0x1940)) {
  case 0:
    func_00110330(*(undefined4 *)(D_00314240 + 0x18a4),1);
    *(undefined4 *)(iVar2 + 0x1934) = 0;
    *(undefined4 *)(iVar2 + 0x193c) = 0;
    *(undefined4 *)(iVar2 + 0x1938) = 0x3d567750;
    *(undefined4 *)(iVar2 + 0x1940) = 1;
    func_0005CCC0(0xe);
    func_0012F120(local_90);
    local_60 = D_00313F70;
    local_5c = D_00313F74;
    local_58 = D_00313F78;
    local_9c = 0x447a0000;
    local_98 = 0x3f860a92;
    local_94 = 0xbfc90fdb;
    func_00011E30(local_90,((undefined *)&D_002EECC0),&local_9c);
    func_00103990(D_00314050,0);
    D_00313F80 = 0.0;
    if (D_003142E4 == 1) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 2;
      D_00314054 = 0xc0a00000;
      return;
    }
    if (D_003142E4 == 4) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 5;
      D_00314054 = 0xc0a00000;
      return;
    }
    break;
  case 1:
    if (D_001D27EC < D_00313F80) {
      cVar3 = func_000B8A40();
      if (cVar3 == '\0') {
        return;
      }
      *(undefined4 *)(iVar2 + 0x1940) = 2;
      *(undefined4 *)(iVar2 + 0x193c) = 0xbd0efa35;
      func_000B88B0();
      return;
    }
    goto LAB_000022c7;
  case 2:
    *(float *)(D_00314240 + 0x1930) =
         *(float *)(D_00314240 + 0x193c) + *(float *)(D_00314240 + 0x1930);
    if (D_001D27B8 <= *(float *)(iVar2 + 0x193c)) {
      fVar1 = *(float *)(iVar2 + 0x193c) * D_001D9074;
    }
    else {
      fVar1 = -*(float *)(iVar2 + 0x193c);
    }
    *(float *)(iVar2 + 0x193c) = fVar1;
    func_00110060(*(undefined4 *)(iVar2 + 0x18a4),local_50);
    func_0012FE20(local_50,0,0,*(undefined4 *)(iVar2 + 0x1930));
    func_001105E0(*(undefined4 *)(iVar2 + 0x18a4),local_50,0);
    lVar4 = (longdouble)func_00131210(*(undefined4 *)(iVar2 + 0x193c));
    if (lVar4 < (longdouble)D_001D314C) {
      *(undefined4 *)(iVar2 + 0x1940) = 3;
      return;
    }
    break;
  case 3:
    *(undefined4 *)(D_00314240 + 0x1930) = 0;
    *(undefined4 *)(iVar2 + 0x1934) = 0xbfc90fdb;
    *(undefined4 *)(iVar2 + 0x193c) = 0;
    *(undefined4 *)(iVar2 + 0x1938) = 0xbd567750;
    *(undefined4 *)(iVar2 + 0x1940) = 4;
    return;
  case 4:
    cVar3 = func_000B8A40();
    if (cVar3 != '\0') {
      D_00313F80 = 0.0;
      *(undefined4 *)(iVar2 + 0x1940) = 5;
      func_00110330(*(undefined4 *)(iVar2 + 0x18a4),0);
      return;
    }
    break;
  case 5:
    if (D_001D27B0 < D_00313F80) {
      D_00314054 = 0;
      D_00313F80 = -1.0;
      func_000B7320();
      return;
    }
    if (D_00313F80 <= D_001D288C) {
      return;
    }
LAB_000022c7:
    D_00313F80 = D_001E461C + D_00313F80;
  }
  return;
}
