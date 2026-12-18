/* _func_000D88D0: the closest attempt so far, 62.9% match, by autopilot; it belongs in src/auto/text_000D8500.cpp */

void func_000D88D0(undefined4 param_1)
{
  extern undefined4 D_0031E508;
  extern undefined4 D_00307DB4;
  int func_000D87B0(...);
  int func_001031C0(...);
  int func_00103990(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = D_0031E508;
  *(undefined1 *)(D_0031E508 + 0xda98) = 0;
  *(undefined4 *)(iVar1 + 0xda9c) = D_00307DB4;
  *(undefined4 *)
   (D_0031E508 + 4 +
   ((int)*(char *)(iVar1 + 0xd807) +
   (((int)*(char *)(iVar1 + 0xd805) + *(char *)(iVar1 + 0xd804) * 6) * 0x10 +
   (int)*(char *)(iVar1 + 0xd806)) * 0xc) * 0xc) = 0;
  func_000D87B0(iVar1 + 0xd804);
  uVar2 = func_001031C0(*(undefined4 *)(D_0031E508 + 0xefec),param_1,0);
  func_00103990(uVar2);
  return;
}
