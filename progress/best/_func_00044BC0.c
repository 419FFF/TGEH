/* _func_00044BC0: the closest attempt so far, 97.0% match, by deep-permuter; it belongs in src/auto/text_00044350.cpp */

void func_00044BC0(int param_1)
{
  int func_00047040(...);
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int func_000128D0(...);
  extern undefined D_002EEAE4;
  extern undefined4 D_002EEAE0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  iVar1 = *((int *) (param_1 + 0x110));
 iVar4 = 0; if ((*((int *) (iVar1 + 600))) != 0) {
    iVar2 = *((int *) ((*((int *) (iVar1 + 600))) + 0x110));
    *((undefined4 *) (iVar2 + 0x25c)) = 0;
    *((undefined4 *) (iVar2 + 0x714)) = 0;
    *((undefined4 *) (iVar2 + 0x710)) = 0;
    *((undefined4 *) (iVar1 + 600)) = 0;
    func_00047040(*((undefined4 *) (iVar1 + 0x6c)));
  }
  if ((*((int *) (iVar1 + 0x25c))) != 0)
  {
    iVar2 = *((int *) (param_1 + 0x110));
    iVar3 = *((int *) ((*((int *) (iVar1 + 0x25c))) + 0x110));
    *((undefined4 *) (iVar2 + 0x25c)) = 0;
    *((undefined4 *) (iVar2 + 0x714)) = 0;
    *((undefined4 *) (iVar2 + 0x710)) = 0;
    *((undefined4 *) (iVar3 + 600)) = 0;
    func_00047040(*((undefined4 *) (iVar3 + 0x6c)));
  }
  func_000487A0(D_00307D10, *((undefined4 *) (iVar1 + 0x6c)));
  func_00116FB0(iVar1);
  func_000128D0(param_1);
  do
  {
    if ((*((int *) (((undefined *) (&D_002EEAE4)) + (iVar4 * 4)))) == param_1)
    {
      *((undefined4 *) (((undefined *) (&D_002EEAE4)) + (iVar4 * 4))) = *((undefined4 *) (((undefined *) (&D_002EEAE0)) + (D_002EEAE0 * 4)));
      D_002EEAE0 = -1;
      D_002EEAE0 = D_002EEAE0 + D_002EEAE0;
      return;
    }
    iVar4 = iVar4 + 1;
  }
  while (iVar4 < 3);
  return;
}
