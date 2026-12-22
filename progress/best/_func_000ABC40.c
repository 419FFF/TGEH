/* _func_000ABC40: the closest attempt so far, 53.6% match, by deep-permuter; it belongs in src/auto/text_000AB6E0.cpp */

void func_000ABC40(void)
{
  int func_0012F120(...);
  int func_0012FC50(...);
  int func_0012FCF0(...);
  int func_0012FD80(...);
  int func_0012E750(...);
  int func_0012F270(...);
  int func_00130590(...);
  int func_0012F610(...);
  int func_0012F730(...);
  int func_0012E650(...);
  int func_0012E590(...);
  int func_001105E0(...);
  extern float D_00313498;
  extern float D_00307DB4;
  extern float D_001D27B0;
  extern float D_001D342C;
  extern char D_003137D0;
  extern char D_003137F8;
  extern char D_003137C4[];
  extern int D_003135A0[];
  extern int D_003135C0[];
  char local[76];
  double f;
  int i;
  int j;
  int k;
  int a[16];
  if (((unsigned char) D_003137D0) != 0xff)
  {
    func_0012F120(local);
    f = ((double) D_001D27B0) - ((double) (D_00313498 - D_00307DB4));
    if (((double) D_001D27B0) < f)
    {
      f = D_001D27B0;
    }
    if (D_003137F8)
    {
      f = D_001D27B0;
    }
    f = f * ((double) D_001D342C);
    switch (D_003137D0)
    {
      case 0:
        func_0012FC50(local, (float) f);
        break;

      case 1:
        func_0012FCF0(local, (float) f);
        break;

      case 2:
        func_0012FD80(local, (float) f);
        break;

    }

    for (i = 0; i < 4; i++)
    {
      j = (unsigned char) D_003137C4[i];
      k = D_003135A0[j];
      if (f)
      {
      }
      memcpy(a, ((char *) D_003135C0) + (j * 64), 64);
      func_0012E750(&a[12]);
      func_0012E650(&a[12], k + 0xc0);
      func_0012F270(a, local);
      func_00130590(a);
      func_0012F610(&a[12], a);
      func_0012E590(&a[12], k + 0xc0);
      func_001105E0(k, a, 0);
      func_0012F730(D_003135A0[j] + 8, k, a);
    }

    if (D_00313498 < D_00307DB4)
    {
      D_003137D0 = -1;
    }
  }
}
