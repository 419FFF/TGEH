/* _func_000D5A30: the closest attempt so far, 97.7% match, by autopilot; it belongs in src/auto/text_000D58C0.cpp */

undefined1 func_000D5A30(void)
{
  extern undefined D_0031BCA4;
  int func_000D5950(...);
  extern undefined D_0031D614;
  int func_00110330(int, char);
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_c [3];
  
  puVar3 = (undefined4 *)((undefined *)&D_0031BCA4);
  iVar4 = 3;
  do {
    puVar3[4] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar2 = func_000D5950(local_c);
  piVar5 = local_c;
  puVar3 = (undefined4 *)((undefined *)&D_0031D614);
  iVar4 = 3;
  do {
    iVar1 = *piVar5;
    func_00110330((int)(puVar3[-0x6c]), (char)(iVar1 == 1));
    func_00110330((int)(*puVar3), (char)(iVar1 == 2));
    func_00110330((int)(puVar3[0x6c]), (char)(iVar1 == 3));
    piVar5 = piVar5 + 1;
    puVar3 = puVar3 + 0x24;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar2;
}
