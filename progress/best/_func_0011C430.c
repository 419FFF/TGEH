/* _func_0011C430: the closest attempt so far, 98.3% match, by permuter; it belongs in src/auto/text_0011BF40.cpp */

char *_func_0011C430(unsigned n, int **src, int arg)
{
  char *obj = (char *) func_0010F750(arg, D_003281D0, 0xf0);
  *((unsigned *) (obj + 0xe0)) = n;
  *((char **) (obj + 0xe4)) = (char *) func_00116A90((4 * n) * 6, 1, 1);
  if (n > 0)
  {
    int off = 0;
    do
    {
      int *sp = (*src) + 1;
      int *d = (int *) (((*((char **) (obj + 0xe4))) + off) + 4);
      d[0] = sp[0];
      d[1] = sp[1];
      d[2] = sp[2];
      *((int *) ((*((char **) (obj + 0xe4))) + off)) = *(*src);
      *((void **) (((*((char **) (obj + 0xe4))) + off) + 0x14)) = func_00116A90((*(*src)) << 4, 1, 1);
      unsigned i = 0;
      int *p = *src;
      if ((i + 1) <= ((unsigned) (*p)))
      {
        unsigned o = 0;
        do
        {
          int *sv = (int *) (p[5] + o);
          int *dv = (int *) ((*((char **) (((*((char **) (obj + 0xe4))) + off) + 0x14))) + o);
          dv[0] = sv[0];
          dv[1] = sv[1];
          dv[2] = sv[2];
          dv[3] = sv[3];
          p = *src;
          i++;
          o += 0x10;
        }
        while (i < ((unsigned) (*p)));
      }
      off += 0x18;
      src++;
    }
    while ((--n) != 0);
  }
  return obj;
}
