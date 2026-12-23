/* _func_00139630: the closest attempt so far, 97.1% match, by deep-permuter; it belongs in src/auto/text_00138E80.cpp */

void func_00139630(int p)
{
  int *new_var;
  extern int func_00139170(...);
  extern int func_0011C3E0(...);
  extern int func_00139460(...);
  extern int func_00116FB0(...);
  extern int D_00332AEC;
  new_var = (int *) (p + 0xc0);
  func_00139170();
  if (p)
  {
    if (*((int *) (p + 0xc0)))
    {
      func_0011C3E0(p + 0xc4);
    }
    int b = *((int *) (p + 0xbc));
    *new_var = 0;
    func_00139460(p, b);
  }
  func_0011C3E0(p);
  func_00116FB0(p);
  extern void __stdcall func_00109C1F(int);
  func_00109C1F(D_00332AEC);
}
