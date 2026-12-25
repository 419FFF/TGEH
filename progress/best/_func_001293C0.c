/* _func_001293C0: the closest attempt so far, 82.7% match, by deep-permuter; it belongs in src/auto/text_00129090.cpp */

void func_001293C0(int param_1, int param_2, int param_3, volatile unsigned char param_4)
{
  struct Blk
  {
    int v[8];
  };
  int func_0012B1F0(...);
  int func_00116A90(...);
  unsigned int n;
  char buf[256];
  long i;
  int off;
  short *src;
  short *a;
  short *b;
  *((int *) (param_1 + 0x3c)) = (off = 0);
  while ((*((char *) (param_1 + 0x34))) == 0)
  {
    func_001293C0(*((int *) (param_1 + 0x38)), param_2, param_3, param_4);
    param_1 = (*((int *) (param_1 + 0x38))) + 0x40;
    *((int *) (param_1 + 0x3c)) = 0;
  }

  if (param_2 != 0)
  {
    int p = *((int *) (param_1 + 0x38));
    if ((*((char *) (p + 1))) != 0)
    {
      func_0012B1F0(p, buf);
      src = (short *) buf;
    }
    else
    {
      src = (short *) (p + 2);
    }
    n = *(*((unsigned char **) (param_1 + 0x38)));
    *((int *) (param_1 + 0x3c)) = func_00116A90(n << 5, 1, 1);
    if ((n + 1) > (((unsigned int) off) + 1))
    {
      a = src + 2;
      do
      {
        for (i = 0; i < param_4; i++)
        {
          b = (short *) (param_3 + (i * 8));
          if ((((b[0] == a[-2]) && (b[1] == a[-1])) && (b[2] == a[0])) && (b[3] == a[1]))
          {
            break;
          }
        }

        *((struct Blk *) ((*((int *) (param_1 + 0x3c))) + off)) = ((struct Blk *) param_2)[i];
        a += 4;
        off += 0x20;
      }
      while ((--n) != 0);
    }
  }
}
