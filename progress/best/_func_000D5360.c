/* _func_000D5360: the closest attempt so far, 67.1% match, by autopilot; it belongs in src/auto/text_000D4920.cpp */

void func_000D5360(int *param_1, undefined4 param_2, int param_3)
{
  int func_00110300(...);
  extern void func_00110060(int, char*);
  int func_00011CB0(...);
  int func_0013E469(...);
  extern undefined D_001DAE24;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 local_150 [16];
  undefined1 local_110 [268];
  
  bVar4 = 0;
  iVar1 = func_00110300(*(undefined4 *)(*param_1 + 0x2c),param_2,0);
  if (iVar1 != 0) {
    *(int *)(param_3 + 4) = iVar1;
    func_00110060((int)(iVar1), (char*)(local_150));
    puVar2 = local_150;
    puVar3 = (undefined4 *)(param_3 + 0x10);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + (uint)bVar4 * -2 + 1;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    func_00011CB0(param_3 + 0x50,(undefined4 *)(param_3 + 0x10));
    return;
  }
  func_0013E469(local_110,((undefined *)&D_001DAE24),param_2);
  return;
}
