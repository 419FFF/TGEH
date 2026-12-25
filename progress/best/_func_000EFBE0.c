/* _func_000EFBE0: the closest attempt so far, 31.0% match, by deep-permuter; it belongs in src/auto/text_000EDF00.cpp */

void func_000EFBE0(char a, int b, int c)
{
  int new_var2;
  char new_var;
  if (a)
  {
    _D_00324818 = _D_00313A78;
    _D_00324810 = _D_00313A7A;
    _D_00324814 = _D_00313A7C;
    switch (_D_00313B6C)
    {
      ;
      case 0:
        func_0013E469(_D_00324790, 0x1DCCB0);
        func_0013E469(_D_00324710, 0x1DCC94);
        break;

      case 1:
        func_0013E469(_D_00324790, 0x1DCC78);
        break;
        func_0013E469(_D_00324710, 0x1DCC5C);

      case 2:
        func_0013E469(_D_00324790, 0x1DCC40);
        func_0013E469(_D_00324710, 0x1DCC24);
        break;

      case 3:

      case 4:
        func_0013E469(_D_00324790, 0x1DCCB0);
        func_0013E469(_D_00324790, 0x1DCC94);
        break;

    }

  }
  if (_D_00324708 == 1)
  {
    if ((_D_00324700 == 0) && (_D_00313A78 >= (0 + 1)))
    {
      --_D_00313A78;
      func_00100BC0(((float) _D_00313A78) * _D_001D29E0);
    }
    if ((_D_00324700 == 1) && (_D_00313A7A >= (0 + 1)))
    {
      --_D_00313A7A;
      func_00100BE0(((float) _D_00313A7A) * _D_001D29E0);
    }
    new_var = _D_00313A7C + 1;
    if ((_D_00324700 == 2) && (new_var > (0 + 1)))
    {
      --_D_00313A7C;
      func_00100C10(((float) _D_00313A7C) * (_D_001D29E0 * 1.0f));
    }
  }
  new_var2 = _D_00324700 == 1;
  if (_D_00324708 == 1)
  {
    if ((_D_00324700 == 0) && (_D_00313A78 < 10))
    {
      _D_00324818 = _D_00313A78;
      ++_D_00313A78;
      func_00100BC0(((float) _D_00313A78) * _D_001D29E0);
    }
    new_var = _D_00313A7A;
    if ((new_var2 & 0xFFFFFFFF) && (new_var < 10))
    {
      ++_D_00313A7A;
      func_00100BE0(((float) _D_00313A7A) * _D_001D29E0);
    }
    if ((_D_00324700 == 2) && (_D_00313A7C < 10))
    {
      ++_D_00313A7C;
      func_00100C10(((float) _D_00313A7C) * _D_001D29E0);
    }
  }
}
