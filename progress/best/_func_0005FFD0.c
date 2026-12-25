/* _func_0005FFD0: the closest attempt so far, 88.4% match, by deep-permuter; it belongs in src/auto/text_0005FAD0.cpp */

float func_0005FFD0(float *p1, float *p2, float *p3, int p4)
{
  extern float D_001D2E24;
  extern float D_001D27EC;
  extern float D_001D27B0;
  extern float D_001D2D4C;
  extern float D_001D27B8;
  extern unsigned char D_0032F720;
  extern unsigned char D_0032F730;
  extern unsigned int D_0032F724;
  extern unsigned int D_0032F72C;
  extern unsigned int D_0032F710;
  extern unsigned int D_00313B1C;
  extern unsigned int D_0032F718;
  extern unsigned int D_0032F71C;
  extern unsigned int D_0032F714;
  extern unsigned int D_0032F73C;
  extern unsigned int D_0032F738;
  extern unsigned int D_0032F734;
  extern unsigned int D_0032F740;
  extern unsigned int D_002EEF78;
  extern unsigned int *D_002EEF74;
  float func_0012E7B0(float *, float *);
  void func_0012F120(void *);
  void func_00130620(void *, float *, float *, int);
  void func_0012E5F0(float *, float *, float *);
  void func_0012ECA0(float *, float);
  float new_var2;
  void func_001100A0(unsigned int, unsigned int *);
  void func_0011AFD0(unsigned int, void *, float *, unsigned int);
  float func_0012EA00(float *);
  char func_0005F8E0(void *, void *, float *, int);
  float new_var3;
  char func_0005FAD0(float *, float *, float *);
  float *new_var;
  unsigned int func_0005FBC0(float *, unsigned int);
  unsigned int func_0005FCE0(float *, unsigned int);
  float func_0005FE10(float *, unsigned int);
  float out[201];
  float q[4];
  float a[2];
  float b[2];
  float z[2];
  float pl[7];
  float vec[3];
  unsigned char mat[48];
  unsigned int tmp;
  extern unsigned char D_0032F728;
  float f1;
  float f2;
  float f3;
  float t;
  float u;
  unsigned int i;
  unsigned int n;
  unsigned int cnt;
  unsigned int k;
  char *ent;
  f1 = func_0012E7B0(p2, p3);
  f2 = func_0012E7B0(p1, p2) - D_001D2E24;
  D_0032F720 = 1;
  D_0032F724 = 0;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = D_00313B1C;
  D_0032F714 = 0;
  D_0032F718 = 1000;
  D_0032F71C = 0x40;
  D_0032F73C = 0;
  D_0032F738 = 0;
  D_0032F734 = 0;
  D_0032F740 = 0;
  f3 = D_001D2E24;
  f3 = (f2 * f1) / (f1 - f3);
  func_0012F120(mat);
  func_00130620(mat, p2, p1, 0);
  func_0012E5F0(vec, p1, p2);
  func_0012ECA0(vec, 0.5f);
  U(pl[0]) = 0;
  U(pl[1]) = 0;
  pl[p4] = f1;
  pl[2] = f2 * D_001D27EC;
  for (i = 0; i < D_002EEF78; i++)
  {
    if (((*((unsigned char *) (D_002EEF74[i] + 0xd0))) & 2) == 0)
    {
      func_001100A0(D_002EEF74[i], &tmp);
      func_0011AFD0(D_002EEF74[i], mat, pl, tmp);
    }
  }

  cnt = D_0032F714;
  new_var2 = a[0];
  ent = (char *) D_0032F710;
  if (cnt == 0)
  {
    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = (D_0032F738 = 0);
    D_0032F73C = 0;
    D_0032F734 = 0;
    D_0032F740 = 0;
    return D_001D27B8;
  }
  U(pl[5]) = 0;
  U(pl[6]) = U(f2);
  U(z[0]) = 0;
  U(z[1]) = 0;
  U(pl[3]) = 0;
  U(pl[4]) = 0x3f800000;
  U(new_var2) = 0x3f000000;
  U(a[1]) = 0xbf800000;
  func_0012EA00(a);
  U(b[0]) = 0x3f000000;
  U(b[1]) = 0xbf800000;
  func_0012EA00(b);
  U(vec[0]) = U(p2[0]);
  new_var = &q[0];
  new_var3 = vec[1];
  U(new_var3) = U(p2[1]);
  U(vec[2]) = U(p2[2]);
  n = 0;
  for (k = 0; k < cnt; k++, ent += 0x40)
  {
    if (n >= 50)
    {
      break;
    }
    if ((((((*((int *) (ent + 0x3c))) != 0x11) && func_0005F8E0(ent, mat, q, p4)) && func_0005FAD0(q, pl + 5, pl + 3)) && func_0005FAD0(q, z, a)) && func_0005FAD0(q, z, b))
    {
      float s = D_001D27B0 / f3;
      t = (*new_var) / (((f3 - q[1]) * s) * f1);
      if (t < D_001D2D4C)
      {
        t = -1.0f;
      }
      else
        if (t > D_001D27B0)
      {
        t = 1.0f;
      }
      u = q[2] / (((f3 - q[3]) * s) * f1);
      if (u < D_001D2D4C)
      {
        u = D_001D2D4C;
      }
      else
        if (u > D_001D27B0)
      {
        u = D_001D27B0;
      }
      if (((t != D_001D2D4C) || (u != D_001D2D4C)) && ((t != D_001D27B0) || (u != D_001D27B0)))
      {
        if (t <= u)
        {
          out[n * 2] = t;
          out[(n * 2) + 1] = u;
        }
        else
        {
          out[n * 2] = u;
          out[(n * 2) + 1] = t;
        }
        n++;
        if (n == 50)
        {
          n = func_0005FCE0(out, func_0005FBC0(out, n));
        }
      }
    }
  }

  D_0032F720 = 0;
  D_0032F724 = 0;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = 0;
  D_0032F718 = 0;
  D_0032F71C = 0;
  D_0032F714 = 0;
  D_0032F73C = 0;
  D_0032F738 = 0;
  D_0032F734 = 0;
  D_0032F740 = 0;
  if (n != 0)
  {
    int r = func_0005FCE0(out, func_0005FBC0(out, n));
    if (r != 0)
    {
      return func_0005FE10(out, r);
    }
  }
  return D_001D27B8;
}
