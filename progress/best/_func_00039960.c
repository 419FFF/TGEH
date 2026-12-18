/* _func_00039960: the closest attempt so far, 50.9% match, by autopilot; it belongs in src/auto/text_000397C0.cpp */

void func_00039960(int param_1, undefined4 *param_2)
{
  int func_000B5650(...);
  int func_000A2370(...);
  int func_0008BFB0(...);
  extern undefined4 D_00324B08;
  extern undefined4 D_00324B30;
  int func_00044E50(...);
  extern undefined D_0031151C;
  int func_000E8780(...);
  int func_00039140(...);
  char cVar1;
  int iVar2;
  
  cVar1 = func_000B5650(0xc);
  if (cVar1 == '\0') {
    iVar2 = func_000A2370(param_1 + 100);
    if (iVar2 != 0) {
      return;
    }
    func_0008BFB0(0);
    if ((D_00324B08 != 0) || (D_00324B30 != 0)) {
      func_00044E50();
      return;
    }
  }
  else {
    iVar2 = func_000A2370(param_1 + 100);
    if (iVar2 != 0) {
      return;
    }
    if (D_0031151C != '\0') {
      *param_2 = 2;
      func_000E8780();
      return;
    }
  }
  *param_2 = 0x1e;
  param_2[0x104] = 0;
  func_00039140(param_1,param_2);
  return;
}
