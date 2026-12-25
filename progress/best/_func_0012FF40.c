/* _func_0012FF40: the closest attempt so far, 65.4% match, by deep-permuter; it belongs in src/auto/text_0012FF40.cpp */

bool _func_0012FF40(float *out, void *src)
{
  float (*new_var3)[4];
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float inv[4][4];
  Row4 t;
  float (*new_var2)[4];
  int i;
  int new_var;
  int j;
  int k;
  int p;
  func_00011CB0((float *) m, src);
  inv[0][0] = 1.0f;
  inv[0][1] = 0.0f;
  inv[0][2] = 0.0f;
  inv[0][3] = 0.0f;
  inv[1][0] = 0.0f;
  new_var3 = inv;
  inv[1][1] = 1.0f;
  inv[1][2] = 0.0f;
  inv[1][3] = 0.0f;
  inv[2][0] = 0.0f;
  inv[2][1] = 0.0f;
  inv[2][2] = 1.0f;
  inv[2][3] = 0.0f;
  inv[3][0] = 0.0f;
  new_var2 = m;
  inv[3][1] = 0.0f;
  inv[3][2] = 0.0f;
  inv[3][3] = 1.0f;
  for (i = 0; i < 4; i++)
  {
    p = i;
    for (j = i + 1; j < 4; j++)
    {
      if (fabs(new_var2[p][i]) < fabs(new_var2[j][i]))
      {
        p = j;
      }
    }

    t = *((Row4 *) m[p]);
    *((Row4 *) m[j]) = *((Row4 *) new_var2[i]);
    *((Row4 *) new_var2[i]) = t;
    t = *((Row4 *) new_var3[p]);
    *((Row4 *) new_var3[j]) = *((Row4 *) new_var3[i]);
    *((Row4 *) new_var3[i]) = t;
    if (m[i][i] == D_001DF1B0)
    {
      return false;
    }
    float s = D_001D27B0 / new_var2[i][i];
    for (k = 0; k < 4; k++)
    {
      inv[i][k] *= s;
      m[i][k] *= s;
    }

    for (j = (int) 0; j < 4; j++)
    {
      if (j != i)
      {
        float a[4];
        float b[4];
        for (k = 0; k < 4; k++)
        {
          a[k] = new_var2[i][k] * m[j][i];
          b[k] = new_var3[i][k] * new_var2[j][i];
        }

        for (k = 0; k < 4; k++)
        {
          m[j][k] -= a[k];
          inv[j][k] -= b[k];
        }

      }
    }

  }

  for (i = 0; i < (new_var = 16); i++)
  {
    out[i] = ((float *) new_var3)[i];
  }

  return true;
}
