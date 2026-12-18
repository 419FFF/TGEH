/* _func_00011190: the closest attempt so far, 3.8% match, by deep-permuter; it belongs in src/auto/text_00011000.cpp */

void func_00011190(float dt)
{
  float *new_var;
  float new_var2;
  switch (_D_002EAEC8)
  {
    new_var2 = _D_001D2808 * dt;
    case 0:
      _D_002EAE70 = 1000.0f;
      _D_002EAF58 = 1000.0f;
      _D_002EAEAC = 1000.0f;
      _D_002EAE60 = 1000.0f;
      _D_002EAEA8 = 0.0f;
      _D_002EAEC8 = 1;
      break;
      new_var = &dt;

    case 1:
      _D_002EAEA8 += new_var2;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
      func_00011000(*new_var);
    }
      break;

  }

}
