/* _func_0002A1F0: the closest attempt so far, 98.1% match, by permuter; it belongs in src/auto/text_00029D50.cpp */

void func_0002A1F0(int p)
{
  int *s = *((int **) (p + 0x110));
  float *pf = (float *) (s + 0x14);
  int n = (*((int *) s[0x15])) - 1;
  float f = (float) ((*((int *) s[0x15])) - 1);
  if (n < 0)
  {
    f += D_001D290C;
  }
  *pf = f;
  char local_c[12];
  func_00048640(s + 0x15, pf, s + 8, local_c, 0, 3);
  if ((!(*((char *) (s + 0x16)))) && (!(*((char *) (s[0x15] + 8)))))
  {
    *s = 0;
  }
}
