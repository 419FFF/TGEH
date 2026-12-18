/* _func_00022800: the closest attempt so far, 96.3% match, by permuter; it belongs in src/auto/text_00022020.cpp */

void func_00022800(int a)
{
  __m128 dummy = _mm_setzero_ps();
  char m1[64];
  char m2[64];
  char name[10];
  int i;
  int *p = (int *) _func_00116A90(0x300, 1, 1);
  *((int **) (a + 0x110)) = p;
  memset(p, 0, 0x300);
  _func_0004FA80(a, p + 1);
  *((int *) (a + 0x180)) = 0x3f800000;
  *((int *) (a + 0x184)) = 0x3f800000;
  *((int *) (a + 0x188)) = 0x3f800000;
  *((int *) (a + 0x18c)) = 0x3f800000;
  *((int *) (a + 0x194)) = 0x3f800000;
  *((int *) (a + 0x198)) = 0x3f800000;
  *((int *) (a + 0x19c)) = 0x3f800000;
  *((int *) (a + 0x1a0)) = 0x3f800000;
  *((int *) (a + 0x17c)) = 0;
  *((int *) (a + 0x190)) = 0;
  *p = 0;
  p[27] = _func_00048720(_D_00307D10, ((int) (((double) (*((float *) (a + 0x134)))) / (*((float *) ((*((int *) (a + 0x130))) + 0x74))))) << 1, *((int *) (a + 0x130)), a);
  p[0xab] = _func_0009C7A0(a, &_D_001D33EC, 1);
  if (!_D_002EB5D8)
  {
    for (unsigned int n = 0; n < _D_003104B4; ++n)
    {
      int v = _D_0030C630[n];
      if ((v && ((*((char *) (v + 0x13))) == 'L')) && (!_func_0011B530(*((int *) (v + 0xc)), &_D_001D33E4, 7)))
      {
        int *q = (int *) _func_00116E50(_D_002EB5D8, (_D_002EB5DC * 4) + 4, 1, 1);
        q[_D_002EB5DC] = _D_0030C630[n];
        _D_002EB5D8 = (int) q;
        ++_D_002EB5DC;
      }
    }

  }
  ++_D_002EB5E0;
  _func_00110060(*((int *) (a + 0x2c)), p + 0x98);
  float f = _func_00047510(p[0xa0], p[0xa2]);
  *((float *) (p + 0xb6)) = f;
  *((float *) (p + 0xb7)) = f;
  int *v = (int *) _func_0009C7A0(a, &_D_001D33D0, 1);
  _func_000A22B0(a + 100, 1, v[1], v[1], v[2], 0);
  _func_00115170(*((int *) (a + 0x98)), 0, m1);
  v = (int *) _func_0009C7A0(a, &_D_001D33BC, 1);
  _func_000A22B0(a + 100, 1, v[0], v[1], v[2], 0);
  _func_00115170(*((int *) (a + 0x98)), 0, m2);
  _func_0012E6D0(p + 0xa8, m2 + 48, m1 + 48);
  v = ((int *) _func_0009CC90(a, &_D_001D33A4)) + 21;
  p[28] = v[0];
  p[29] = v[1];
  p[30] = v[2];
  v = (int *) _func_0009C7A0(a, &_D_001D338C, 0);
  if (v)
  {
    p[28] = v[0];
    p[29] = v[1];
    p[30] = v[2];
  }
  memcpy((void *) (a + 0xa0), (void *) _func_0009CC90(a, &_D_001D337C), 0x70);
  float *q = (float *) _func_0009C7A0(a, &_D_001D2878, 0);
  if (q)
  {
    *(((char *) p) + 0x2f5) = (char) ((unsigned int) ((double) (*q)));
  }
  else
  {
    *(((char *) p) + 0x2f5) = 1;
  }
  q = (float *) _func_0009C7A0(a, &_D_001D3370, 0);
  if (q)
  {
    switch ((unsigned int) ((double) (*q)))
    {
      case 2:
        *p = 13;
        break;

      case 3:
        *p = 15;
 do { } while (0);
        break;

      default:
        *p = 0;

    }

  }
  *((int *) name) = _D_001D3364;
  *((int *) (name + 4)) = _D_001D3368;
  *((short *) (name + 8)) = _D_001D336C;
  for (i = 0; i < 3; ++i)
  {
    name[8] = ((char) i) + '1';
    p[0xb0 + i] = _func_001031C0(a, name);
  }

  *((float *) (p + 0xbc)) = ((double) (_func_0009A8A0() + ((double) _D_001D27B0))) * _D_001D31C8;
  v = (int *) _func_0009C7A0(a, &_D_001D28FC, 3);
  p[0xac] = (int) v;
  *v = 0x40400000;
  _func_00045A60(a);
  p[0xad] = _func_000A1BB0(a, &_D_001D3358);
  p[0xae] = _func_000A1BB0(a, &_D_001D3350);
  _func_00131990(&_D_001D29C7);
  v = (int *) _func_0009C7A0(a, &_D_001D3344, 0);
  if (v)
  {
    p[0xb4] = *v;
  }
}
