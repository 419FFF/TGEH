/* _func_000851F0: the closest attempt so far, 91.7% match, by decompdecomp; it belongs in src/auto/text_00084750.cpp */

void func_000851F0(int p, int q)
{
  int *new_var6;
  extern float D_001D27B8;
  extern char D_002FDD68[];
  extern char D_002FDD64[];
  float new_var4;
  int *new_var3;
  extern int D_0030809C;
  int new_var;
  int func_000F8F40(...);
  int new_var2;
  int func_00110420(...);
  int func_00110480(...);
  char *new_var5;
  unsigned int n;
  unsigned int i;
  unsigned int k;
  new_var2 = 0x30;
  new_var = 0;
  new_var6 = (int *) (p + 0x160);
  if ((*((int *) (p + 0x4c))) == 0)
  {
    n = *((int *) (p + 0x15c));
    for (i = 0; i < n; i++)
    {
      float f = new_var4;
      new_var3 = new_var6;
      if ((*((float *) (((*new_var3) + (i * 0x58)) + 0x20))) != f)
      {
        break;
      }
    }

    if (i == n)
    {
      for (k = new_var; k < new_var2; k += 0x10)
      {
        n++;
        n--;
        new_var5 = D_002FDD68 + k;
        if ((*((int *) new_var5)) == p)
        {
          int r = func_000F8F40(q & 0xFFFFFFFF);
          func_00110420(*((int *) (r + 0xe0)), *((int *) (D_002FDD64 + k)));
          func_00110480(D_0030809C, *((int *) (D_002FDD64 + k)), 8);
        }
      }

    }
  }
  new_var4 = (0, D_001D27B8);
}
