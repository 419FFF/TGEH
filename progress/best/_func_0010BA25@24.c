/* _func_0010BA25@24: the closest attempt so far, 97.4% match, by deep-permuter; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010BA25(int a, int stack, int c, int d, unsigned int flags, int f)
{
  extern long (__stdcall *__imp__PsCreateSystemThreadEx)(int *, int, int, int, int, int, int, int, int, int);
  extern int D_00010130;
  extern int D_0037C07C;
  void __stdcall func_0010AAD1(long);
  long r;
  int s = stack;
  if (s == 0)
  {
    s = *((volatile int *) (&D_00010130));
  }
  r = __imp__PsCreateSystemThreadEx(&stack, 0, s, D_0037C07C, f, c, d, (flags >> 2) & (~0xfe), 0, 0x10b98d);
  D_00010130 = 0;
  if (r < D_00010130)
  {
    unsigned long irql = __readfsbyte(0x24);
    _ReadWriteBarrier();
    if (((unsigned char) irql) < 2)
    {
      unsigned long thread = __readfsdword(0x28);
      if ((*((int *) (thread + 0x28))) != 0)
      {
        func_0010AAD1(r);
        _ReadWriteBarrier();
        return 0;
      }
    }
  }
  return stack;
}
