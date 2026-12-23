/* _func_00118BA0: the closest attempt so far, 83.6% match, by deep-permuter; it belongs in src/auto/text_00118240.cpp */

void _func_00118BA0(unsigned int *p)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_00116FB0(...);
  unsigned int i = 0;
  int *new_var;
  unsigned int n = *p;
  *((unsigned short *) (p + 1)) = 0;
  if (i < n)
  {
    int *e = (int *) (p[4] + 0xb0);
    do
    {
      if ((*((int *) ((*e) + 0x2c))) == 0)
      {
        (*((unsigned short *) (p + 1)))++;
      }
      i++;
      e += 0x2e;
    }
    while (i < (*((volatile unsigned int *) p)));
  }
  if (n != (*((unsigned short *) (p + 1))))
  {
    Blk118 *buf;
    volatile unsigned int j;
    int a;
    int b;
    Blk118 *s;
    func_00117100();
    buf = (Blk118 *) func_00116A90((*p) * 0xb8, 1, 1);
    func_00117130();
    memcpy(buf, (void *) p[4], (*p) * 0xb8);
    i = 0;
    j = 0;
    if (i < (*p))
    {
      a = 0;
      b = (*((unsigned short *) (p + 1))) * 0xb8;
      s = buf;
      new_var = s->w;
      do
      {
        Blk118 *d;
        if ((*((int *) (new_var[0x2c] + 0x2c))) == 0)
        {
          d = (Blk118 *) (p[4] + a);
          a += 0xb8;
        }
        else
        {
          d = (Blk118 *) (p[4] + b);
          b += 0xb8;
        }
        *d = *s;
        j++;
        s++;
      }
      while (j < (*p));
    }
    func_00116FB0(buf);
  }
}
