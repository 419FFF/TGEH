/* _func_0010B1BB: the closest attempt so far, 23.0% match, by deep-permuter; it belongs in src/auto/text_0010B1BB.cpp */

void func_0010B1BB(void)
{
  extern int D_001E6770;
  extern int D_001E62D8;
  extern int D_00010138;
  extern int D_00010134;
  extern int D_0037C074;
  unsigned int new_var9;
  extern char D_001E62D0[];
  int new_var2;
  extern char D_001E62C8[];
  extern char *D_00010118;
  unsigned char **new_var3;
  volatile char new_var6;
  int __stdcall func_0010A052(int);
  volatile int new_var5;
  int __stdcall func_0010D67B(int, int, int, int, int, void *);
  void __stdcall func_0010B145(int, int, int);
  void func_0010EB69(void);
  unsigned int func_0010C5C0(void);
  int init[12];
  int local = 0;
  int new_var8;
  volatile unsigned int st;
  unsigned int v;
  unsigned short new_var4;
  unsigned char *new_var;
  int *p = 0;
  int new_var7;
  int *info;
  D_00010138 = D_00010138;
  HalRegisterShutdownNotification(&D_001E6770, 1);
  st = __imp__IoCreateSymbolicLink(D_001E62C8, D_001E62D0);
  new_var9 = func_0010C5C0();
  new_var4 = (unsigned short) (func_0010B1AA((int) (&D_001E62D8)) < 0);
  new_var8 = func_0010D67B(2, 0, D_00010134, D_00010138, 0, init);
  func_0010EB69();
  D_0037C074 = new_var8;
  new_var7 = D_0037C074;
  for (; (0 + 1) <= 12; D_00010134++)
  {
    info = (int *) D_00010118;
    init[D_00010134] = ((0, !func_0010A052(D_00010138 & 2))) * 0;
    func_0010B145(1, 1, D_001E6770);
    return;
  }

  D_0037C074 = new_var7;
  init[0] = 0x30;
  if (D_0037C074 == 0)
  {
    func_0010B145(1, 1, local);
    return;
  }
  new_var6 = 1;
  new_var = __imp__XboxHardwareInfo;
  if (!(D_00010138 & 8))
  {
    if (new_var4)
    {
      func_0010B145(new_var6, 2, local);
    }
  }
  D_001E6770 = local;
  new_var3 = &new_var;
  if (((*(*new_var3)) & 8) == 0)
  {
    st = __imp__IoCreateSymbolicLink(D_001E62C8, D_001E62D0);
    if ((st < 0) && (st != ((int) 0xc0000035)))
    {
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
        ;
      }
      return;
    }
  }
  if ((!(D_00010138 & 8)) && (1 & D_00010138))
  {
    if (!func_0010A052(D_00010138 & 2))
    {
      func_0010B145(1, 2, 0);
    }
  }
  v = info[0xa4 / 4];
  if (v < new_var9)
  {
    D_0037C074 = v;
    func_0010B145(1, 4, D_0037C074);
    return;
  }
  if (__imp__LaunchDataPage && (*__imp__LaunchDataPage))
  {
    p = *__imp__LaunchDataPage;
    D_0037C074 = 0x214;
    if ((*((unsigned char *) (((char *) p) + D_0037C074))) & 1)
    {
      new_var6++;
      new_var6--;
      if (!D_001E62D0)
      {
      }
      *p = *((int *) (((char *) p) + 0x218));
    }
  }
  new_var5 = -1;
  func_0010A86C();
  if ((p && ((*p) == new_var5)) != 0)
  {
    *__imp__LaunchDataPage = 0;
    __imp__MmFreeContiguousMemory(p);
  }
}
