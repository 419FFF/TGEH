/* _func_0002DA10: the closest attempt so far, 91.8% match, by deep-permuter; it belongs in src/auto/text_0002CF30.cpp */

void func_0002DA10(int a, char *s)
{
  extern float D_001D290C;
  extern float D_001D2B60;
  extern float D_001D27EC;
  extern float D_001E461C;
  extern float D_001D27B0;
  char *new_var3;
  extern float D_001D27B8;
  float func_0012E910(float *);
  void func_00048430(int, float *, float *, float *, float, int);
  float func_0012EA60(float *);
  float func_00047510(float, float);
  float new_var5;
  float func_0012E7B0(char *, char *);
  float func_0012E840(float *, float *);
  void func_000A22B0(int, int, float, float, float, float);
  void func_00059610(char *, float *);
  float new_var4;
  void func_00059630(char *, float, float *);
  void func_0011F270(int, float, float *, float *);
  int func_0013E3F4(void);
  float new_var;
  float func_0011F5B0(int, int, int, int);
  char *new_var2;
  void func_0012E750(float *);
  void func_000475E0(char *, float *, char *, float, int);
  void func_00047F00(int, char *, char *, int, int, int, int);
  float v1[3];
  float v2[3];
  float v3[3];
  float v4[3];
  float m[3];
  float rem;
  float fi;
  float best;
  float mult;
  float f;
  int idx;
  int i;
  float *p324;
  if ((*((int *) (s + 0x318))) == 0)
  {
    return;
  }
  switch (*((int *) (s + 0x318)))
  {
    case 3:
      p324 = (float *) (s + 0x324);
      func_00048430(*((int *) (s + 0x31c)), p324, v2, v3, *((float *) (s + 0x334)), 3);
      v3[1] = 0;
      func_0012EA60(v3);
      *((float *) (s + 0x32c)) = func_00047510(v3[0], v3[2]);
      *((float *) (s + 0x338)) = v2[0];
      *((float *) (s + 0x33c)) = v2[1];
      *((float *) (s + 0x340)) = v2[2];
      if (((float) ((unsigned) (*(*((int **) (s + 0x31c)))))) < (*p324))
    {
      *((int *) (s + 0x318)) = 0;
    }
      break;

    case 1:
      v1[0] = *((float *) (a + 0xf4));
      v1[2] = *((float *) (a + 0xfc));
      new_var2 = s + 0x31c;
      *((float *) (s + 0x328)) = func_0012E910(v1) * 2.0f;
      idx = -1;
      if ((*((char *) ((*((int *) new_var2)) + 8))) == 0)
    {
      idx = 0;
    }
    else
    {
      best = 3.4028235e+38f;
      mult = 2.0f;
      for (;;)
      {
        for (i = 0; i != (*(*((int **) (s + 0x31c)))); i++)
        {
          f = func_0012E7B0((char *) ((*((int *) ((*((int *) (s + 0x31c))) + 4))) + (i * 16)), s + 0x40);
          if ((f < best) && (f > (mult * (*((float *) (s + 0x328))))))
          {
            best = f;
            idx = i;
          }
        }

        if (idx != (-1))
        {
          break;
        }
        mult = mult * 0.5f;
      }

    }
      fi = (float) idx;
      *((float *) (s + 0x324)) = fi;
      func_00048430(*((int *) (s + 0x31c)), &fi, v2, v3, 0, 3);
    {
      float d2[2];
      float q2[2];
      float p2[2];
      v3[1] = 0;
      new_var4 = *((float *) (s + 0x40));
      func_0012EA60(v3);
      d2[0] = v3[0];
      new_var = v3[2];
      d2[1] = new_var;
      q2[0] = v2[0];
      q2[1] = v2[2];
      p2[0] = new_var4;
      p2[1] = *((float *) (s + 0x48));
      if (func_0012E840(p2, q2) <= D_001D2B60)
      {
        *((int *) (s + 0x318)) = 3;
        *((float *) (s + 0x32c)) = func_00047510(v3[0], new_var);
        if (!v3)
        {
        }
        *((float *) (s + 0x338)) = v2[0];
        *((float *) (s + 0x33c)) = v2[1];
        *((float *) (s + 0x340)) = v2[2];
        if (a + 100)
        {
          func_000A22B0(a + 100, 2, *(*((float **) (s + 0x320))), (*((float **) (s + 0x320)))[1], (*((float **) (s + 0x320)))[2], 0.1f);
        }
        break;
      }
    }
    {
      float path[9];
      v3[0] = *((float *) (s + 0x30));
      v3[2] = *((float *) (s + 0x38));
      v3[1] = 0;
      func_0012EA60(v3);
      path[2] = v3[0];
      path[3] = new_var;
      path[8] = *((float *) (s + 0x328));
      *((float *) (s + 0x32c)) = func_00047510(v3[0], new_var);
      func_00059610(s + 0x344, path);
      *((int *) (s + 0x330)) = 0;
      *((int *) (s + 0x318)) = 2;
      if (a + 100)
      {
        func_000A22B0(a + 100, 2, *(*((float **) (s + 0x320))), (*((float **) (s + 0x320)))[1], (*((float **) (s + 0x320)))[2], 0.1f);
      }
    }

    case 2:
    {
      float done = 0;
      float step = (D_001E461C * (*((float *) (s + 0x334)))) / (*((float *) (s + 0x384)));
      float t = (*((float *) (s + 0x330)) += step) + step;
      if (t >= D_001D27B0)
      {
        new_var5 = t - D_001D27B0;
        done = 1.0f;
        *((float *) (s + 0x330)) = 1.0f;
        rem = (float) (new_var5 * (*((float *) (s + 0x384))));
      }
      func_00059630(s + 0x344, *((float *) (s + 0x330)), v4);
      *((float *) (s + 0x32c)) = func_00047510(v4[0], v4[2]);
      *((float *) (s + 0x338)) = v4[0];
      *((float *) (s + 0x33c)) = *((float *) (s + 0x44));
      *((float *) (s + 0x340)) = v4[2];
      if (D_001D27B8 != done)
      {
        p324 = (float *) (s + 0x324);
        *((int *) (s + 0x318)) = 3;
        func_0011F270(*((int *) (s + 0x31c)), *p324, v2, v3);
        i = func_0013E3F4();
        *p324 = (rem / func_0011F5B0(*((int *) (s + 0x31c)), 5, i, i + 1)) + (*p324);
        func_00048430(*((int *) (s + 0x31c)), p324, v2, v3, 0, 3);
        v3[1] = 0;
        func_0012EA60(v3);
        *((float *) (s + 0x32c)) = func_00047510(v3[0], new_var);
        *((float *) (s + 0x338)) = v2[0];
        *((float *) (s + 0x33c)) = v2[1];
        *((float *) (s + 0x340)) = v2[2];
      }
    }
      break;

  }

  func_0012E750(m);
  func_000475E0(s + 0x10, m, s + 0x338, *((float *) (s + 0x32c)), 0);
  new_var3 = s + 0x338;
  func_00047F00(a, s + 0x10, new_var3, 0, 0, 0, 0);
}
