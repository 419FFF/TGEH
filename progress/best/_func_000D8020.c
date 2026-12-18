/* _func_000D8020: the closest attempt so far, 87.0% match, by autopilot; it belongs in src/auto/text_000D7540.cpp */

void func_000D8020(char *param_1)
{
  int func_000D7390(...);
  extern undefined4 D_0031E508;
  int func_001031C0(...);
  int func_00103990(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_000D7390(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)
     (D_0031E508 + 4 +
     ((int)param_1[3] + (((int)param_1[1] + *param_1 * 6) * 0x10 + (int)param_1[2]) * 0xc) * 0xc) =
         0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  uVar2 = func_001031C0(*(undefined4 *)(D_0031E508 + 0xefec),0x3ff8,0);
  func_00103990(uVar2);
  return;
}
