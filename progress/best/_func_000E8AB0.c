/* _func_000E8AB0: the closest attempt so far, 83.7% match, by deep-permuter; it belongs in src/auto/text_000E8AB0.cpp */

void func_000E8AB0(void)
{
  int new_var;
  unsigned char new_var2;
  typedef Ent_00323500 Ent;
  typedef Mat_00323AB0 Mat;
  int func_000A1D10(int, int, int, void *, float, int);
  int func_001105E0(...);
  int func_0009D280(...);
  int func_0001B3F0(...);
  float func_000A1EE0(int);
  int func_00103210(...);
  int func_00103990(...);
  int func_00110060(...);
  int func_00091F00(...);
  int func_00091510(...);
  int func_00063F60(int, float, float);
  int func_001031C0(...);
  int func_001031A0(int, float);
  float func_00131760(void);
  int func_00110330(...);
  int *func_0009C7A0(...);
  int func_000A22B0(int, int, int, int, int, float);
  float func_000A2310(int);
  int func_00102E80(...);
  int func_000E7E00(int, int, float);
  int func_000A2370(...);
  int func_0005CCC0(...);
  int func_00103F20(...);
  int func_000A05D0(...);
  int func_0001B520(...);
  int func_00110000(...);
  int func_000A0690(...);
  int func_00107C40(...);
  int func_000B6600(...);
  int func_000E72A0(...);
  int func_0009C590(...);
  int func_000E8A70(...);
  int func_000E7E40(...);
  int func_000E7460(...);
  extern float D_003234E8;
  extern float D_001E461C;
  extern float D_001D29F4;
  extern float D_001D6F54;
  extern float D_001D27FC;
  extern float D_001D541C;
  extern float D_001D3418;
  extern float D_00323B00;
  extern float D_001D2808;
  extern float D_00323B54;
  extern float D_00323B58;
  extern float D_001D27B8;
  extern float D_001D75D0;
  extern float D_001D504C;
  extern float D_00323E44;
  extern float D_001D2A14;
  extern float D_00323AF0;
  extern float D_00323AF4;
  extern float D_001DC5C4;
  extern int D_003234F0;
  extern int D_003234E0;
  extern int D_003234EC;
  extern int D_003234E4;
  extern int D_00323B50;
  extern int D_00323B60;
  extern int D_00323E34;
  extern int D_00307DF8;
  extern int D_00323E4C;
  extern int D_00323E50;
  extern int D_00323E54;
  extern int D_00323E58;
  extern int D_00323AA4;
  extern int D_00323AA8;
  extern int D_00325168;
  extern int D_00308158;
  extern int D_001E5938[];
  extern int D_001E5944[];
  extern int D_001E592C[];
  extern char D_00323E40;
  extern char D_00323B5C;
  extern char D_00323E41;
  extern char D_00323E60;
  extern char D_00323E48;
  extern char D_00323E49;
  extern char D_0000FFFF;
  extern char D_001DC644;
  extern char D_001D70B4;
  extern char D_001DC518;
  extern char D_001DC62C;
  extern char D_001DC620;
  extern char D_001DC55C;
  extern char D_001DC61C;
  extern char D_001DC604;
  extern char D_001DC5F8;
  extern char D_001DC5E4;
  extern char D_001DC5D8;
  extern char D_001DC5C8;
  extern char D_001D2C4C;
  extern char D_001DC4D8;
  extern char D_001DC5B4;
  extern char D_001D5448;
  extern Ent_00323500 D_00323500[];
  extern Ent_00323500 D_00323AA0;
  extern int D_00323504[];
  extern Mat_00323AB0 D_00323AB0;
  Ent *e;
  int i;
  int *v;
  float t;
  float a[16];
  Mat b;
  float c[16];
  D_003234E8 += D_001E461C;
  D_003234F0++;
  switch (D_003234E0)
  {
    case 0:
      D_003234E0 = 1;
      D_003234E8 = 0.0f;
      D_00323E40 = 0;
      break;

    case 1:
      if (D_003234E8 > D_001D29F4)
    {
      D_003234E0 = 2;
      func_000A1D10(D_003234EC, 1, 0, &D_0000FFFF, 24.0f, 0);
      D_003234E8 = 0.0f;
      func_001105E0(*((int *) (D_00323AA0.obj + 0x2c)), &D_00323AB0, 0);
      func_0009D280(D_00323AA0.obj);
      func_0001B3F0(D_00323AA0.obj);
      new_var = D_001E5944[D_00323B50];
      *((char *) (D_00323AA0.obj + 0x14)) = 1;
      D_00323AF4 = 0.0f;
      for (i = D_001E5938[D_00323B50]; i < new_var; i++)
      {
        e = &D_00323500[i];
        (&D_00323500[i])->state = 0;
        func_001105E0(*((int *) ((&D_00323500[i])->obj + 0x2c)), (&D_00323500[i])->m, 0);
        func_0009D280((&D_00323500[i])->obj);
        func_0001B3F0((&D_00323500[i])->obj);
        *((char *) ((&D_00323500[i])->obj + 0x14)) = 1;
        e->f54 = 0;
      }

    }
      break;

    case 2:
      if (func_000A1EE0(D_003234EC) >= D_001D6F54)
    {
      func_00103990(func_00103210(&D_001DC644), 0);
      func_00110060(*((int *) (D_003234E4 + 0x2c)), a);
      func_00091F00(a);
      a[14] = ((a[10] * D_001D27FC) - (a[2] * D_001D541C)) + a[14];
      func_00091510(&D_001D70B4, D_003234E4, a, 0, 0);
      func_00063F60(0, 10.0f, 1.0f);
      D_003234E0 = 3;
      D_003234E8 = 0.0f;
      for (i = D_001E5938[D_00323B50]; i < new_var; i++)
      {
        e = &D_00323500[i];
        e->state = 2;
        func_001031A0(func_001031C0(e->obj, &D_001DC518), 0.5f);
        func_00103990(func_001031C0(e->obj, &D_001DC518), 1);
        e->f50 = func_00131760() * D_001D3418;
        e->f54 = 0;
        func_00110330(*((int *) (e->obj + 0x2c)), 1);
      }

      D_00323B00 = 0.0f;
    }
      break;

    case 3:
      if (D_003234E8 > D_001D2808)
    {
      D_003234E0 = 4;
      v = func_0009C7A0(D_003234E4, &D_001DC62C, 0);
      func_000A22B0(D_003234E4 + 100, 1, v[0], v[1], v[2], 0.2f);
      v = func_0009C7A0(D_003234E4, &D_001DC620, 0);
      D_00323B54 = (float) ((unsigned int) v[0]);
      D_00323B58 = (float) ((unsigned int) v[1]);
      D_00323B5C = 0;
      D_00323B60 = 0;
    }
      break;

    case 4:
      t = func_000A2310(D_003234E4 + 100);
      if (t >= D_00323B54)
    {
      if (D_00323B00 == D_001D27B8)
      {
        func_00103990(func_00103210(&D_001DC55C), 1);
      }
      D_00323B00 += D_001E461C * D_001D75D0;
      if (D_00323B00 > D_001D504C)
      {
        D_00323B00 = 250.0f;
        D_003234E0 = 5;
        D_003234E8 = 0.0f;
        D_00323E40 = 0;
        D_00323E34 = 0;
        func_00102E80(func_00103210(&D_001DC55C));
      }
    }
      D_00323E41 = 0;
      if ((t >= D_00323B54) && (t <= D_00323B58))
    {
      D_00323E41 = 1;
      if (!D_00323B5C)
      {
        D_00323B5C = 1;
        func_00103990(func_001031C0(D_003234E4, &D_001DC61C), 1);
      }
      if (D_00323B5C)
      {
        func_000E7E00(D_003234E4, 1, (t - D_00323B54) / (D_00323B58 - D_00323B54));
      }
    }
    else
      if ((double) D_00323B5C)
    {
      D_00323B5C = 0;
      func_00102E80(func_001031C0(D_003234E4, &D_001DC61C));
    }
      break;

    case 5:
      if (D_00323E40)
    {
      D_003234E0 = 6;
      new_var2 = D_003234E4;
      v = func_0009C7A0(new_var2, &D_001DC604, 0);
      func_000A22B0(D_003234E4 + 100, 1, v[0], v[1], v[2], 0.2f);
      v = func_0009C7A0(D_003234E4, &D_001DC5F8, 0);
      D_00323B54 = (float) ((unsigned int) v[0]);
      D_00323B58 = (float) ((unsigned int) v[1]);
    }
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), c);
      D_00323E4C = *((int *) (&c[12]));
      D_00323E50 = *((int *) (&c[13]));
      D_00323E54 = *((int *) (&c[14]));
      D_00323E58 = *((int *) (&c[15]));
      break;

    case 6:
      D_00323E41 = 0;
      t = func_000A2310(D_003234E4 + 100);
      if ((t >= D_00323B54) && (t <= D_00323B58))
    {
      D_00323E41 = 1;
      if (!(D_003234F0 & 1))
      {
        func_000E7E00(D_003234E4, 0, 0);
      }
    }
      if (!D_00323E41)
    {
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), c);
      D_00323E4C = *((int *) (&c[12]));
      D_00323E50 = *((int *) (&c[13]));
      D_00323E54 = *((int *) (&c[14]));
      D_00323E58 = *((int *) (&c[15]));
    }
      if (func_000A2370(D_003234E4 + 100) == 0)
    {
      D_00323E34++;
      D_003234E8 = 0.0f;
      if (D_00323E34 < D_001E592C[D_00323B50])
      {
        D_003234E0 = 5;
        D_00323E40 = 0;
      }
      else
      {
        D_003234E0 = 7;
        D_00323E60 = 0;
        v = func_0009C7A0(D_003234E4, &D_001DC5E4, 0);
        func_000A22B0(D_003234E4 + 100, 2, v[0], v[1], v[2], 0.2f);
      }
    }
      break;

    case 7:
      if (D_003234E8 > D_001D2808)
    {
      func_0005CCC0(0x15);
      D_003234E0 = 8;
      D_003234E8 = 0.0f;
      D_00323E44 = 0.0f;
    }
      break;

    case 8:
      if ((D_003234E8 > D_001D2A14) && (D_00323AA4 != 6))
    {
      func_0005CCC0(0x16);
      v = func_0009C7A0(D_003234E4, &D_001D2C4C, 0);
      func_000A22B0(D_003234E4 + 100, 2, v[0], v[1], v[2], 0.2f);
      D_003234E0 = 0xb;
      D_003234E8 = 0.0f;
    }
    else
      if (!D_00323E48)
    {
      D_00323E44 = 0.0f;
    }
    else
      if (D_00323AA4 != 6)
    {
      D_00323E44 += D_001E461C;
      if (D_00323E44 > D_001D2808)
      {
        func_0005CCC0(0x16);
        D_00323E48 = 0;
        func_00103990(func_001031C0(D_003234E4, &D_001DC5D8), 0);
        func_00103990(func_001031C0(D_00323AA0.obj, &D_001DC518), 1);
        D_00323AA4 = 6;
        D_00323AA8 = 0;
        D_00323AF0 = 500.0f;
        D_00323AF4 = 0.0f;
      }
    }
      func_00103F20(func_001031C0(D_003234E4, &D_001DC5C8), (unsigned char) D_00323E48);
      break;

    case 9:
      func_000A05D0(0);
      D_00323E48 = 0;
      func_00103F20(func_001031C0(D_003234E4, &D_001DC5C8), 0);
      D_00323B00 -= D_001E461C * D_001D75D0;
      if ((func_000A2310(D_003234E4 + 100) >= D_001DC5C4) && (D_00323AA4 != 4))
    {
      func_0001B520(D_00323AA0.obj, 0xff, 1);
      D_00323AA4 = 4;
      D_00323AF4 = -200.0f;
      func_00110060(*((int *) (D_00323AA0.obj + 0x2c)), a);
      a[13] += D_001D27FC;
      b = D_00323AB0;
      b.m[13] -= D_00323AF4;
      func_001105E0(*((int *) (D_00323AA0.obj + 0x2c)), &b, 0);
      func_00110000(*((int *) (D_00323AA0.obj + 0x2c)));
    }
      if (D_00323B00 < D_001D27B8)
    {
      func_00102E80(func_00103210(&D_001DC4D8));
      D_00323B00 = 0.0f;
      D_003234E8 = 0.0f;
      for (v = D_00323504; v < (&D_00323AA4); v += 0x18)
      {
        if ((*v) == 3)
        {
          *v = 8;
          func_00103990(func_001031C0(v[-1], &D_001DC5B4), 0);
          v[1] = 0;
          D_003234E8 = 0.0f;
          func_0001B520(v[-1], 0xff, 1);
        }
      }

      if ((++D_00323B50) == 3)
      {
        D_003234E0 = 0xc;
      }
      else
      {
        D_003234E0 = 10;
        D_003234E8 = 0.0f;
      }
    }
      break;

    case 10:
      if (D_003234E8 > D_001D2808)
    {
      D_003234E0 = 1;
      D_003234E8 = 0.0f;
    }

    case 11:
      func_000A05D0(0);
      D_00323E48 = 0;
      func_00103F20(func_001031C0(D_003234E4, &D_001DC5C8), 0);
      D_00323B00 -= D_001E461C * D_001D75D0;
      if (D_00323B00 < D_001D27B8)
    {
      D_00323B00 = 0.0f;
      D_003234E8 = 0.0f;
      D_003234E0 = 1;
      for (v = D_00323504; v < (&D_00323AA4); v += 0x18)
      {
        if ((*v) == 3)
        {
          *v = 8;
          v[1] = 0;
          func_0001B520(v[-1], 0xff, 1);
        }
      }

    }
      break;

    case 12:
      D_003234E0 = 0xd;
      D_003234E8 = 0.0f;
      func_000A0690(0);
      break;

    case 13:
      if (!D_00323E49)
    {
      func_00102E80(func_001031C0(D_00323AA0.obj, &D_001DC518));
      func_00102E80(func_00103210(&D_001DC4D8));
      for (e = D_00323500; e < (&D_00323AA0); e++)
      {
        func_00102E80(func_001031C0(e->obj, &D_001DC518));
      }

      func_00102E80(func_001031C0(D_003234E4, &D_001DC61C));
      func_00107C40(D_00325168, D_00308158 & 0xFFFFu, D_00308158);
      D_00323E49 = 1;
      func_000B6600(0xc);
      return;
    }
      break;

  }

  func_000E72A0();
  func_000E8A70(func_0009C590(&D_001D5448));
  for (e = D_00323500; e < (&D_00323AA0); e++)
  {
    func_000E7E40(e);
  }

  func_000E7E40(&D_00323AA0);
  if (D_003234E0 == 5)
  {
    func_000E7460(D_003234E4, 1);
  }
  else
    if (D_003234E0 != 6)
  {
    func_000E7460(D_003234E4, 0);
  }
}
