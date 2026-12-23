/* _func_00129000: the closest attempt so far, 97.8% match, by deep-permuter; it belongs in src/auto/text_001280C0.cpp */

void func_00129000(int *p, volatile float x, volatile float y, volatile float z)
{
  unsigned i;
  for (i = 0; i < 26; i += 2)
  {
    ((float *) p[2])[(p[1] * 26) + i] = (float) (((((double) x) * D_001E7D70[i][0]) + (((double) y) * D_001E7D70[i][1])) + (((double) z) * D_001E7D70[i][2]));
    ((float *) p[2])[(((13 * p[1]) * 2) + i) + 1] = (float) (((((double) x) * D_001E7D70[i + 1][0]) + (((double) y) * D_001E7D70[i + 1][1])) + (((double) z) * D_001E7D70[i + 1][2]));
  }

  p[1]++;
}
