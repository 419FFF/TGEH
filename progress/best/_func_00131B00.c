/* _func_00131B00: the closest attempt so far, 87.2% match, by autopilot; it belongs in src/auto/text_00130F00.cpp */

undefined1 * func_00131B00(undefined4 param_1)
{
  int func_001318D0(...);
  int func_00131850(...);
  int func_00148740(...);
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_80 [128];
  
  func_001318D0(param_1,local_80);
  iVar1 = func_00131850(local_80);
  if (iVar1 == 0) {
    return (undefined1 *)0x0;
  }
  iVar1 = func_00148740(*(undefined4 *)(iVar1 + 0x8c),local_80);
  if (iVar1 == 0) {
    return (undefined1 *)0x0;
  }
  func_00117100();
  puVar2 = (undefined1 *)func_00116A90(0x2c,1,1);
  *(int *)(puVar2 + 8) = iVar1;
  *puVar2 = 0;
  func_00117130();
  return puVar2;
}
