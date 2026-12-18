/* _func_0002C640: the closest attempt so far, 92.2% match, by autopilot; it belongs in src/auto/text_0002BFE0.cpp */

void func_0002C640(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D3AD4;
  extern char D_001D3ACC;
  extern char D_001D3A70;
  extern char D_001D3AC4;
  extern char D_001D3A60;
  extern char D_001D3A58;
  extern char D_001D3ABC;
  extern char D_001D3AB4;
  extern float D_001D27B8;
  extern char D_001D3A40;
  void func_00110060(int, int *);
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  iVar2 = func_00116A90(0x80,1,1);
  *(int *)(param_1 + 0x110) = iVar2;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3AD4),1);
  *(undefined4 *)(iVar2 + 0x68) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3ACC),1);
  *(undefined4 *)(iVar2 + 0x6c) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3A70),1);
  *(undefined4 *)(iVar2 + 0x50) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,0x3f80,1);
  *(undefined4 *)(iVar2 + 0x58) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3AC4),1);
  *(undefined4 *)(iVar2 + 0x60) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3A60),1);
  *(undefined4 *)(iVar2 + 0x54) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3A58),1);
  *(undefined4 *)(iVar2 + 0x5c) = *puVar3;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3ABC),1);
  *(undefined4 *)(iVar2 + 100) = *puVar3;
  pfVar4 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D3AB4),0);
  if ((pfVar4 == (float *)0x0) || (*pfVar4 == D_001D27B8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(iVar2 + 0x78) = uVar1;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3A40),0);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x74) = *puVar3;
    func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (int *)(iVar2 + 0x10));
    return;
  }
  *(undefined4 *)(iVar2 + 0x74) = 0;
  func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (int *)(iVar2 + 0x10));
  return;
}
