/* _func_000846D0: the closest attempt so far, 59.0% match, by autopilot; it belongs in src/auto/text_00083B30.cpp */

void func_000846D0(void)
{
  extern int D_002FDD60;
  extern undefined D_002FC168;
  undefined4 func_00084080(int param_1);
  int func_00084110(...);
  int func_000842B0(...);
  void func_00084390(void);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (D_002FDD60 != 0) {
    puVar2 = (undefined4 *)((undefined *)&D_002FC168);
    do {
      iVar1 = func_00084080((int)(puVar2[5]));
      if (iVar1 != 0) {
        func_00084110(puVar2[2],puVar2[4],puVar2[3],puVar2[-2],puVar2[-1],*puVar2,puVar2[1]);
        func_000842B0(puVar2[5],puVar2 + 6);
        func_00084390();
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x1c;
    } while (uVar3 < D_002FDD60);
  }
  return;
}
