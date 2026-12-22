/* _func_0001E550: the closest attempt so far, 90.1% match, by autopilot; it belongs in src/auto/text_0001E550.cpp */

void func_0001E550(int param_1)
{
  char *func_00116A90(int, int, int);
  int func_0004FA80(...);
  int func_0013E3F4(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_00056D50(...);
  int func_00110300(...);
  extern undefined D_001D31AC;
  extern undefined D_001D31A0;
  int func_0009C6A0(...);
  int func_0009C7A0(...);
  extern undefined D_001D2878;
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D3188;
  extern undefined D_001D3178;
  extern undefined D_001D3168;
  extern undefined D_001D3160;
  extern undefined D_001D3150;
  int func_00131990(...);
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  
  bVar8 = 0;
  puVar3 = (undefined4 *)func_00116A90((int)(0x28c), (int)(1), (int)(1));
  *(undefined4 **)(param_1 + 0x110) = puVar3;
  puVar7 = puVar3;
  for (iVar6 = 0xa3; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + (uint)bVar8 * -2 + 1;
  }
  puVar7 = puVar3 + 2;
  func_0004FA80(param_1,puVar7);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined1 *)((int)puVar3 + 0x9d) = 1;
  puVar3[0xe] = 0;
  puVar3[0x1b] = *(undefined4 *)(param_1 + 0x134);
  iVar6 = func_0013E3F4();
  puVar3[0x22] = iVar6 << 1;
  uVar4 = func_00048720(D_00307D10,iVar6 << 1,puVar3[0x1b],param_1);
  puVar3[0x1c] = uVar4;
  puVar3[0x1a] = *(undefined4 *)(param_1 + 0x130);
  *puVar7 = 5;
  func_00056D50(param_1,puVar7);
  uVar4 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D31AC),0x18);
  puVar3[0x9c] = uVar4;
  uVar4 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D31A0),0x18);
  puVar3[0x9d] = uVar4;
  uVar4 = func_0009C6A0(param_1,0x3ff0);
  puVar3[0x9e] = uVar4;
  uVar4 = func_0009C6A0(param_1,0x4000);
  puVar3[0x9f] = uVar4;
  iVar5 = func_0009C7A0(param_1,((undefined *)&D_001D2878),0);
  iVar6 = puVar3[0x9e];
  iVar1 = *(int *)(iVar6 + 0x110);
  if (iVar1 == 0) {
    if (iVar5 != 0) {
      uVar2 = func_0013E3F4();
      *(undefined1 *)(iVar6 + 0x13c) = uVar2;
    }
    *(undefined4 *)(iVar6 + 0x130) = 0xc3fa0000;
    *(undefined4 *)(iVar6 + 0x134) = 0x3e32b8c3;
    *(undefined4 *)(iVar6 + 0x138) = 0x40200000;
  }
  else {
    if (iVar5 != 0) {
      uVar2 = func_0013E3F4();
      *(undefined1 *)(iVar1 + 0x5c) = uVar2;
    }
    *(undefined4 *)(iVar1 + 0x3c) = 0xc3fa0000;
    *(undefined4 *)(iVar1 + 0x40) = 0x3e32b8c3;
    *(undefined4 *)(iVar1 + 0x48) = 0x40200000;
  }
  iVar6 = puVar3[0x9f];
  iVar1 = *(int *)(iVar6 + 0x110);
  if (iVar1 == 0) {
    if (iVar5 != 0) {
      uVar2 = func_0013E3F4();
      *(undefined1 *)(iVar6 + 0x13c) = uVar2;
    }
    *(undefined4 *)(iVar6 + 0x130) = 0xc3fa0000;
    *(undefined4 *)(iVar6 + 0x134) = 0x3e32b8c3;
    *(undefined4 *)(iVar6 + 0x138) = 0x40200000;
  }
  else {
    if (iVar5 != 0) {
      uVar2 = func_0013E3F4();
      *(undefined1 *)(iVar1 + 0x5c) = uVar2;
    }
    *(undefined4 *)(iVar1 + 0x3c) = 0xc3fa0000;
    *(undefined4 *)(iVar1 + 0x40) = 0x3e32b8c3;
    *(undefined4 *)(iVar1 + 0x48) = 0x40200000;
  }
  puVar3[0xa2] = 0xffffffff;
  puVar3[0xa1] = 0xffffffff;
  puVar3[1] = 0;
  func_00045A60(param_1);
  uVar4 = func_000A1BB0(param_1,((undefined *)&D_001D3188));
  puVar3[0x97] = uVar4;
  uVar4 = func_000A1BB0(param_1,((undefined *)&D_001D3178));
  puVar3[0x98] = uVar4;
  uVar4 = func_000A1BB0(param_1,((undefined *)&D_001D3168));
  puVar3[0x99] = uVar4;
  uVar4 = func_000A1BB0(param_1,((undefined *)&D_001D3160));
  puVar3[0x9a] = uVar4;
  uVar4 = func_000A1BB0(param_1,((undefined *)&D_001D3150));
  puVar3[0x9b] = uVar4;
  func_00131990();
  return;
}
