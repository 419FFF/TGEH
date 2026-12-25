/* _func_00131610: the closest attempt so far, 69.0% match, by deep-permuter; it belongs in src/auto/text_00131610.cpp */

float func_00131610(float a, float b)
{
  volatile int new_var2;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  float new_var;
  volatile float y = b;
  new_var = a * 4096.0f;
  x = (float) fabs(x);
  if (!y)
  {
  }
  y = (float) fabs(y);
  if (x > y)
  {
    new_var2 = func_00131460(new_var / b);
    i = new_var2;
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
  i = func_00131460((b * 4096.0) / a);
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
