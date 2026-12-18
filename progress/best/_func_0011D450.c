/* _func_0011D450: the closest attempt so far, 2.7% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_0011CF30.cpp */

undefined4 func_0011D450(float *p, int count, float dt, int *desc, undefined4 arg5)
{
  int i;
  float x = 0.0f, y = 0.0f, z = 0.0f;
  int n1 = 0, n2 = 0;
  float work[37];
  int func_00110060(...);
  if (count != 0 && desc != 0) {
    for (i = 0; i < 4; ++i) {
      int *d = (int *)((char *)desc + 0x38 + i * 0x30);
      switch (d[-1]) {
      case 1: x += dt * *(float *)d; y += dt * ((float *)d)[1]; z += dt * ((float *)d)[2]; break;
      case 2: case 3: ++n1; break;
      case 4: case 5: case 6: case 7: ++n2; break;
      }
    }
    if (*((char *)desc + 0xfc)) func_00110060(arg5, work);
    while (count-- > 0) p += 0x16;
  }
  return 0;
}
