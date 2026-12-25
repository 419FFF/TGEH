/* _func_00133AD0: the closest attempt so far, 77.7% match, by deep-permuter; it belongs in src/auto/text_00132E10.cpp */

void func_00133AD0(unsigned char idx, unsigned char flags, int v)
{
  extern int D_00332380[];
  extern int D_00332458[];
  extern int D_0033245C[];
  extern int D_00159EF0[];
  extern int D_00159EF4[];
  extern unsigned int D_00159EE8;
  if (D_00332380[idx] != v)
  {
    func_0014BB30(idx, v);
    D_00332380[idx] = v;
  }
  if (flags & 1)
  {
    if (D_00332458[idx * 32] != 3)
    {
      D_00159EF0[idx * 32] = 3;
      D_00332458[idx * 32] = 3;
      D_00159EE8 |= 1 << idx;
    }
  }
  else
    if (D_00332458[idx * 32] != 1)
  {
    D_00159EF0[idx * 32] = 1;
    D_00332458[idx * 32] = 1;
    D_00159EE8 |= 1 << idx;
  }
  if (flags & 2)
  {
    D_00159EE8 = 32;
    if (D_0033245C[idx * D_00159EE8] != 3)
    {
      D_00159EF4[idx * D_00159EE8] = 3;
      D_0033245C[idx * D_00159EE8] = 3;
      D_00159EE8 |= 1 << idx;
    }
  }
  else
    if (D_0033245C[idx * D_00159EE8] != 1)
  {
    D_00159EF4[idx * D_00159EE8] = 1;
    D_0033245C[idx * D_00159EE8] = 1;
    D_00159EE8 |= 1 << idx;
  }
}
