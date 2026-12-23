/* _func_0005C6C0: the closest attempt so far, 94.5% match, by deep-permuter; it belongs in src/auto/text_0005C0F0.cpp */

void _func_0005C6C0(void)
{
  extern int D_00313B60;
  extern int D_002EED60;
  extern int D_002EEE50;
  extern unsigned int D_002EEC50;
  extern unsigned int D_002EECA8;
  int _func_00063700(...);
  int _func_000688D0(...);
  int _func_00060EC0(...);
  int _func_00063240(...);
  int _func_00110420(...);
  int _func_00122710(...);
  int _func_0011C3E0(...);
  int _func_00116FB0(...);
  _func_00063700();
  _func_000688D0();
  _func_000688D0();
  _func_000688D0();
  _func_00060EC0();
  _func_00063240();
  for (unsigned off = 0x28; off < 0x38; off += 4)
  {
    int *p = *((int **) (off + D_00313B60));
    while (p)
    {
      _func_00110420(D_00313B60, *p);
      p = *((int **) (off + D_00313B60));
    }

  }

  _func_00122710(D_002EED60);
  int *q = (int *) D_002EEE50;
  D_002EEC50 = 0x4019999a;
  D_002EECA8 = 0x40533333;
  while (q)
  {
    D_002EEE50 = *q;
    D_002EEE50 = *q;
    _func_0011C3E0(q);
    _func_0011C3E0(q);
    _func_00116FB0(q);
    q = (int *) D_002EEE50;
  }

}
