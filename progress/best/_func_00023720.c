/* _func_00023720: the closest attempt so far, 97.4% match, by permuter; it belongs in src/auto/text_00022D70.cpp */

void func_00023720(int a, int *p)
{
  int new_var2;
  __m128 dummy = _mm_setzero_ps();
  float time;
  float limit1;
  float limit2;
  volatile int y;
  volatile int x;
  char matrix[64];
  char vec[64];
  float *new_var;
  switch (*p)
  {
    case 13:
    {
      *p = 14;
      p[19] = _func_0009C7A0(a, &_D_001D2ACC, 1);
      p[13] = _func_0009C7A0(a, &_D_001D2950, 1);
      p[15] = _func_0009C7A0(a, &_D_001D3518, 0);
      int v = _func_0009C7A0(a, &_D_001D3314, 1);
      p[5] = 0;
      p[4] = 0;
      p[3] = 0;
      p[20] = v;
      *(((char *) p) + 0x99) = 1;
      p[1] = 10;
      *((int *) p[0xac]) = 0x40000000;
      int *q = ((int *) _func_0009CC90(a, &_D_001D2C3C)) + 21;
      p[28] = q[0];
      p[29] = q[1];
      p[30] = q[2];
      q = (int *) _func_0009C7A0(a, &_D_001D2940, 0);
      if (q)
      {
        p[28] = q[0];
        p[29] = q[1];
        p[30] = q[2];
      }
      _func_00056D50(a, p + 1);
      *(((char *) p) + 0x2f4) = 0;
      *((char *) (a + 0x175)) = 0;
      *((char *) (a + 0x174)) = 0;
      _func_00099EB0(a + 0x170);
      p[0xbb] = 0x40a00000;
    }

    case 14:
      break;

    default:
      return;

  }

  if (*((char *) (a + 0x174)))
  {
    *(((char *) p) + 0x2f4) = 1;
  }
  new_var2 = 29;
  int *state = p + 1;
  new_var = (float *) (p + 0xbb);
  if ((*new_var) > _D_001D27B8)
  {
    x = p[28];
    y = p[new_var2];
    *new_var = ((double) (*new_var)) - ((double) _D_001E461C);
    p[28] = 0x447a0000;
    p[29] = 0x447a0000;
    _func_00056C00(a, state);
    p[28] = x;
    p[29] = y;
  }
  else
  {
    _func_00056C00(a, state);
  }
  switch (p[39])
  {
    case 108:
    {
      int animation = p[0xad];
      if (p[0xaf])
      {
        time = _func_000A1EE0(animation);
        limit1 = *((float *) _func_0009C7A0(a, &_D_001D34FC, 1));
        limit2 = *((float *) _func_0009C7A0(a, &_D_001D34E0, 1));
        int v = _func_00115100(*((int *) (a + 0x98)), &_D_001D3448);
        _func_00115170(*((int *) (a + 0x98)), v, matrix);
        _func_00110060(*((int *) (a + 0x2c)), vec);
        _func_0012F2E0(matrix, vec);
        _func_00130590(matrix);
        _func_001105E0(*((int *) (p[0xaf] + 0x2c)), matrix, 0);
        if ((time >= limit2) && ((*((char *) ((*((int *) (p[0xaf] + 0x2c))) + 0x20))) & 1))
        {
          _func_00110330(*((int *) (p[0xaf] + 0x2c)), 1);
          _func_00110000(*((int *) (p[0xaf] + 0x2c)));
          _func_000F8FA0(p[0xaf]);
        }
        if (time >= limit1)
        {
          _func_00014DB0(p[0xaf]);
          p[0xaf] = 0;
          p[0x5a] = p[0xb4];
        }
      }
      else
        if (!_func_000A1F50(animation))
      {
        int *v = (int *) p[21];
        p[39] = 102;
        _func_000A22B0(a + 100, 2, v[0], v[1], v[2], (float) 0x3e4ccccd);
      }
      break;
    }

    case 107:
    {
      if (!p[0xaf])
      {
        int v = _func_00022BD0();
        p[0xaf] = v;
        if (!v)
        {
          p[39] = 102;
          p[0x5a] = p[0xb4];
          break;
        }
        v = *((int *) (v + 0x110));
        *((char *) (v + 0x5c)) = *(((char *) p) + 0x2f5);
        *((int *) (v + 0x48)) = 0x3fa00000;
      }
      _func_000A1D10(p[0xad], 1, 0, &_D_0000FFFF, 0x41700000, 0x3e4ccccd);
      _func_00110420(*((int *) (p[0xaf] + 0x2c)), _D_0030809C);
      int v = _func_000F8F40(*((int *) (a + 0x2c)));
      _func_00110480(*((int *) (v + 0xe0)), *((int *) (p[0xaf] + 0x2c)), 8);
      p[39] = 108;
      break;
    }

  }

  if ((*(((char *) p) + 0x2f4)) && ((*((float *) p[0xac])) <= _D_001D27B0))
  {
    *p = 15;
  }
}
