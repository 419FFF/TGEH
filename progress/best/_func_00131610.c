/* _func_00131610: the closest attempt so far, 57.2% match, by deep-permuter; it belongs in src/auto/text_00131610.cpp */

float func_00131610(float a, float b)
{
  volatile float y = b;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  x = (float) fabs(x);
  y = (float) fabs(y);
  if (x > y)
  {
    i = func_00131460((a * 4096.0f) / b);
    if (i >= 0)
    {
      if (b >= 0.0f)
      {
        return D_00331B2C[i];
      }
      return D_00331B2C[i] - 3.14159274f;
    }
    else
    {
      if (b >= 0.0f)
      {
        return -D_00331B2C[-i];
      }
      return 3.14159274f - D_00331B2C[-i];
    }
  }
  i = func_00131460((b * 4096.0f) / a);
  if (i >= 0)
  {
    if (a >= 0.0f)
    {
      return 1.57079637f - D_00331B2C[i];
    }
    return (-1.57079637f) - D_00331B2C[i];
  }
  else
  {
    if (a >= 0.0f)
    {
      return D_00331B2C[-i] + 1.57079637f;
    }
    return D_00331B2C[-i] - 1.57079637f;
  }
}
