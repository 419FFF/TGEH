/* _func_00068AC0: the closest attempt so far, 74.9% match, by deep-permuter; it belongs in src/auto/text_00068AC0.cpp */

void func_00068AC0(int p, float t, int *out, int *out2)
{
  extern float D_001D27B8;
  int func_000688E0(int);
  void func_0011F270(int, float, int *, int *);
  unsigned type = *((unsigned *) (p + 4));
  volatile short new_var;
  if (type == 0)
  {
    if (out)
    {
      out[0] = 0;
      out[1] = 0;
      out[2] = 0;
    }
  }
  else
    if (type == 1)
  {
    if (out)
    {
      out[0] = (*((int **) (p + 8)))[0];
      out[1] = (*((int **) (p + 8)))[1];
      out[2] = (*((int **) (p + 8)))[2];
    }
  }
  else
  {
    int x = func_000688E0(p);
    if (t < D_001D27B8)
    {
      t = 0;
    }
    if (t > ((float) (*((int *) (x + 0xc)))))
    {
      t = (float) (*((int *) (x + 0xc)));
    }
    func_0011F270((*((int *) x)) + 4, t, out, out2);
    return;
  }
  if (out2)
  {
    out2[0] = 0;
    new_var = 0x3f800000;
    out2[1] = new_var;
    out2[2] = 0;
  }
}
