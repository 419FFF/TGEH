/* _func_000D5810: the closest attempt so far, 96.5% match, by permuter; it belongs in src/auto/text_000D4920.cpp */

void func_000D5810(void)
{
  extern signed char D_0031E4E0;
  signed char *new_var;
  extern int D_00307D08;
  extern int D_00313AD0;
  extern int D_0031B9D0;
  extern char D_001DAE60;
  extern char D_001DAE54;
  short new_var2;
  extern signed char D_0031BCA0[];
  int func_001031C0(...);
  int func_00103990(...);
  int base;
  short d;
  if (D_0031E4E0 >= 3)
  {
    return;
  }
  new_var = &D_0031E4E0;
  base = *((int *) (D_00307D08 + 0x10));
  d = *((short *) ((base + (D_00313AD0 * 0x18)) + 0x10));
  if (d == 0)
  {
    new_var2 = base + (0x100 & 0xFFu);
    d = (*((short *) new_var2)) - (*((short *) (base + 0x118)));
  }
  if (d > 0)
  {
    func_00103990(func_001031C0(D_0031B9D0, &D_001DAE60), 0);
  }
  if (d < 0)
  {
    func_00103990(func_001031C0(D_0031B9D0, &D_001DAE54), 0);
  }
  D_0031BCA0[*new_var] = ((D_0031BCA0[*new_var] + d) + 10) % 10;
}
