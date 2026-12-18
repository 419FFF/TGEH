/* _func_0002C020: the closest attempt so far, 84.8% match, by autopilot; it belongs in src/auto/text_0002BFE0.cpp */

void func_0002C020(undefined4 *param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern undefined D_001D3A84;
  int func_0009C590(...);
  int func_00110300(...);
  extern undefined4 D_00308158;
  int func_00116FB0(...);
  extern undefined D_001D3A78;
  extern undefined D_001D3A70;
  extern undefined D_001D3A60;
  extern undefined D_001D3A58;
  extern undefined D_001D3A4C;
  extern undefined D_001D3A40;
  int func_00110060(...);
  int func_001100A0(...);
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  puVar1 = param_1;
  iVar3 = func_00116A90(0x80,1,1);
  puVar1[0x44] = iVar3;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A84),0);
  iVar5 = func_0009C590(*puVar4);
  if (iVar5 == 0) {
    uVar6 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),*puVar4,0);
    *(undefined4 *)(iVar3 + 4) = uVar6;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = puVar1[0xb];
  }
  if (*(int *)(iVar3 + 4) == 0) {
    func_00116FB0(puVar1[0x44]);
    return;
  }
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A78),0);
  *(undefined4 *)(iVar3 + 0x6c) = *puVar4;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A70),0);
  *(undefined4 *)(iVar3 + 0x5c) = *puVar4;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,0x3f80,0);
  *(undefined4 *)(iVar3 + 100) = *puVar4;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A60),0);
  *(undefined4 *)(iVar3 + 0x60) = *puVar4;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A58),0);
  *(undefined4 *)(iVar3 + 0x68) = *puVar4;
  piVar7 = (int *)func_0009C7A0(puVar1,((undefined *)&D_001D3A4C),0);
  if ((piVar7 == (int *)0x0) || (*piVar7 != 0x3f800000)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(iVar3 + 0x78) = uVar2;
  puVar4 = (undefined4 *)func_0009C7A0(puVar1,((undefined *)&D_001D3A40),0);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x74) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x74) = *puVar4;
  }
  func_00110060(*(undefined4 *)(iVar3 + 4),iVar3 + 0x10);
  func_001100A0(puVar1[0xb],&param_1);
  *(undefined4 *)(iVar3 + 0x50) = *param_1;
  *(undefined4 *)(iVar3 + 0x54) = param_1[1];
  *(undefined4 *)(iVar3 + 0x58) = param_1[2];
  return;
}
