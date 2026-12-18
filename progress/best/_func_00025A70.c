/* _func_00025A70: the closest attempt so far, 93.7% match, by you; it belongs in src/auto/text_00025990.cpp */

void func_00025A70(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_00056D50(...);
  int func_0009C6A0(...);
  extern undefined D_001D35EC;
  int func_0011DF00(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D35E4;
  extern undefined D_001D35D8;
  extern undefined D_001D35C8;
  extern undefined D_001D35BC;
  extern undefined D_001D35B0;
  int func_00131990(...);
  extern undefined D_001D29C7;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = (undefined4 *)func_00116A90(0x27c,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar4 = puVar1;
  for (iVar3 = 0x9f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  puVar4 = puVar1 + 1;
  func_0004FA80(param_1,puVar4);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined1 *)((int)puVar1 + 0x99) = 0;
  *(undefined1 *)((int)puVar1 + 0x9a) = 0;
  puVar1[0x1a] = *(undefined4 *)(param_1 + 0x134);
  iVar3 = (int)(*(float *)(param_1 + 0x138) / *(float *)(puVar1[0x1a] + 0x74));
  puVar1[0x21] = (unsigned int)iVar3 << 1;
  uVar2 = func_00048720(D_00307D10,(unsigned int)iVar3 << 1,puVar1[0x1a],param_1);
  puVar1[0x1b] = uVar2;
  puVar1[0x19] = *(undefined4 *)(param_1 + 0x130);
  *puVar4 = 5;
  func_00056D50(param_1,puVar4);
  iVar3 = func_0009C6A0(param_1,((undefined *)&D_001D35EC));
  puVar1[0x9b] = iVar3;
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0x158);
    puVar1[0x9c] = uVar2;
    func_0011DF00(uVar2);
    puVar1[0xd] = 0;
  }
  func_00045A60(param_1);
  if (puVar1[0x9b] != 0) {
    uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D35E4));
    puVar1[0x96] = uVar2;
  }
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D35D8));
  puVar1[0x97] = uVar2;
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D35C8));
  puVar1[0x98] = uVar2;
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D35BC));
  puVar1[0x99] = uVar2;
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D35B0));
  puVar1[0x9a] = uVar2;
  func_00131990(((undefined *)&D_001D29C7));
  puVar1[0x9e] = 0xffffffff;
  return;
}
