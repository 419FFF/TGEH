/* _func_00069C00: the closest attempt so far, 94.0% match, by deep-permuter; it belongs in src/auto/text_00069AC0.cpp */

char _func_00069C00(int a, int *b, int c, float *out)
{
  int func_00110060(...);
  int func_0012F810(...);
  int func_0012F7A0(...);
  int new_var;
  char func_0011B020(...);
  __declspec(align(16)) float v[4];
  float t[4];
  float m1[4];
  float m2[4];
  float m3[16];
  int *p;
  int *new_var2;
  char found = 0;
  int i = 0;
  int new_var3;
  new_var = c + 4;
  memcpy(v, b, sizeof(v));
  if (*((int *) (c + 0x96c)))
  {
    p = (int *) new_var;
    new_var3 = 1;
    do
    {
      new_var2 = p;
      if ((p[1] && p[0]) && ((*((char *) (new_var2[new_var3] + 0x13))) == 0x24))
      {
        func_00110060(p[0], m3);
        func_0012F810(m1, a, m3);
        func_0012F810(m2, v, m3);
        if (func_0011B020(p[0], m1, m2, t, 0, 0))
        {
          func_0012F7A0(t, m3);
          v[0] = t[0];
          v[1] = t[1];
          v[2] = t[2];
          found = 1;
        }
      }
      i++;
      p += 3;
    }
    while (i != (*((int *) (c + 0x96c))));
    if (found)
    {
      out[0] = v[0];
      out[1] = v[1];
      out[2] = v[2];
    }
  }
  return found;
}
