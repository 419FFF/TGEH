/* _func_00045790: the closest attempt so far, 87.1% match, by deep-permuter; it belongs in src/auto/text_000452F0.cpp */

void func_00045790(int param_1)
{
  int func_00110060(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00131310(...);
  int func_00103990(...);
  int func_0012E6D0(...);
  int func_0012ECA0(...);
  int func_0012E590(...);
  extern float D_001E461C;
  extern float D_001D27B0;
  int *s;
  int *p;
  int h;
  unsigned int u;
  float t;
  long double ld;
  int v[3];
  __declspec(align(16)) float m[16];
  s = *((int **) (param_1 + 0x110));
  func_00110060(*((int *) (param_1 + 0x2c)), m);
  switch (s[3])
  {
    case 0:
      h = *(*((int **) ((*((int *) (param_1 + 0x2c))) + 0x2c)));
      if (h != 0)
    {
      func_00110420(h, *((int *) (param_1 + 0x2c)));
    }
      func_00110480(s[7], *((int *) (param_1 + 0x2c)), 8);
      p = *((int **) ((*s) + 4));
      *((int *) (&m[12])) = p[0];
      *((int *) (&m[13])) = p[1];
      *((int *) (&m[14])) = p[2];
      func_001105E0(*((int *) (param_1 + 0x2c)), m, 0);
      func_00110000(*((int *) (param_1 + 0x2c)));
      s[3] = 1;
      s[8] = 0;
      if (s[10] != 0)
    {
      u = func_00131310() & 1;
      h = s[u + 10];
      while (h == 0)
      {
        u = (u - 1) & 1;
        h = s[u + 10];
      }

      func_00103990(s[u + 10], 0);
      return;
    }
      break;
      ld = (((long double) D_001E461C) * ((float *) s)[1]) + ((float *) s)[8];

    case 1:
      ((float *) s)[8] = ld;
      ld = ld / ((float *) s)[9];
      t = ld;
      if (ld > D_001D27B0)
    {
      *((int *) (&t)) = 0x3f800000;
      s[3] = 2;
    }
      func_0012E6D0(v, (*((int *) ((*s) + 4))) + 0x10, *((int *) ((*s) + 4)));
      func_0012ECA0(v, *((int *) (&t)));
      func_0012E590(v, *((int *) ((*s) + 4)));
      *((int *) (&m[12])) = v[0];
      *((int *) (&m[13])) = v[1];
      *((int *) (&m[14])) = v[2];
      func_001105E0(*((int *) (param_1 + 0x2c)), m, 1);
      return;

    case 2:
      s[4] = 0;
      s[5] = s[2];
      s[3] = 3;
      if (s[12] != 0)
    {
      if (!u)
      {
      }
      u = func_00131310() & 1;
      h = s[u - -12];
      while (h == 0)
      {
        u = (u - 1) & 1;
        h = s[u + 12];
      }

      func_00103990(s[u + 12], 0);
      return;
    }
      break;

    case 3:
      if ((s[2] != 0xbf800000) && (((char) s[6]) == 0))
    {
      ld = ((long double) D_001E461C) + ((float *) s)[4];
      ((float *) s)[4] = ld;
      if ((((long double) D_001E461C) + ((float *) s)[4]) > ((float *) s)[5])
      {
        s[3] = 0;
      }
    }

  }

}
