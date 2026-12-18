/* _func_000758F0: the closest attempt so far, 96.3% match, by permuter; it belongs in src/auto/text_00075620.cpp */

void func_000758F0(int param_1)
{
  char *func_000AFD10(char *);
  int func_0013E469(char *, char *, ...);
  void func_00073B40(int);
  void func_000708B0(void);
  void __fastcall func_00073410(int *, char *);
  extern unsigned short D_00311518;
  extern int D_002FA604;
  extern int D_002FA600;
  extern char D_002FA5BA;
  extern char D_001D6110;
  extern char D_001D6104;
  extern char D_001D60FC;
  extern char D_001D60F0;
  extern char D_001D60EC;
  extern char *D_002FA394;
  char buf[128];
  if (param_1 == (-2))
  {
    return;
  }
  if (param_1 == (-3))
  {
    return;
  }
  D_001D60FC = param_1;
  if (D_001D60FC == (-1))
  {
    D_002FA604 = (*((unsigned int *) (&D_00311518))) & 1;
    D_002FA600 = D_002FA604;
  }
  else
    if (D_001D60FC & 0xc0)
  {
    D_002FA600 ^= 1;
    D_002FA5BA = 1;
    if (D_002FA600)
    {
      func_000708B0();
    }
  }
  else
    if (D_001D60FC & 4)
  {
    if (D_002FA600)
    {
      D_00311518 |= 1;
    }
    else
    {
      D_00311518 &= (unsigned short) (~1);
    }
    func_00073B40(4);
  }
  else
    if (D_001D60FC & 2)
  {
    if (D_002FA604)
    {
      D_00311518 |= 1;
    }
    else
    {
      D_00311518 &= (unsigned short) (~1);
    }
    D_002FA5BA = 0;
    func_00073B40(4);
  }
  if (D_002FA600)
  {
    func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D6104), func_000AFD10(&D_001D6110));
    func_00073410((int *) (D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D60F0), func_000AFD10(&D_001D6110)), buf));
  }
  else
  {
    func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D6104), func_000AFD10(&D_001D60EC));
    func_00073410((int *) (D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D60F0), func_000AFD10(&D_001D60EC)), buf));
  }
}
