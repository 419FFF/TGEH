/* _func_0004DCE0: the closest attempt so far, 20.3% match, by deep-permuter; it belongs in src/auto/text_0004DB80.cpp */

void _func_0004DCE0(char *p)
{
  float *new_var;
  char *q = *((char **) (p + 0x110));
  float m[16];
  if ((*((int *) (q + 0x268))) == (-1))
  {
    *((int *) (q + 0x268)) = _func_00115100(*((int *) (p + 0x98)), D_001D2CA0);
  }
  switch (*((int *) q))
  {
    case 0:

    case 1:

    case 2:
      break;

    case 3:
    {
      float t;
      _func_00110060(*((int *) (p + 0x2c)), m);
      t = (*((float *) (q + 0x2b0))) - (D_001E461C * D_001D341C);
      *((float *) (q + 0x2b0)) = t;
      m[13] += t * D_001E461C;
      new_var = m;
      if (new_var[13] > (*((float *) (q + 0x2b4))))
      {
        m[13] = *((float *) (q + 0x2b4));
        *((int *) q) = 4;
      }
      _func_001105E0(*((int *) (p + 0x2c)), new_var, 0);
      break;
    }

    case 4:
    {
      float v[3];
      int pos[4];
      char *g;
      unsigned char *c;
      _func_00110060(*((int *) (p + 0x2c)), m);
      *((int *) q) = 5;
      *((float *) (q + 0x148)) = new_var[6];
      *((float *) (q + 0x14c)) = m[7];
      *((float *) (q + 0x150)) = new_var[8];
      *((float *) (q + 0x15c)) = _func_00047510(new_var[10], new_var[12]);
      v[0] = *((float *) (p + 0xe8));
      v[1] = *((float *) (p + 0xec));
      v[2] = *((float *) (p + 0xf0));
      _func_0012F7A0(v, &m[4]);
      *((float *) (q + 0x13c)) = v[0];
      *((float *) (q + 0x140)) = v[1];
      *((float *) (q + 0x144)) = v[2];
      *((int *) (q + 4)) = 2;
      _func_00056D50(p, (int *) (q + 4));
      _func_00106410(*((char **) (q + 0x258)), v, pos);
      g = *((char **) (q + 0x258));
      c = (unsigned char *) ((((*((int *) (g + 0x68))) * pos[3]) + pos[2]) + (*((int *) (g + 0xc4))));
      if (((*c) & 3) != 3)
      {
        *c = (((*c) != 0x20) * 4) + 3;
      }
      *((float *) (p + 0x184)) = 1.0f;
      *((float *) (p + 0x188)) = 0.0f;
      *(p + 0x18c) = 1.0f;
      *((float *) (p + 0x190)) = 0.0f;
      *((float *) (p + 0x194)) = 0.0f;
      *((float *) (p + 0x198)) = 0.0f;
      *((float *) (p + 0x19c)) = 1.0f;
      *((float *) (p + 0x1a0)) = 0.0f;
      break;
    }

    case 5:
      if ((*((char *) (p + 0x174))) && ((*((int *) (p + 0x178))) == 5))
    {
      _func_0004F290(p);
      _func_000A1D10(*((int *) (q + 0x260)), 2, 0, (int) D_0000FFFF, 0x41c00000, 0);
      *((int *) (q + 0x2b0)) = 0x40800000;
      *((int *) q) = 6;
      *((char *) (p + 0x174)) = 0;
    }
      _func_0007C3F0(*((int *) (q + 0x2b0)), 0xff00ff00, p, *((int *) (q + 0x268)));
      break;

    case 6:
      _func_00056C00(p, (int *) (q + 4));
      break;

    case 7:
      if (_func_000A1F50(*((int *) (q + 0x264))) == 0)
    {
      *((int *) q) = 5;
      *((int *) (q + 0x9c)) = 0x1a;
    }
      break;

  }

}
