/* _func_000DC740: the closest attempt so far, 99.3% match, by permuter; it belongs in src/auto/text_000DBE00.cpp */

char func_000DC740(int param_1, int param_2, float *param_3, int param_4, float *param_5)
{
  struct Vec3
  {
    float x;
    float y;
    float z;
  };
  struct Half
  {
    float y0;
    float y1;
  };
  extern char D_0031EC00[];
  int func_001100A0(...);
  int vec3_sub(...);
  char hit;
  float sumY;
  float sumX;
  float absY;
  float absX;
  Vec3 d;
  int i;
  float hy0;
  float hy1;
  float hx0;
  float hx1;
  float *matrix;
  V4a a0;
  V4a a90;
  Buf28 m;
  int obj;
  m = *((Buf28 *) (param_1 + 0xa0));
  hit = 0;
  for (i = 0; i != 5; i++)
  {
    obj = *((int *) (D_0031EC00 + (i * 0x310)));
    if ((obj != param_1) && (obj != param_4))
    {
      a0.x = m.a[18];
      a0.y = m.a[19];
      a0.z = m.a[20];
      a90.x = *((float *) (obj + 0xe8));
      a90.y = *((float *) (obj + 0xec));
      a90.z = *((float *) (obj + 0xf0));
      func_001100A0(*((int *) (obj + 0x2c)), &matrix);
      a0.x += ((float *) param_2)[12];
      a0.y += ((float *) param_2)[13];
      a90.x += matrix[12];
      a90.y += matrix[13];
      *((volatile float *) (&hy0)) = m.a[22] * 0.95f;
      hy1 = (*((float *) (obj + 0xf8))) * 0.95f;
      hx0 = m.a[21] * 0.95f;
      hx1 = (*((float *) (obj + 0xf4))) * 0.95f;
      vec3_sub(&d, &a0, &a90);
      sumY = hy0 + hy1;
      d.z = 0.0f;
      absY = (float) fabs(d.y);
      if (absY < sumY)
      {
        absX = (float) fabs(d.x);
        sumX = hx1 + hx0;
        if (sumX > absX)
        {
          if ((((i != 3) || (!((sumY - hx1) < d.y))) || (!(d.y < sumY))) || (!(((sumY - d.y) + hx0) < absX)))
          {
            param_4 = *((int *) (obj + 0xc));
            param_3[0] = d.x;
            hit = 1;
            param_3[1] = d.y;
            param_3[2] = 0.0f;
            if ((d.x == 0.0f) && (d.y == 0.0f))
            {
              param_3[1] = 1.0f;
            }
          }
          param_5[0] = ((float *) param_2)[12];
          param_5[1] = ((float *) param_2)[13];
          param_5[2] = ((float *) param_2)[14];
          if (d.x > 0.0f)
          {
            param_5[0] -= m.a[21];
          }
          else
          {
            param_5[0] += m.a[21];
          }
          if (d.y > 0.0f)
          {
            param_5[1] -= m.a[22];
          }
          else
          {
            param_5[1] += m.a[22];
          }
        }
      }
    }
  }

  return hit;
}
