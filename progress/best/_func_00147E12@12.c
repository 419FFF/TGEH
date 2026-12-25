/* _func_00147E12@12: the closest attempt so far, 91.4% match, by deep-permuter; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147E12(unsigned int *param_1, char *param_2, int param_3)
{
  unsigned int *new_var2;
  extern char D_001E299C[];
  int func_0013E469(...);
  unsigned int *hdr = param_1;
  int tmp;
  int zero;
  int size;
  int level;
  unsigned int flag;
  unsigned int type;
  unsigned int **new_var;
  unsigned int word;
  int xhdr[3];
  char msg[0x100];
  char pad[0x800];
  unsigned int *pf;
  unsigned int fmt;
  unsigned short sel;
  int w;
  int d;
  goto dummy_label_845724;
  dummy_label_845724:
  ;

  ;
  type = (*hdr) & 0x70000;
  if ((type != 0x40000) && (type != 0x50000))
  {
    return 0x80004005;
  }
  pf = hdr + 3;
  fmt = *pf;
  sel = (fmt >> 4) & 0xf;
  new_var2 = &(*pf);
  *((unsigned char *) (&flag)) = ((unsigned char) (fmt >> 2)) & 1;
  if ((sel == 3) && ((*((unsigned char *) (&flag))) == 0))
  {
    *((unsigned char *) (&param_1)) = 1;
  }
  else
  {
    *((unsigned char *) (&param_1)) = 0;
  }
  if (hdr[4] == 0)
  {
    fmt = *new_var2;
    level = (fmt >> 16) & 0xf;
    w = 1 << ((fmt >> 20) & 0xf);
    tmp = 1 << (fmt >> 24);
    d = (*new_var2) >> 28;
    d = 1 << d;
  }
  else
  {
    w = (hdr[4] & 0xfff) + 1;
    tmp = ((hdr[4] >> 12) & 0xfff) + 1;
    level = 1;
    d = 1;
  }
  zero = -1;
  size = func_001647DD(w, tmp, d, level, *((unsigned char *) (((char *) hdr) + 0xd)), 0, flag, (int) param_1, &flag, &flag);
  tmp = func_0010BF49((int) param_2, 0x40000000, 0, 0, 2, 0, 0);
  if (tmp == (-1))
  {
    func_0013E469(msg, D_001E299C, param_2, func_0010AA7B());
    return 0x80004005;
  }
  new_var = &param_1;
  xhdr[0] = 0x30525058;
  xhdr[1] = size + 0x800;
  xhdr[2] = 0x800;
  func_0010BB8D(tmp, xhdr, 0xc, new_var, 0);
  word = *hdr;
  if ((type == 0x50000) && (param_3 != 0))
  {
    word = (word & 0xfffcffff) | 0x40000;
  }
  word &= 0xffffff;
  func_0010BB8D(tmp, &word, 4, &param_1, 0);
  zero = 0;
  func_0010BB8D(tmp, &zero, 4, new_var, 0);
  zero = 0;
  func_0010BB8D(tmp, &zero, 4, new_var, 0);
  func_0010BB8D(tmp, pf, 8, new_var, 0);
  level = (int) (hdr[1] | 0x80000000);
  if ((type != 0x40000) && (param_3 == 0))
  {
    zero = 0;
    func_0010BB8D(tmp, &zero, 4, &param_1, 0);
    zero = -1;
    func_0010BB8D(tmp, &zero, 4, new_var, 0);
    func_0010BB8D(tmp, pad, 0x7d8, new_var, 0);
  }
  else
  {
    zero = -1;
    func_0010BB8D(tmp, &zero, 4, new_var, 0);
    dummy_label_772950:
    ;

    ;
    func_0010BB8D(tmp, pad, 0x7dc, &param_1, 0);
  }
  while (size > 0)
  {
    int chunk = 0x800;
    if (size <= 0x800)
    {
      chunk = size;
    }
    param_2 = (char *) chunk;
    memcpy(pad, (char *) level, chunk);
    func_0010BB8D(tmp, pad, chunk, &param_1, 0);
    size -= chunk;
    level += chunk;
  }

  func_0010B7F8(tmp);
  return 0;
}
