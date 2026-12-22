/* _func_00132950: the closest attempt so far, 81.9% match, by deep-permuter; it belongs in src/auto/text_00131EB0.cpp */

int func_00132950(int *p)
{
  int func_0013D090(void);
  int *new_var;
  int func_0013D0A0(int);
  int func_00116A90(int, int, int);
  unsigned int flags;
  int *new_var2;
  int n = 1;
  new_var2 = p;
  if ((*((unsigned int *) (*((int *) new_var2[1])))) & 0x40000)
  {
    n = 4;
  }
  if ((*((unsigned int *) (*((int *) new_var2[1])))) & 1)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) p[1])))) & 2)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) p[1])))) & 4)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) new_var2[1])))) & 8)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) p[1])))) & 0x10)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) p[1])))) & 0x100000)
  {
    n++;
  }
  if ((*((unsigned int *) (*((int *) new_var2[1])))) & 0x20000)
  {
    n++;
  }
  int size = (((n * 8) + ((p[0x44 / 4] + 7) * 6)) + p[0x34 / 4]) * 2;
  size += (func_0013D090() * p[0x44 / 4]) * p[3];
  new_var = &p[3];
  size += func_0013D0A0(*((int *) p[1])) * (*new_var);
  return func_00116A90(size, 1, 0);
}
