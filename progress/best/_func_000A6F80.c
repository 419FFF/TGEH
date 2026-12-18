/* _func_000A6F80: the closest attempt so far, 97.7% match, by permuter; it belongs in src/auto/text_000A6570.cpp */

void func_000A6F80(void)
{
  extern int D_00312C40;
  extern int *D_00313B00;
  extern volatile unsigned short D_00313A70;
  extern volatile int D_00312C4C;
  extern u64 func_0013B380(int *);
  extern void func_000B0E30(void);
  extern void func_00064440(int);
  extern void func_00064450(int);
  extern void func_000716C0(void);
  extern void func_0006E860(void);
  extern volatile int D_00312C44;
  if (D_00312C40 == 10)
  {
    func_000B0E30();
  }
  int timer = (int) func_0013B380(D_00313B00);
  unsigned int state = D_00312C44;
  D_00312C4C = timer;
  switch (D_00312C40 = state)
  {
    case 8:
      D_00313A70 = 3;
      return;

    case 9:
      D_00313A70 = 2;
      return;

    case 1:

    case 2:

    case 5:
      func_00064440(1);
      func_00064450(2);
      return;

    case 10:
      return;

    case 12:

    case 13:

    case 14:

    case 16:
      func_00064440(3);
      func_00064450(3);
      return;

    case 11:
      func_000716C0();
      return;

    default:
      func_0006E860();
      return;

  }

}
