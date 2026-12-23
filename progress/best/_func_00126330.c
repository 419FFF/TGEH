/* _func_00126330: the closest attempt so far, 76.5% match, by deep-permuter; it belongs in src/auto/text_00126330.cpp */

int func_00126330(int name)
{
  extern int D_00331540;
  int func_00116A90(...);
  int func_00117100(...);
  int func_00131C80(...);
  int func_00131FD0(...);
  int func_00131D60(...);
  int func_00131D10(...);
  int func_00117130(...);
  int func_00116E50(...);
  int func_00116FB0(...);
  int func_0011C3B0(...);
  char line[0x1000];
  char key[0x1000];
  char val[0x1000];
  volatile int f;
  int voff;
  char *keys = 0;
  char *vals = 0;
  int *res = (int *) func_00116A90(0x20, 1, 1);
  int koff = 0;
  int len;
  ;
  func_00117100();
  f = func_00131C80(name, 0);
  while (!((char) func_00131FD0(f)))
  {
    int i = 0;
    while (!((char) func_00131FD0(f)))
    {
      func_00131D60(f, &line[i], 1);
      if (line[i] == '\r')
      {
        line[i] = 0;
        break;
      }
      if (line[i] != '\n')
      {
        i++;
      }
      line[i] = 0;
    }

    if (line[0] != ';')
    {
      unsigned int n = 0;
      len = slen_00127200(line);
      while (n < ((unsigned int) len))
      {
        if ((line[n] == ' ') || (line[n] == '\t'))
        {
          break;
        }
        key[n] = line[n];
        n++;
        len = slen_00127200(line);
      }

      key[n] = 0;
      while (n < ((unsigned int) slen_00127200(line)))
      {
        if ((line[n] != ' ') && (line[n] != '\t'))
        {
          break;
        }
        n++;
      }

      {
        char *s = line + n;
        char c;
        do
        {
          c = *s;
          s[(val - line) - n] = c;
          s++;
        }
        while (c);
      }
      if (((len = slen_00127200(key)) != 0) || ((len = slen_00127200(val)) != 0))
      {
        char *s;
        char c;
        keys = (char *) func_00116E50(keys, (slen_00127200(key) + koff) + 1, 1, 1);
        s = key;
        do
        {
          c = *s;
          s[(koff + keys) - key] = c;
          s++;
        }
        while (c);
        koff += slen_00127200(key) + 1;
        vals = (char *) func_00116E50(vals, (slen_00127200(val) + voff) + 1, 1, 1);
        s = val;
        do
        {
          c = *s;
          s[(0 + vals) - val] = c;
          s++;
        }
        while (c);
        voff += slen_00127200(val) + 1;
        res[3]++;
      }
    }
  }

  func_00131D10(f);
  func_00117130();
  res[4] = func_00116A90(res[3] * 4, 1, 1);
  res[5] = func_00116A90(res[3] * 4, 0x20, 1);
  res[7] = func_00116A90(voff, 1, 1);
  memcpy((void *) res[7], vals, voff);
  res[6] = func_00116A90(koff, 1, 1);
  memcpy((void *) res[6], keys, koff);
  func_00116FB0(keys);
  func_00116FB0(vals);
  {
    unsigned int i;
    int ko = 0;
    int vo = 0;
    for (i = 0; i < ((unsigned int) res[3]); i++)
    {
      ((int *) res[4])[i] = res[6] + ko;
      ko += slen_00127200((char *) ((int *) res[4])[i]) + 1;
      ((int *) res[5])[i] = res[7] + vo;
      vo += slen_00127200((char *) ((int *) res[5])[i]) + 1;
    }

  }
  func_0011C3B0(&D_00331540, res, res);
  return (int) res;
}
