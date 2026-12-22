/* _func_00091B50: the closest attempt so far, 54.2% match, by deep-permuter; it belongs in src/auto/text_00091510.cpp */

void _func_00091B50(int p)
{
  extern float D_001E4618;
  extern float D_001D290C;
  extern float D_001D27B0;
  extern float D_001D65B0;
  extern float D_001D27B8;
  extern float D_001E461C;
  extern int D_001E40B4[];
  int func_0012E6D0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0011CFC0(...);
  int i;
  int j;
  float sum;
  float *v;
  int local[5];
  int *a = (int *) (p + 0x74);
  int *b = (int *) (p + 0x80);
  b[0] = a[0];
  b[1] = a[1];
  b[2] = a[2];
  char flag = *((char *) (p + 0x6e));
  if (flag && (*((int *) (p + 0x68))))
  {
    *((int *) (p + 0x74)) = *((int *) ((*((int *) (p + 0x68))) + 0x30));
    *((int *) (p + 0x78)) = *((int *) ((*((int *) (p + 0x68))) + 0x34));
    *((int *) (p + 0x7c)) = *((int *) ((*((int *) (p + 0x68))) + 0x38));
    func_0012E6D0(local, (void *) (p + 0x74), (void *) (p + 0x80));
  }
  i = 0;
  sum = 0.0f;
  if ((*((int *) ((*((int *) (p + 4))) + 0x15c))) > 0)
  {
    j = 0;
    do
    {
      int *base = *((int **) ((*((int *) (p + 4))) + 0x160));
      float t = (float) D_001E4618;
      if (D_001E4618 < 0)
      {
        t += D_001D290C;
      }
      v = (float *) ((((char *) base) + j) + 0x34);
      *v -= ((D_001D27B0 / t) * (*((float *) (((char *) D_001E40B4) + ((*((int *) (p + 0x64))) * 0x54))))) * D_001D65B0;
      if (flag)
      {
        func_0012E590(((char *) (*((int **) ((*((int *) (p + 4))) + 0x160)))) + j, local);
      }
      sum += *((float *) ((((char *) (*((int **) ((*((int *) (p + 4))) + 0x160)))) + j) + 0x20));
 ;
      ++i;
      j += 0x58;
    }
    while (i < (*((int *) ((*((int *) (p + 4))) + 0x15c))));
  }
  if ((sum == D_001D27B8) && ((*((float *) (p + 0x60))) == D_001D27B8))
  {
    *((char *) (p + 0x6c)) = 0;
    return;
  }
  if (*((int *) (p + 0x68)))
  {
    func_001105E0(*((int *) (p + 0xc)), *((int *) (p + 0x68)), 0);
    func_00110000(*((int *) (p + 0xc)));
  }
  if ((*((float *) (p + 0x60))) > D_001D27B8)
  {
    float f = (*((float *) (p + 0x60))) - D_001E461C;
    *((float *) (p + 0x60)) = f;
    if (f < D_001D27B8)
    {
      *((float *) (p + 0x60)) = 0.0f;
      *((int *) (p + 0x18)) = 2;
      func_0011CFC0((*((int *) (p + 4))) + 0x54, 0x3727c5ac);
      *((int *) (p + 0x68)) = 0;
    }
  }
}
