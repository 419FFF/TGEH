/* _func_000188E0: the closest attempt so far, 80.5% match, by autopilot; it belongs in src/auto/text_000188E0.cpp */

void func_000188E0(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_0009C7A0(...);
  extern undefined D_001D2CC4;
  extern undefined D_001D2CB0;
  int func_0013E469(...);
  extern undefined D_001D2CA8;
  int func_0009C6A0(...);
  int func_00110330(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00115100(...);
  extern undefined D_001D2CA0;
  extern undefined D_001D2C98;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_34 [52];
  
  puVar1 = (undefined4 *)func_00116A90(0x330,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar1[0xb5] = *(undefined4 *)(param_1 + 0x130);
  func_0004FA80(param_1,puVar1 + 0x20);
  uVar2 = func_00048720(D_00307D10,0x11,puVar1[0xb5],param_1);
  puVar1[0x3a] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2CC4),0);
  puVar1[0x26] = uVar2;
  *puVar1 = 0;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2CB0),0);
  puVar1[0xb6] = *puVar3;
  uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c);
  iVar4 = 0;
  puVar3 = puVar1 + 0xb9;
  do {
    iVar4 = iVar4 + 1;
    func_0013E469(local_34,((undefined *)&D_001D2CA8),iVar4);
    iVar5 = func_0009C6A0(param_1,local_34);
    func_00110330(*(undefined4 *)(iVar5 + 0x2c),0);
    puVar3[-1] = iVar5;
    *puVar3 = 0;
    func_00110420(*(int *)(iVar5 + 0x2c),**(undefined4 **)(*(int *)(iVar5 + 0x2c) + 0x2c));
    func_00110480(uVar2,*(undefined4 *)(iVar5 + 0x2c),8);
    puVar3 = puVar3 + 5;
  } while (iVar4 < 3);
  uVar2 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D2CA0));
  puVar1[0xc9] = uVar2;
  uVar2 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D2C98));
  puVar1[0xca] = uVar2;
  puVar1[200] = 0;
  *(undefined1 *)(puVar1 + 0xcb) = 1;
  puVar1[0x26] = 0;
  return;
}
