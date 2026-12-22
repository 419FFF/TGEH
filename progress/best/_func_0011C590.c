/* _func_0011C590: the closest attempt so far, 97.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0011BF40.cpp */

void func_0011C590(unsigned int x)
{
  extern unsigned int D_003280B8;
  extern unsigned int D_003280CC[256];
  extern unsigned int D_003280D0[256];
  extern unsigned int D_003278B0[][4];
  unsigned int n = D_003280B8;
  unsigned int i;
  for (i = n; i > x; i--)
  {
    unsigned int *d = &D_003278B0[i][2];
    unsigned int *s = &D_003278B0[i - 1][2];
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    D_003280D0[i] = D_003280CC[i];
  }
  D_003280B8 = n + 1;
}
