/* _func_00148220: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00148220.cpp */

int *_func_00148220(int arg)
{
  extern char D_001E2B2C;
  void *_func_00116A90(...);
  void _func_00116FB0(void *);
  void _func_00131D10(void *);
  int _func_00131EB0(...);
  int _func_00131C80(...);
  int _func_00131D60(...);
  int _func_0013E5C0(...);
  void _func_00117100(void);
  void _func_00117130(void);
  unsigned int _func_0012B1A0(...);
  int _func_0013AF00(...);
  int *obj;
  int *ent;
  int *dst;
  int *p;
  int *q;
  int i, n;
  unsigned int hash;
  short idx;
  char buf[256];

  obj = (int *)_func_00116A90(0x830, 1, 1);
  if (obj == 0)
    return 0;
  obj[0] = _func_00131C80(arg, 0);
  if (obj[0] == 0) {
    _func_00116FB0(obj);
    return 0;
  }
  _func_00131D60(obj[0], obj + 3, 0x18);
  obj[0x209] = (int)_func_00116A90(obj[5] << 4, 1, 1);
  obj[2] = (int)_func_00116A90(obj[8], 1, 1);
  obj[1] = (int)_func_00116A90(obj[7], 1, 1);
  if (_func_0013E5C0(obj + 3, &D_001E2B2C, 4) != 0) {
    _func_00116FB0(obj);
    return 0;
  }
  n = obj[5] * 0x18;
  _func_00117100();
  ent = (int *)_func_00116A90(n, 1, 1);
  _func_00117130();
  if (ent == 0) {
    _func_00131D10((void *)obj[0]);
    _func_00116FB0(obj);
    return 0;
  }
  _func_00131D60(obj[0], ent, n);
  _func_00131EB0(obj[0], obj[6], 0);
  _func_00131D60(obj[0], obj[2], obj[8]);
  _func_00131D60(obj[0], obj[1], obj[7]);
  idx = 0;
  if (0 < obj[5]) {
    i = 0;
    do {
      p = ent + i * 6;
      strcpy(buf, (char *)(p[5] + obj[2]));
      strcat(buf, (char *)(p[4] + obj[1]));
      hash = _func_0012B1A0(buf);
      hash = ((hash >> 8) + (hash >> 16) + hash + (hash >> 24)) & 0xff;
      obj[hash + 9]++;
      idx++;
      i = idx;
    } while (i < obj[5]);
  }
  q = obj + 0x109;
  *q = obj[0x209];
  i = 0xff;
  do {
    q[1] = q[-0x100] * 16 + *q;
    q++;
    i--;
  } while (i != 0);
  for (i = 0; i < 0x100; i++)
    obj[9 + i] = 0;
  idx = 0;
  if (0 < obj[5]) {
    i = 0;
    do {
      p = ent + i * 6;
      strcpy(buf, (char *)(obj[2] + p[5]));
      strcat(buf, (char *)(p[4] + obj[1]));
      hash = _func_0012B1A0(buf);
      hash = ((hash >> 8) + (hash >> 16) + hash + (hash >> 24)) & 0xff;
      dst = (int *)(obj[hash + 9] * 16 + obj[hash + 0x109]);
      obj[hash + 9]++;
      dst[0] = p[4] + obj[1];
      dst[1] = obj[2] + p[5];
      dst[2] = p[0];
      dst[3] = p[2];
      if (p[1] != 0)
        dst[3] |= 0x80000000;
      idx++;
      i = idx;
    } while (i < obj[5]);
  }
  _func_00116FB0(ent);
  obj[0x20a] = -1;
  obj[0x20b] = _func_0013AF00();
  return obj;
}
