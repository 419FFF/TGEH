/* _func_000DBCB0: the closest attempt so far, 95.9% match, by permuter; it belongs in src/auto/text_000DB0D0.cpp */

void func_000DBCB0(void)
{
  char *s = (char *) D_0031E514;
  char b = 0;
  char *new_var;
  switch (*((int *) (s + 0x830)))
  {
    case 0:
      *((int *) (s + 0x7d0)) = D_0031E518;
      *((int *) (s + 0x7d4)) = D_0031E51C;
      *((int *) (s + 0x7d8)) = D_0031E520;
      func_0012FE20(s + 0x7a0, 0, 0, 0);
      b = 1;
      break;

    case 1:
      func_0012E590(s + 0x7d0, s + 0x820);
      break;

    case 3:
      *((float *) (s + 0x820)) = ((double) (*((float *) (s + 0x820)))) * D_001D7B70;
      *((float *) (s + 0x824)) = ((double) (*((float *) (s + 0x824)))) - D_001D27D4;
      new_var = s + 0xbf0;
      func_0012E590(s + 0x7d0, s + 0x820);
      func_0012FD80(s + 0x7a0, *((int *) (s + 0x82c)));
      if ((*((float *) (s + 0xb14))) > ((double) (*((float *) (s + 0x7d4)))))
    {
      func_00103990(func_001031C0(*((int *) (D_0031E514 + 0x10)), D_001DB5B8), 0);
      *((float *) new_var) = ((double) (*((float *) (s + 0xbf0)))) + D_001D27B0;
      *((int *) (s + 0x830)) = 0;
      func_000DA570();
    }
      break;

  }

  func_000D5170((int) (s + 0x7a0), (void *) (*((int *) (s + 0x794))));
  if (b)
  {
    func_00110000(*((int *) (s + 0x794)));
  }
}
