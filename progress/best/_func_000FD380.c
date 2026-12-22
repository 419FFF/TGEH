/* _func_000FD380: the closest attempt so far, 82.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000FC6C0.cpp */

unsigned char func_000FD380(int unused, float **msg)
{
  extern float D_001D27B8;
  void func_0008EBB0(int, int, float *);
  float v[4];
  volatile unsigned char flag = 1;
  if ((long double)D_001D27B8 == (long double)*msg[3])
    flag = 0;
  v[0] = *msg[5];
  v[1] = *msg[7];
  v[2] = *msg[9];
  v[3] = *msg[11];
  func_0008EBB0((int)msg[1], flag, v);
  return 1;
}
