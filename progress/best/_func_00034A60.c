/* _func_00034A60: the closest attempt so far, 92.8% match, by deep-permuter; it belongs in src/auto/text_00033EB0.cpp */

void func_00034A60(int p, volatile unsigned short ei, int es)
{
  int func_00110060(...);
  int func_0012F610(...);
  float func_0012EA60(...);
  int func_0012FCF0(...);
  int func_001105E0(...);
  int func_00011CB0(...);
  double func_00131240(float);
  extern float D_001D27B8;
  struct Matrix
  {
    int data[16];
  };
  __declspec(align(16)) Matrix mat;
  Matrix *m = &mat;
  float v[8];
  if (1)
  {
    func_00110060(*((int *) (ei + 0x2c)), m);
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    func_0012F610(v, m);
    v[5] = *((float *) (es + 0xa0));
    v[4] = *((float *) (es + 0x9c));
    v[6] = *((float *) (es + 0xa4));
    v[7] = *((float *) (es + 0xa8));
  }
  func_0012EA60(v);
  func_0012EA60(v + 4);
  double r = func_00131240((((double) v[6]) * v[0]) - (((double) v[2]) * v[4]));
  if (r != ((double) D_001D27B8))
  {
    if (r <= 0.0)
    {
      func_0012FCF0(m, 0x3d4ccccd);
    }
    else
    {
      func_0012FCF0(m, 0xbd4ccccd);
    }
  }
 dummy_label_500245: ;
  func_001105E0(*((int *) (ei + 0x2c)), m, 0);
  func_00011CB0(p + 0x10, m);
}
