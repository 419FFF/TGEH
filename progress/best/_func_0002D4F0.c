/* _func_0002D4F0: the closest attempt so far, 91.5% match, by deep-permuter; it belongs in src/auto/text_0002CF30.cpp */

unsigned char __fastcall func_0002D4F0(int *param_1)
{
  extern unsigned int D_00307D08;
  extern int D_00313B20;
  extern int D_00313AEC;
  extern int D_00313B5C;
  extern int D_003080FC;
  extern int D_00307DF8;
  extern char D_001D3BE4;
  char func_000B5850(void);
  unsigned int func_0009F820(void);
  char func_00089430(void);
  void func_00089320(char, char);
  void func_0002D450(int);
  void func_00110330(int, unsigned char);
  char *p;
  if ((((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313B20 * 0x18)))) != 0) && (func_000B5850() != 0)) && ((func_0009F820() & 0x200) != 0))
  {
    if (func_00089430() != 0)
    {
      *param_1 = 0x50;
      param_1[0xc6] = 2;
      return 1;
    }
    if ((*((char *) (((char *) param_1) + 0x1ac))) != 0)
    {
      *param_1 = 0x54;
      param_1[0xc6] = 0x4e;
      return 1;
    }
    *param_1 = 0x4e;
    return 1;
  }
  if ((((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313AEC * 0x18)))) != 0) && (func_000B5850() != 0)) && ((func_0009F820() & 8) != 0))
  {
    if ((*((char *) (((char *) param_1) + 0x1ac))) != 0)
    {
      *param_1 = 0x54;
      param_1[0xc6] = 2;
      return 1;
      return 1;
    }
    if (func_00089430() != 0)
    {
      *param_1 = 0x50;
      param_1[0xc6] = 0x52;
      return 1;
    }
    *param_1 = 0x52;
  }
  if ((((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313B5C * 0x18)))) != 0) && (func_000B5850() != 0)) && ((func_0009F820() & 0x40) != 0))
  {
    p = (char *) D_003080FC;
    if ((((p == 0) || (p[0x13] == 0x30)) || (p[0x13] == 0x35)) || ((p[0x13] == 5) && (p[0x15] == 3)))
    {
      param_1 = *((int **) (D_00307DF8 + 0x110));
      func_00089320(0, 1);
      func_0002D450((int) (&D_001D3BE4));
      func_00110330(param_1[0x84], 0);
      *((unsigned char *) (((char *) param_1) + 0x1ac)) = 0;
      *param_1 = 0x57;
      return 1;
    }
  }
  return 0;
}
