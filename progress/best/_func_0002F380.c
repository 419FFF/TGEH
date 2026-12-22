/* _func_0002F380: the closest attempt so far, 81.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0002ED30.cpp */

int func_0002F380(int a, int b, int n, float f)
{
  volatile int lo[4] = {0x3c23d70a, 0x3f400000, 0x3f733333, 0};
  volatile int hi[5] = {0, 0x3c23d70a, 0x3f400000, 0x3f733333, 0};
  int thr[4];
  int i;
  float z = 0.0f;
  thr[0] = (n >= 0) ? hi[0] : *(int*)&z;
  thr[1] = (n >= 1) ? hi[1] : lo[0];
  thr[2] = (n >= 2) ? hi[2] : lo[1];
  thr[3] = (n >= 3) ? hi[3] : lo[2];
  for (i = 0; i < 3; i++)
  {
    if (f >= *(float*)&thr[i] && f < *(float*)&thr[i + 1])
      break;
  }
  _D_002EEA98 = f;
  return i;
}
