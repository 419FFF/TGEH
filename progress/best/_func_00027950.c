/* _func_00027950: the closest attempt so far, 83.7% match, by deep-permuter; it belongs in src/auto/text_00027950.cpp */

void func_00027950(int param_1, int param_2)
{
  int func_001100A0(...);
  extern int D_00313B60;
  float *local[5];
  float *m;
  float *a = (float *) param_1;
  float *b = (float *) param_2;
  float x;
  float y;
  float z;
  float dx;
  float dz;
  func_001100A0(D_00313B60, local);
  m = local[0];
  x = (((m[4] * a[0x12c / 4]) + (m[8] * a[0x130 / 4])) + (a[0x128 / 4] * m[0])) + m[12];
  y = (((m[5] * a[0x12c / 4]) + (m[1] * a[0x128 / 4])) + (m[9] * a[0x130 / 4])) + m[13];
  z = ((float) (((m[6] * a[0x12c / 4]) + (m[2] * a[0x128 / 4])) + (m[10] * a[0x130 / 4]))) + m[14];
  dx = x - b[12];
  y = y - b[13];
  dz = z - b[14];
  b[12] += dx * a[0x11c / 4];
  b[13] += y * a[0x11c / 4];
  b[14] += dz * a[0x11c / 4];
}
