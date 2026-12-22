/* _func_00037220: the closest attempt so far, 91.2% match, by deep-permuter; it belongs in src/auto/text_00037220.cpp */

void func_00037220(int a, int *s)
{
  __m128 dummy = _mm_setzero_ps();
  int new_var2;
  Best new_var;
  V3 pos;
  V3 d;
  V3 e;
  V3 f;
  V3 g;
  char m1[64];
  char m2[64];
  char m3[64];
  char m4[76];
  float dd;
  int *p;
  int n;
  int v;
  float *z = (float *) (s + 0xcb);
  z[0] = 0.0f;
  z[1] = 0.0f;
  z[2] = 0.0f;
  z[3] = 0.0f;
  new_var2 = 8;
  z[4] = 0.0f;
  z[5] = 0.0f;
  z[6] = 0.0f;
  z[7] = 0.0f;
  z[new_var2] = 0.0f;
  z[9] = 0.0f;
  s[200] = s[0x104];
  v = func_00110300(*((int *) (a + 0x2c)), &D_001D3BC4, 0);
  s[0xca] = v;
  func_00110330(v, 1);
  *((char *) (s + 0x6a)) = 1;
  *((char *) (s + 0xc4)) = 0;
  switch (s[200])
  {
    case 5:
    {
      V3 *t = func_0009C7A0(a, &D_001D439C, 0);
      s[0xe7] = t->x;
      s[0xe8] = t->y;
      s[0xe9] = t->z;
      t = func_0009C7A0(a, &D_001D4380, 0);
      func_000A22B0(((char *) a) + 100, 2, t->x, t->y, t->z, 0);
      s[200] = 6;
      *((char *) (s + 0xe6)) = 0;
      *(((char *) s) + 0x399) = 0;
      *((char *) (s + 0xe5)) = 0;
      s[0xea] = 0;
      s[0x7e] = 0;
      s[0x7f] = 0;
      if ((*(((char *) s) + 0x1a3)) != 0)
      {
        *(((char *) s) + 0x39a) = 1;
        *(((char *) s) + 0x1a3) = 0;
      }
      else
      {
        *(((char *) s) + 0x39a) = 0;
      }
      func_00092240(a);
      break;
    }

    case 1:
    {
      V3 *t = func_0009C7A0(a, &D_001D4364, 0);
      s[0xc9] = 0;
      func_000A22B0(((char *) a) + 100, 1, t->x, t->y, t->z, 0x3e4ccccd);
      s[200] = 2;
      pos.x = *((int *) (a + 0xe8));
      pos.y = *((int *) (a + 0xec));
      pos.z = *((int *) (a + 0xf0));
      new_var.obj = 0;
      new_var.vec = 0;
      new_var.dist = 62500.0f;
      func_0012F7A0(&pos, s + 4);
      *((float *) (&n)) = 0.0f;
      if (D_002EE754 != 0)
      {
        p = D_002EDDF0;
        do
        {
          if (((*p) != 0) && func_00037190(p - 2))
          {
            if ((((*((char *) ((*p) + 0x13))) == 4) && (func_0013F2E9(&D_001D4354, *(*((void ***) ((*p) + 0x1c)))) == 0)) || ((*((char *) ((*p) + 0x13))) == 0x4f))
            {
              int o = *p;
              func_00110060(*((int *) (o + 0x2c)), m1);
              d.x = *((int *) (o + 0xe8));
              d.y = *((int *) (o + 0xec));
              d.z = *((int *) (o + 0xf0));
              func_0012F7A0(&d, m1);
              dd = func_0012E870(&pos, &d);
              if (dd < new_var.dist)
              {
                new_var.dist = dd;
                new_var.vec = 0;
                new_var.obj = o;
              }
            }
            if (((p[-2] == 1) && ((*p) != 0)) && (((*((char *) ((*p) + 0x13))) == 0x19) || ((*((char *) ((*p) + 0x13))) == 0x17)))
            {
              int o = *p;
              func_00110060(*((int *) (o + 0x2c)), m2);
              e.x = *((int *) (o + 0xe8));
              e.y = *((int *) (o + 0xec));
              e.z = *((int *) (o + 0xf0));
              func_0012F7A0(&e, m2);
              dd = func_0012E870(&pos, &e);
              if (dd < new_var.dist)
              {
                new_var.dist = dd;
                new_var.vec = 0;
                new_var.obj = o;
              }
            }
            V3 *q = (V3 *) p[-1];
            if (q != 0)
            {
              int o = *p;
              func_00110060((int) q, m4);
              f.x = q->x;
              f.y = q->y;
              f.z = q->z;
              func_0012F7A0(&f, m4);
              dd = func_0012E870(&pos, &f);
              if (dd < new_var.dist)
              {
                new_var.dist = dd;
                new_var.obj = o;
                new_var.vec = (int *) q;
              }
            }
          }
          n++;
          p += 3;
        }
        while (n != D_002EE754);
      }
      float w0 = func_00047510(s[0xc], s[0xe]);
      if (new_var.dist || a)
      {
        *((float *) (s + 199)) = w0;
      }
      else
      {
        *((float *) (s + 199)) = w0;
      }
      V3 c;
      if (!(new_var.vec == 0))
      {
        func_00110060((int) (new_var = new_var).vec, m3);
        c.x = new_var.vec[0];
        c.y = new_var.vec[1];
        c.z = new_var.vec[2];
        L:
        if ((new_var.obj != 0) || (new_var.vec != 0))
        {
          func_0012F7A0(&c, m3);
          g.x = *((int *) (a + 0xe8));
          g.y = *((int *) (a + 0xec));
          g.z = *((int *) (a + 0xf0));
          func_0012F7A0(&g, s + 4);
          V3 r;
          func_0012E6D0(&r, &c, &g);
          r.y = 0;
          float w1 = func_00047510(r.x, r.z);
          float w2 = func_00012070(*((int *) (&w1)), s[199]);
          if (D_001D35A4 < func_00131210(*((int *) (&w2))))
          {
            new_var.obj = 0;
            new_var.vec = 0;
          }
        }

      }
      else
        if (new_var.obj != 0)
      {
        func_00110060(*((int *) (new_var.obj + 0x2c)), m3);
        c.x = *((int *) (new_var.obj + 0xe8));
        c.y = *((int *) (new_var.obj + 0xec));
        c.z = *((int *) (new_var.obj + 0xf0));
        goto L;
      }
      s[0xc5] = new_var.obj;
      s[0xc6] = (int) new_var.vec;
      break;
    }

  }

  *s = 0x1b;
}
