/* _func_00135860: the closest attempt so far, 91.5% match, by deep-permuter; it belongs in src/auto/text_00135260.cpp */

int *func_00135860(int param_1, int param_2, int param_3, int param_4)
{
  int *func_00116A90(...);
  int func_00133CF0(...);
  int __stdcall func_00165197(int);
  int __stdcall func_0010C49A(int, int, int, int);
  int __stdcall func_001649C8(int, int, int, int, int, int, int, int, int);
  int __stdcall func_0014E060(int, int);
  int format = param_3;
  int iVar1;
  int ownsBuffer;
  int *piVar2;
  piVar2 = func_00116A90((param_3 = (((format == 0x10) ? (2) : (4)) * param_1) * param_2, ((char) param_4) ? ((param_3 * 2) + 0x80) : (param_3 + 0x80)), 0x80, 1);
  param_4 = iVar1;
  switch (format)
  {
    case 0x10:
      func_00133CF0(param_1, param_2, 1, 5, piVar2, piVar2 + 0x20);
      break;

    case 0x20:
      func_00133CF0(param_1, param_2, 1, 6, piVar2, piVar2 + 0x20);
      break;

  }

  if (((char) param_4) != 0)
  {
    iVar1 = (((int) piVar2) + param_3) + 0x80;
    switch (format)
    {
      case 0x10:
        param_4 = iVar1;
        ownsBuffer = 1;
        if (iVar1 == 0)
      {
        int size = (func_00165197(0x30) * param_1) * param_2;
        ownsBuffer = 0;
        param_4 = func_0010C49A(size, -1, 0x1000, 0x404);
      }
        func_001649C8(param_1, param_2, ownsBuffer, 0, 0x30, 0, (int) (piVar2 + 0xd), 0, 0);
        func_0014E060((int) (piVar2 + 0xd), param_4);
        piVar2[4] = 1;
        break;

      case 0x20:
        func_00133CF0(param_1, param_2, 1, 0x2e, piVar2, iVar1);
        break;

    }

  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return piVar2;
}
