/* _func_00069D30: the closest attempt so far, 92.4% match, by deep-permuter; it belongs in src/auto/text_00069AC0.cpp */

char _func_00069D30(int a, int *b, int c, float *out)
{
  int func_00110060(...);
  volatile char new_var3;
  int func_0012F810(...);
  char func_0011B020(...);
  int new_var;
  int func_0012F7A0(...);
  __declspec(align(16)) int cur[4];
  int r[4];
  char m2[16];
  char m1[16];
  char mtx[0x40];
  int new_var4;
  char hit = 0;
  volatile char found = hit;
  int i = 0;
  int new_var2;
  cur[0] = b[0];
  new_var4 = 1;
  cur[1] = b[1];
  new_var3 = 4;
  new_var = 1;
  cur[2] = b[2];
  new_var2 = 1;
  cur[3] = b[3];
  if (1)
  {
    if ((*((int *) (c + 0x96c))) != 0)
    {
      int *p = (int *) (c + new_var3);
      do
      {
        if (((p[1] != 0) && (p[0] != 0)) && ((*((char *) (p[new_var] + 0x13))) == 0x42))
        {
          func_00110060(p[0], mtx);
          func_0012F810(m1, a, mtx);
          func_0012F810(m2, cur, mtx);
          if (func_0011B020(p[0], m1, m2, r, 0, 0))
          {
            func_0012F7A0(r, mtx);
            cur[0] = r[0];
            cur[new_var] = r[1];
            cur[2] = r[2];
            found = new_var2;
          }
        }
        i++;
        p = p + 3;
      }
      while (i != (*((int *) (c + 0x96c))));
      ;
      if (found)
      {
        out[0] = *((float *) (&cur[0]));
        ((int *) out)[new_var4] = cur[new_var4];
        ((int *) out)[2] = cur[2];
      }
    }
    return found;
  }
}
