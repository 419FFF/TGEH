/* _func_0010B1BB: the closest attempt so far, 55.0% match, by deep-permuter; it belongs in src/auto/text_0010A569.cpp */

void func_0010B1BB(void)
{
  extern int D_001E6770;
  extern int D_001E62D8;
  extern int D_00010138;
  extern int D_00010134;
  extern int D_0037C074;
  extern int D_00010124;
  extern char D_001E62D0[];
  int new_var2;
  extern char D_001E62C8[];
  extern char *D_00010118;
  int __stdcall func_0010D67B(int, int, int, int, int, void *);
  int __stdcall func_0010A052(int);
  void __stdcall func_0010B145(int, int, int);
  void func_0010EB69(void);
  unsigned int func_0010C5C0(void);
  int init[12];
  int local = 0;
  int st;
  unsigned int v;
  unsigned char *new_var;
  int *p = 0;
  int i;
  int *info;
  D_00010138 = D_00010124;
  HalRegisterShutdownNotification(&D_001E6770, 1);
  func_0010EB69();
  for (i = 0; (i + 1) <= 12; i++)
  {
    info = (int *) D_00010118;
    init[i] = 0;
  }

  D_0037C074 = func_0010D67B(2, 0, D_00010134, D_00010138, 0, init);
  init[0] = 0x30;
  if (D_0037C074 == 0)
  {
    func_0010B145(1, 1, local);
    return;
  }
  new_var = __imp__XboxHardwareInfo;
  if (!(D_00010124 & 8))
  {
    if (func_0010B1AA((int) (&D_001E62D8)) < 0)
    {
      func_0010B145(1, 2, local);
      return;
    }
  }
  D_001E6770 = local;
  if (!((*new_var) & 8))
  {
    st = __imp__IoCreateSymbolicLink(D_001E62C8, D_001E62D0);
    if ((st < 0) && (st != ((int) 0xc0000035)))
    {
      func_0010B145(1, 1, D_001E6770);
      return;
    }
  }
  new_var2 = 0x18;
  if ((!(D_00010138 & new_var2)) ^ 0)
  {
    st = func_0010B0F0(info[2], (unsigned int) (info + 3));
    if (st < 0)
    {
      if (st == ((int) 0xc000007f))
      {
        func_0010B145(2, 0x54, 0x10);
      }
      else
      {
        func_0010B145(1, 2, D_001E6770);
      }
      return;
    }
  }
  if ((!(D_00010124 & 8)) && (1 & D_00010124))
  {
    if (!func_0010A052(D_00010124 & 2))
    {
      func_0010B145(1, 2, 0);
    }
  }
  v = info[0xa4 / 4];
  if (v < func_0010C5C0())
  {
    func_0010B145(1, 4, v);
    return;
  }
  if (__imp__LaunchDataPage && (*__imp__LaunchDataPage))
  {
    p = *__imp__LaunchDataPage;
    if ((*((unsigned char *) (((char *) p) + 0x214))) & 1)
    {
      *p = *((int *) (((char *) p) + 0x218));
    }
  }
  func_0010A86C();
  if (p && ((*p) == (-1)))
  {
    *__imp__LaunchDataPage = 0;
    __imp__MmFreeContiguousMemory(p);
  }
}
