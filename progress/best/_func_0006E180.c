/* _func_0006E180: the closest attempt so far, 98.0% match, by deep-permuter; it belongs in src/auto/text_0006DEA0.cpp */

void func_0006E180(int idx, int name)
{
  extern int D_002F9C04;
  extern int D_00313B54;
  extern int D_002F9C1C;
  extern int D_002F9C18;
  extern char D_002EEFD0;
  extern int D_001D57BC;
  extern int D_001D57B0;
  int func_0009D280(...);
  int func_0009C7A0(...);
  int func_000F9C00(...);
  int *p;
  int id;
  if ((*((int *) (((char *) (&D_002F9C18)) + ((idx + ((D_00313B54 - 3) * 9)) * 8)))) == 0)
  {
    int one;
    D_002F9C1C = name;
    id = func_0006DEE0((const char *) D_002F9C1C);
    int off = (idx + ((D_00313B54 - 3) * 9)) * 8;
    one = 1;
    *((int *) (((char *) (&D_002F9C1C)) + off)) = id;
    *((int *) (((char *) (&D_002F9C18)) + off)) = one;
    for (p = (int *) D_002F9C04; p; p = (int *) p[4])
    {
      if ((p[0] == idx) && (p[1] == id))
      {
        int obj = p[2];
        if (obj)
        {
          func_0009D280(obj);
          if ((idx == 0) || (idx == one))
          {
            int *v = (int *) func_0009C7A0(obj, &D_001D57BC, 0);
            if (v && ((*v) == (0x3f800000 & 0xFFu)))
            {
              D_002EEFD0 = (char) one;
            }
            func_000F9C00(obj, &D_001D57B0);
          }
        }
        return;
      }
    }

  }
}
