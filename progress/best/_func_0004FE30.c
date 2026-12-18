/* _func_0004FE30: the closest attempt so far, 59.8% match, by autopilot; it belongs in src/auto/text_0004F9B0.cpp */

void func_0004FE30(int param_1, int param_2)
{
  int func_000A22B0(...);
  extern undefined4 D_001D290C;
  int func_000120B0(...);
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  
  puVar1 = *(undefined4 **)(param_2 + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    fVar3 = 1.0;
  }
  else {
    func_000A22B0(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    piVar2 = *(int **)(param_2 + 0x24);
    fVar3 = (float)(piVar2[1] - *piVar2);
    if (piVar2[1] - *piVar2 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    fVar3 = fVar3 / (float)piVar2[2];
  }
  func_000120B0(param_1 + 0x150,fVar3,0,0);
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x80;
  *(undefined4 *)(param_2 + 0x98) = 0x82;
  return;
}
