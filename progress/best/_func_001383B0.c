/* _func_001383B0: the closest attempt so far, 84.2% match, by deep-permuter; it belongs in src/auto/text_00137EF0.cpp */

void _func_001383B0(void)
{
  extern unsigned short _D_00332AA8;
  extern int _D_00332A88;
  extern int _D_003326AC;
  extern int _D_00332AAC;
  int new_var;
  extern int _D_00332AB0;
  extern int _D_00332AB4;
  extern int _D_00332AB8;
  extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
  extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
  int _func_00137EF0(...);
  int _func_00088F10(...);
  int *p = &_D_00332A88;
  _D_00332AA8 = 1;
  _D_003326AC = (unsigned long) 0;
  new_var = _D_003326AC;
 goto dummy_label_74346; dummy_label_74346: ;
  do
  {
    int x = *p;
    if (x)
    {
      _func_00137EF0(x, _D_003326AC, new_var);
    }
    p++;
  }
  while (((int) p) < ((int) (&_D_00332AA8)));
  _D_00332AAC = _D_003326AC;
  _D_00332AB0 = 0;
  _D_00332AB4 = 0;
  _D_00332AB8 = 0;
  __imp__RtlEnterCriticalSection(&_D_003326AC);
  _func_00088F10(0x73);
  _func_00088F10(0x66);
  _func_00088F10(0x5c);
  __imp__RtlLeaveCriticalSection(&_D_003326AC);
}
