/* _func_0001CB60: the closest attempt so far, 94.5% match, by permuter; it belongs in src/auto/text_0001BE60.cpp */

void func_0001CB60(int param_1)
{
  int func_000688D0(...);
  int func_0011D310(...);
  extern undefined4 D_003281E4;
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  
  func_000688D0(*(undefined4 *)(param_1 + 0x2c));
  iVar3 = *(int *)(param_1 + 0x2c);
  if (((*(int *)(iVar3 + 0x150) != 0x30) &&
      (puVar1 = *(ushort **)(iVar3 + 0x158), puVar1 != (ushort *)0x0)) && (*puVar1 == D_003281E4))
  {
    uVar2 = 0;
    *(undefined4 *)(puVar1 + 0xb0) = *(undefined4 *)(iVar3 + 0x14c);
    if (*(int *)(puVar1 + 0xae) != 0) {
      iVar3 = 0;
      do {
        func_0011D310(*(int *)(puVar1 + 0xb0) + iVar3,
                       *(undefined4 *)(*(int *)(puVar1 + 0x28) + 0x2c),puVar1 + 0x2a);
        *(undefined4 *)(*(int *)((s32)puVar1 + 0xb0) + 0x20 + iVar3) = 0;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x58;
      } while (uVar2 < *(uint *)(puVar1 + 0xae));
    }
  }
  return;
}
