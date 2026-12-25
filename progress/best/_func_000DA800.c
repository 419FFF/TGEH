/* _func_000DA800: the closest attempt so far, 20.5% match, by deep-permuter; it belongs in src/auto/text_000DA370.cpp */

void func_000DA800(void)
{
  int new_var2;
  volatile int *new_var3;
  volatile int new_var5;
  volatile int marker = 0 & 0xFFFFFFFFFFFFFFFF;
  int new_var;
  volatile int new_var4;
  if ((double) marker)
  {
    new_var2 = _D_001D8018;
    if (1)
    {
      if (marker)
      {
        _D_0031E510 = 0;
        func_0009D9E0(func_0009C590(marker));
        marker = _D_001D8018;
        func_0009D280(func_0009C590(marker));
        new_var3 = &marker;
        func_0009D780(func_0009C590(*new_var3));
        new_var = func_0009C590(*new_var3);
        func_0009D8D0(new_var);
      }
      else
      {
        _D_0031E510 = 0;
        marker = new_var2;
        func_0009D280(func_0009C590(*new_var3));
        func_0009D780(func_0009C590(*new_var3));
        new_var4 = *new_var3;
        func_0009D8D0(func_0009C590(new_var4));
        func_0009D9E0(func_0009C590(new_var4));
      }
    }
  }
  else
  {
    _D_0031E510 = 0;
    marker = _D_001D8018;
    func_0009D280(func_0009C590(*new_var3));
    func_0009D780(func_0009C590(*new_var3));
    new_var5 = new_var4;
    new_var2 = func_0009C590(new_var5);
    new_var = func_0009C590(new_var5);
    func_0009D8D0(new_var2);
    func_0009D9E0(new_var);
  }
}
