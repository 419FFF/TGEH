/* _func_000309B0: the closest attempt so far, 92.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0002FAB0.cpp */

void func_000309B0(int a, char *b, float c)
{
  float func_00131220(float);
  float func_000A2310(int);
  extern float D_001D29E0;
  float t = func_00131220(c * 8000.0f);
  c = t * 0.00025f;
  *((float *) (b + 0x334)) = (*((float *) (b + 0x33c)) - (float) **((unsigned int **) (b + 0x318))) / c;
  if (0.0f != *((float *) (b + 0x358)))
  {
    float q = func_000A2310(a + 100);
    float z = c - *((float *) (b + 0x358));
    if (z <= D_001D29E0)
      return;
    *((float *) (b + 0x334)) = (*((float *) (b + 0x33c)) - q) / z;
    *((float *) (b + 0x9c)) = t - *((float *) (b + 0x358)) * 4000.0f;
    return;
  }
  *((float *) (b + 0x9c)) = t;
}
