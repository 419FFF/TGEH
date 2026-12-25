/* _func_000E2080: the closest attempt so far, 85.0% match, by deep-permuter; it belongs in src/auto/text_000E2080.cpp */

void func_000E2080(void *pv, int flag)
{
  extern char *D_00322478;
  int new_var;
  extern int D_0031FEF0;
  extern int D_0031FEF8[];
  extern float D_001D35FC;
  extern int D_001E5594;
  extern int D_001E5598[7];
  extern int D_001E55B4[8];
  extern int D_001E55D4[11];
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(void *);
  void func_000E1910(void *, void *, int, int, int, int, float, void *);
  char *param_1 = (char *) pv;
  char *g;
  volatile char done;
  int zero[4];
  int cfg[21];
  int *src;
  int *t;
  char *e;
  int type;
  int n;
  int count;
  int i;
  int *pos;
  int *col;
  float *f;
  float *pf;
  g = D_00322478;
  done = 0;
  *((float *) (&zero[0])) = 0.0f;
  *((float *) (&zero[1])) = 0.0f;
  *((float *) (&zero[2])) = 0.0f;
  *((float *) (&zero[3])) = 0.0f;
  func_001383B0();
  for (i = 0; i < 21; i++)
  {
    cfg[i] = 0;
  }

  cfg[10] = 1;
  if (((char) flag) == 0)
  {
    cfg[0] = 0;
    cfg[1] = 0;
    cfg[11] = 1;
    cfg[12] = 0;
    cfg[18] = 0;
    cfg[17] = 0;
    cfg[19] = 0;
    cfg[2] = func_0011BDD0(D_0031FEF0, 0);
    cfg[6] = 0;
    func_00133F30(cfg);
  }
  else
  {
    cfg[0] = 0;
    cfg[1] = 0;
    cfg[11] = 0;
    cfg[12] = 0;
    cfg[18] = 0;
    cfg[17] = 0;
    cfg[19] = 0;
    func_00133F30(cfg);
  }
  type = *param_1;
  param_1[0x21] = 0;
  src = zero;
  if (((char) flag) == 0)
  {
    src = (int *) (param_1 + 4);
  }
  D_0031FEF8[8] = src[0];
  D_0031FEF8[9] = src[1];
  D_0031FEF8[10] = src[2];
  D_0031FEF8[11] = src[3];
  D_0031FEF8[0] = *((int *) (g + 0x20bc));
  D_0031FEF8[1] = *((int *) (g + 0x20c0));
  D_0031FEF8[2] = *((int *) (g + 0x20c4));
  D_0031FEF8[3] = *((int *) (g + 0x20c8));
  pos = &D_0031FEF8[32];
  n = 1;
  count = 99;
  col = &D_0031FEF8[24];
  f = (float *) (&D_0031FEF8[25]);
  pf = (float *) (&D_0031FEF8[1]);
  do
  {
    count--;
    if (done)
    {
      break;
    }
    src = zero;
    if (((char) flag) == 0)
    {
      src = (int *) (param_1 + 4);
    }
    pos[0] = src[0];
    pos[1] = src[1];
    pos[2] = src[2];
    pos[3] = src[3];
    *f = (*f) + 200.0f;
    if ((type > 0) && (type < 0x1b))
    {
      if ((param_1 == (g + 0x1ef0)) || (param_1 == (g + 0x1f38)))
      {
        if (D_001E5598[0] == type)
        {
          done = 1;
        }
        if (D_001E5598[1] == type)
        {
          done = 1;
        }
        if (D_001E5598[2] == type)
        {
          done = 1;
        }
        if (D_001E5598[3] == type)
        {
          done = 1;
        }
        if (D_001E5598[4] == type)
        {
          done = 1;
        }
        if (D_001E5598[5] == type)
        {
          done = 1;
        }
        if (D_001E5598[6] == type)
        {
          done = 1;
        }
      }
      if ((param_1 == (g + 0x1ef0)) || (param_1 == (g + 0x1f80)))
      {
        if (D_001E55B4[0] == type)
        {
          done = 1;
        }
        if (D_001E55B4[1] == type)
        {
          done = 1;
        }
        if (D_001E55B4[2] == type)
        {
          done = 1;
        }
        if (D_001E55B4[3] == type)
        {
          done = 1;
        }
        if (D_001E55B4[4] == type)
        {
          done = 1;
        }
        if (D_001E55B4[5] == type)
        {
          done = 1;
        }
        if (D_001E55B4[6] == type)
        {
          done = 1;
        }
        if (D_001E55B4[7] == type)
        {
          done = 1;
        }
      }
      if ((param_1 == (g + 0x1f38)) || (param_1 == (g + 0x1f80)))
      {
        for (t = D_001E55D4; t < (D_001E55D4 + 11); t++)
        {
          if ((*t) == type)
          {
            done = 1;
          }
        }

      }
      new_var = 2;
      e = (g + (type * 0x130)) - 0x120;
      col[0] = *((int *) (e + 0x40));
      col[1] = *((int *) (e + 0x44));
      col[new_var] = *((int *) (e + 0x48));
      col[3] = *((int *) (e + 0x4c));
      n++;
      pos += 24;
      f += 24;
      col += 24;
      pf += 24;
      *pf = 200.0f;
      *pf = (*pf) + (*pf);
      type = e[0x120 + e[0x126]];
    }
    else
      if ((type >= 0x1b) && (type <= 0x1d))
    {
      if (param_1[0x20] == type)
      {
        switch (type)
        {
          case 0x1b:
            col[0] = *((int *) (g + 0x1f04));
            col[1] = *((int *) (g + 0x1f08));
            col[2] = *((int *) (g + 0x1f0c));
            col[3] = *((int *) (g + 0x1f10));
            break;

          case 0x1c:
            col[0] = *((int *) (g + 0x1f4c));
            col[1] = *((int *) (g + 0x1f50));
            col[2] = *((int *) (g + 0x1f54));
            col[3] = *((int *) (g + 0x1f58));
            break;

          case 0x1d:
            col[0] = *((int *) (g + 0x1f94));
            col[1] = *((int *) (g + 0x1f98));
            col[2] = *((int *) (g + 0x1f9c));
            col[3] = *((int *) (g + 0x1fa0));
            break;

          default:
            goto skip;

        }

        n++;
        pos += 24;
        f += 24;
        col += 24;
        pf += 24;
        skip:
        param_1[0x21] = 1;

      }
      done = 1;
    }
    else
      if (type >= 0x1f)
    {
      t = (int *) (g + (((type * 3) + 0x795) * 4));
      col[0] = t[0];
      col[1] = t[1];
      col[2] = t[2];
      col[3] = t[3];
      pos += 24;
      n++;
      f += 24;
      col += 24;
      pf += 24;
      done = 1;
    }
    else
      if (type == 0)
    {
      col[0] = *((int *) (g + 0x20bc));
      col[1] = *((int *) (g + 0x20c0));
      col[2] = *((int *) (g + 0x20c4));
      col[3] = *((int *) (g + 0x20c8));
      pf[24] = pf[24] + 200.0f;
      pos += 24;
      f += 24;
      n++;
      col += 24;
      pf += 24;
      done = 1;
    }
  }
  while (count > 0);
  n--;
  if (n > 0)
  {
    col = &D_0031FEF8[24];
    do
    {
      func_000E1910(col - 24, col, D_001E5594, D_001E5594, 6, 0, 6.2831855f, col - 16);
      col += 24;
    }
    while (--n);
  }
  if (((char) flag) == 0)
  {
    (*((short *) (D_0031FEF0 + 0x2a)))--;
  }
}
