/* _func_00115060: the closest attempt so far, 88.6% match, by autopilot; it belongs in src/auto/text_001144B0.cpp */

undefined4 func_00115060(int param_1, int param_2)
{
  int func_0011BDD0(...);
  int func_001144B0(...);
  int func_00136B80(...);
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  undefined4 local_4;
  
  iVar4 = func_0011BDD0(*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar4 != 0) {
    func_001144B0(param_1,iVar4,local_44);
    psVar1 = (short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    *psVar1 = *psVar1 + -1;
    func_00136B80(*(undefined4 *)(param_2 + 0xf4),local_44,*(undefined4 *)(iVar4 + 4),local_24,
                   local_4);
    for (puVar2 = *(undefined4 **)(param_1 + 0x30); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      puVar3 = (undefined4 *)puVar2[2];
      if (*(char *)(puVar3 + 5) == '\0') {
        (*(code *)*puVar3)(puVar3[1],*(undefined4 *)(param_2 + 0xf4));
      }
    }
    return 1;
  }
  return 0;
}
