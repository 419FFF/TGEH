/* _func_00053350: the closest attempt so far, 85.0% match, by deep-permuter; it belongs in src/auto/text_00052D00.cpp */

void func_00053350(int a, int s)
{
  unsigned long new_var2;
  int func_001100A0(...);
  float func_0012E870(...);
  int local;
  unsigned int best = a;
  unsigned int **new_var;
  unsigned int i;
  unsigned int n;
  float f;
  int *obj;
  *((int *) (s + 0x98)) = 0x2c;
  func_001100A0(*((int *) (a + 0x2c)), &local);
  i = 0;
  f = 3.4028235e+38F;
  if ((*(*((unsigned int **) (s + 0x60)))) != 0)
  {
    int off = 0;
    new_var2 = (*((int *) ((*((int *) (s + 0x60))) + 4))) + off;
    do
    {
      float d = func_0012E870(new_var2, local + 0x30);
      if (f > d)
      {
        f = d;
        best = i;
      }
      i++;
      off += 0x10;
    }
    while (i != (*(*(new_var = (unsigned int **) (s + 0x60)))));
  }
  *((float *) (s + 0x184)) = (float) best;
  *((unsigned char *) (s + 0x12c)) = 0xff;
  obj = (int *) (*((int *) ((*((int *) (s + 0x68))) + 8)));
  n = 0;
  i = (*((int *) (s + 0x68))) + 8;
  if (obj[0xd4 / 4] != 0)
  {
    int *e = (int *) obj[0xd8 / 4];
    do
    {
      if ((*((volatile int *) (&a))) == (*e))
      {
        *((unsigned char *) (s + 0x12c)) = (unsigned char) n;
        return;
      }
      n++;
      e += 2;
    }
    while (n != (*((unsigned int *) ((*((int *) i)) + 0xd4))));
  }
}
