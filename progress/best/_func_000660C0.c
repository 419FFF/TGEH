/* _func_000660C0: the closest attempt so far, 77.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00065F00.cpp */

char _func_000660C0(int a, int b, int c, int d, unsigned int mask)
{
  extern unsigned int D_0032F714, D_0032F72C;
  extern E660C0 *D_0032F710;
  extern char D_0032F734;
  extern float D_0032F740;
  char func_0011AFD0(...); int func_0012E6D0(...); int func_0012EE00(...);
  float func_0012EA60(...); float func_0012E8C0(...);
  unsigned int first = D_0032F714;
  E660C0 *arr = D_0032F710;
  char r = func_0011AFD0(a, b, c, d);
  char v1[12], v2[12], v3[12];
  if (r == 0) return r;
  if (mask != 0 || (D_0032F72C & 2) != 0) {
    unsigned int n = first;
    if (first < D_0032F714) {
      E660C0 *src = arr + first;
      E660C0 *dst = src;
      unsigned int i = first;
      do {
        if ((D_0032F72C & 2) != 0) {
          func_0012E6D0(v1, src->w + 4, src);
          func_0012E6D0(v2, src->w + 8, src);
          func_0012EE00(v3, v1, v2);
          func_0012EA60(v3);
          if (func_0012E8C0(v3, &D_0032F734) > D_0032F740) goto skip;
        }
        if ((src->w[15] & mask) == 0) {
          if (n != i) *dst = *src;
          n++;
          dst++;
        }
skip:
        i++;
        src++;
      } while (i < D_0032F714);
    }
    r = (n != first);
    D_0032F714 = n;
  }
  return r;
}
