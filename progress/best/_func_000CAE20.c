/* _func_000CAE20: the closest attempt so far, 86.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000CAA90.cpp */

unsigned char func_000CAE20(int p, char flag)
{
  extern int D_00317278[], D_001E4B50[];
  extern float D_001D2B64, D_001E4AC0[], D_001E4ADC[];
  int func_0013E3F4(float);
  int i, j, k;
  for (i = 0; i < 242; i++) D_00317278[i] = 0;
  for (i = 0; i < 11; i++) {
    for (j = 0; j < 11; j++) {
      for (k = 0; k < 11; k++) {
        int v = D_001E4B50[i * 121 + j * 11 + k];
        if (v) {
          if (v == p + 1) {
            float a = D_001D2B64 - D_001E4AC0[p];
            float b = D_001E4ADC[p] + D_001D2B64;
            int r = func_0013E3F4((float)j - b);
            int c;
            r = func_0013E3F4(-((float)j - b) + a);
            c = func_0013E3F4((float)k - a + b);
            if (flag && (c < 0 || c >= 11 || r < 0 || r >= 11 || D_00317278[(i * 11 + c) * 11 + r]))
              return 0;
            D_00317278[(i * 11 + c) * 11 + r] = p + 1;
          } else {
            D_00317278[i * 121 + j * 11 + k] = v;
          }
        }
      }
    }
  }
  if (!flag) for (i = 0; i < 242; i++) D_001E4B50[i] = D_00317278[i];
  return 1;
}
