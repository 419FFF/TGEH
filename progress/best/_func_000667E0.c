/* _func_000667E0: the closest attempt so far, 71.1% match, by deep-permuter; it belongs in src/auto/text_00066480.cpp */

void func_000667E0(void)
{
  int _func_0013E4F0(...);
  int _func_0011BF40(...);
  int _func_00131C80(...);
  int _func_00131D60(...);
  int _func_00131FD0(...);
  int _func_00131D10(...);
  int _func_00116A90(...);
  extern int D_002F77A0;
  extern int D_002F7798;
  extern int D_002F77AC;
  extern int D_002F7784;
  extern int D_00313B6C;
  extern int D_002F779C;
  extern int D_002F778C;
  extern int D_002F7780;
  extern int D_002F77A4;
  extern int D_002F7794;
  extern char D_001D56C8[];
  extern char D_001D56B4[];
  extern char D_001D5694[];
  extern char D_001D5674[];
  extern char D_001D5654[];
  extern char D_001D5634[];
  extern char D_001D5614[];
  extern char D_001D55F4[];
  char buf[0x110];
  char line[0x10];
  char *src;
  char *dst;
  int len;
  int i;
  int good = 1;
  _func_0013E4F0(0x10c0);
  D_002F77A0 = 0;
  D_002F7798 = _func_0011BF40(D_001D56C8, 0);
  D_002F77AC = _func_0011BF40(D_001D56B4, 0);
  D_002F7784 = _func_0011BF40(D_001D5694, 0);
  switch (D_00313B6C)
  {
    case 0:
      src = (char *) _func_00131C80(D_001D5674, 0);
      break;

    case 1:
      src = (char *) _func_00131C80(D_001D5654, 0);
      break;

    case 2:
      src = (char *) _func_00131C80(D_001D5634, 0);
      break;

    case 3:
      src = (char *) _func_00131C80(D_001D5614, 0);
      break;

    case 4:
      src = (char *) _func_00131C80(D_001D55F4, 0);
      break;

    default:
      src = 0;

  }

  if (!_func_00131FD0(src))
  {
    char *d = buf;
    do
    {
      _func_00131D60(src, d, 1);
      if ((*d) == '\n')
      {
        D_002F77A0++;
        *d = ';';
      }
      d++;
    }
    while (!_func_00131FD0(src));
  }
  _func_00131D10(src);
  D_002F779C = _func_00116A90(D_002F77A0 * 8, 1, 1);
  src = buf;
  dst = line;
  i = 0;
  do
  {
    char c = *(src++);
    *(dst++) = c;
    if (c == ';')
    {
      len = 0;
      while (line[len])
      {
        len++;
      }

      char *p = (char *) _func_00116A90(len + 1, 1, 1);
      ((char **) D_002F779C)[i * 2] = p;
      for (int j = 0; j <= len; j++)
      {
        *dst = 0;
        p[j] = line[j];
      }

      ((char *) D_002F779C)[(i * 8) + 4] = good;
      good = len < 3;
      i++;
      dst = line;
    }
  }
  while (i < D_002F77A0);
  D_002F778C = 0;
  D_002F7780 = 0x43f00000;
  D_002F77A4 = 0x43f00000;
  D_002F7794 = 0;
}
