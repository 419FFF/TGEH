/* _func_00038830: the closest attempt so far, 48.6% match, by autopilot; it belongs in src/auto/text_00038830.cpp */

void func_00038830(int param_1, int param_2)
{
  int func_0009C7A0(...);
  extern undefined D_001D43EC;
  int func_000A22B0(...);
  extern float D_001D3B20;
  extern float D_001D27B8;
  extern undefined4 D_001D28E4;
  int func_00110300(...);
  extern undefined D_001D3BBC;
  int func_00110330(...);
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D43EC),0);
  func_000A22B0(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  bVar1 = D_001D3B20 <= *(float *)(param_2 + 0x9c);
  *(undefined4 *)(param_2 + 0x310) = 0;
  *(undefined4 *)(param_2 + 0x314) = 0;
  *(undefined4 *)(param_2 + 0x318) = 0;
  *(undefined1 *)(param_2 + 0x1a8) = 1;
  if (bVar1) {
    if (*(float *)(param_2 + 0x9c) < D_001D27B8) {
      *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * D_001D28E4;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x9c) = 0xc2960000;
  }
  uVar3 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D3BBC),0);
  *(undefined4 *)(param_2 + 0x31c) = uVar3;
  func_00110330();
  return;
}
