/* _func_0008B160: the closest attempt so far, 93.1% match, by deep-permuter; it belongs in src/auto/text_0008B160.cpp */

void func_0008B160(int param_1, int param_2, int param_3)
{
  int *obj;
  int *pinky;
  int *sweat;
  __declspec(align(16)) float mat[16];
  int new_var;
  int idx;
  func_0011E3D0(param_1);
  obj = *((int **) (param_1 + 0x17c));
  pinky = (int *) func_0009CBE0(D_001D6E74);
  sweat = (int *) func_0009CBE0(D_001D6E58);
  if (pinky == 0)
  {
    func_0011CFC0(param_1 + 0x54, 0.0f);
    return;
  }
  if (sweat != 0)
  {
    idx = func_00115100(*((int *) (((char *) pinky) + 0x98)), D_001D29E4);
    if (idx != (-1))
    {
      func_00115170(*((int *) (((char *) pinky) + 0x98)), idx, mat);
      mat[12] = (float) (((long double) mat[12]) + (*((float *) ((*((int *) (((char *) pinky) + 0x2c))) + 0x70))));
      new_var = *((int *) (((char *) pinky) + 0x2c));
      mat[13] = (float) (((long double) mat[13]) + (*((float *) (new_var + 0x74))));
      mat[14] = (float) (((long double) mat[14]) + (*((float *) (new_var + 0x78))));
      if (idx)
      {
      }
      mat[15] = (float) (((long double) mat[15]) + (*((float *) (new_var + 0x7c))));
      func_001105E0(*((int *) (((char *) sweat) + 0x2c)), mat, 1);
    }
    {
      float dist = func_0012E7B0((float *) (obj + 1), (float *) (param_3 + 0x30));
      func_0011CFC0(param_1 + 0x54, dist);
    }
    obj[1] = *((int *) (param_3 + 0x30));
    obj[2] = *((int *) (param_3 + 0x34));
    obj[3] = *((int *) (param_3 + 0x38));
  }
}
