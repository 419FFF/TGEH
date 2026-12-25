/* _func_0007E330: the closest attempt so far, 90.9% match, by deep-permuter; it belongs in src/auto/text_0007DCE0.cpp */

void _func_0007E330(int *param)
{
  extern int D_00307DF8;
  extern float D_001D290C;
  extern float D_001D27B8;
  extern float D_001D66D8;
  extern float D_001D6008;
  void *_func_0007E220(int, int *);
  int t = *(*((int **) ((*((int *) (D_00307DF8 + 0x2c))) + 0x2c)));
  int r = *((int *) (((int) _func_0007E220(t, param)) + 4));
  unsigned int i = 0;
  if (i < (*((unsigned int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x10))))
  {
    int off = 0;
    do
    {
      int g = *((int *) ((*((int *) (r + 0x50))) + 0x2c));
      float f = ((((float) i) / ((float) (*((unsigned int *) (g + 0x10))))) * D_001D27B8) + D_001D66D8;
      *((float *) (off + (*((int *) (g + 0x14))))) = f;
      *((float *) (((*((int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x14))) + 4) + off)) = f;
      *((float *) (((*((int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x14))) + 8) + off)) = f;
      float *q = (float *) ((*((int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x14))) + off);
 goto dummy_label_574189; dummy_label_574189: ;
      i++;
      *q = (float) (((double) (*q)) * 0.00392156886f);
      q = (float *) (((*((int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x14))) + 4) + off);
      *q = (float) (((double) (*q)) * 0.00392156886f);
      i = ((*((int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x14))) + 8) + off;
      q = (float *) i;
      *q = (float) (((double) (*q)) * 0.00392156886f);
      off += 0x10;
    }
    while (i < (*((unsigned int *) ((*((int *) ((*((int *) (r + 0x50))) + 0x2c))) + 0x10))));
  }
}
