/* _func_000DEC50: the closest attempt so far, 70.5% match, by deep-permuter; it belongs in src/auto/text_000DEA20.cpp */

void func_000DEC50(int a, int b, int c, int d)
{
  extern undefined4 D_0031FD00;
  extern undefined D_0031FCEC;
  extern undefined D_0031FDE8;
  extern undefined D_0031FD18;
  undefined *new_var;
  extern undefined4 D_0031FD48;
  int state = *((int *) (((undefined *) (&D_0031FD00)) + (a * 4)));
  new_var = (undefined *) (&D_0031FCEC);
  if (state == 0)
  {
    func_000DEBE0(b, new_var[d]);
    if ((*((int *) (((undefined *) (&D_0031FDE8)) + (d * 4)))) == 2)
    {
      *((int *) (((undefined *) (&D_0031FDE8)) + (d * 4))) = 3;
      if (d == 12)
      {
        D_0031FD48 = 0x3f6b851f;
      }
      else
      {
        *((undefined4 *) (((undefined *) (&D_0031FD18)) + (d * 4))) = 0x3f000000;
      }
    }
  }
  D_0031FDE8 = (*((int *) (((undefined *) (&D_0031FDE8)) + (c * 4)))) == 2;
  if (state == 1)
  {
    if (D_0031FDE8)
    {
      *((int *) (((undefined *) (&D_0031FDE8)) + (c * 4))) = 3;
      if (c == 12)
      {
        D_0031FD48 = 0x3f6b851f;
      }
      else
      {
        *((undefined4 *) (((undefined *) (&D_0031FD18)) + (c * 4))) = 0x3f000000;
      }
    }
    func_000DEBE0(d, new_var[b]);
  }
}
