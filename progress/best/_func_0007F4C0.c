/* _func_0007F4C0: the closest attempt so far, 65.9% match, by deep-permuter; it belongs in src/auto/text_0007F4C0.cpp */

void _func_0007F4C0(float scale, float *pos)
{
  extern float D_001D27B8;
  extern float D_001D4210;
  extern float D_001D515C;
  extern float D_001D28C0;
  extern float D_001D6744;
  extern float D_001D27AC;
  extern float D_001D27F0;
  extern float D_001D2BF8;
  extern float D_001D27B0;
  extern float D_001D6018;
  extern float D_001D31C8;
  extern float D_001D27F4;
  extern unsigned D_001E4618;
  extern char *D_00307DF8;
  unsigned _func_00131310();
  float _func_00131250(float);
  float _func_00131230(float);
  void _func_00110420(...);
  void _func_00110480(...);
  void _func_00090180(...);
  int i;
  int n;
  SpEmit *e;
  for (i = 0; i < 2; i++)
  {
    if (((double) D_002FB3E8[i].f2c8) == ((double) D_001D27B8))
    {
      break;
    }
  }

  if (i == 2)
  {
    return;
  }
  e = &D_002FB3E8[i];
  if (e)
  {
    float s1 = (float) (((double) scale) * D_001D4210);
    float s2;
    float s3 = (float) (((double) scale) * D_001D28C0);
    SpVert *v = e->a->v;
    SpVert *w = e->b->v;
    for (n = 0; n < 16; n++)
    {
      w[n].col[0] = 0;
      w[n].col[1] = 0;
      w[n].col[2] = 0;
      w[n].col[3] = 0;
      switch (_func_00131310() & 4)
      {
        case 0:
          w[n].q[0] = 0;
          w[n].q[1] = 0;
          w[n].q[2] = 0x3f000000;
          w[n].q[3] = 0x3f000000;
          break;

        case 1:
          w[n].q[0] = 0x3f000000;
          w[n].q[1] = 0;
          w[n].q[2] = 0x3f800000;
          w[n].q[3] = 0x3f000000;
          break;

        case 2:
          w[n].q[0] = 0;
          w[n].q[1] = 0x3f000000;
          w[n].q[2] = 0x3f000000;
          w[n].q[3] = 0x3f800000;
          break;

        case 3:
          w[n].q[0] = 0x3f000000;
          w[n].q[1] = 0x3f000000;
          w[n].q[2] = 0x3f800000;
          w[n].q[3] = 0x3f800000;
          break;

      }

      v[n].col[0] = 0xff;
      v[n].col[1] = 0x9b;
      v[n].col[2] = 0x37;
      v[n].col[3] = 0xff;
      float f = (float) (((double) n) * D_001D6744);
      float a = (float) (((double) D_001D27AC) * f);
      float b = (float) (((double) f) * D_001D27F0);
      float x = (float) ((_func_00131230(a) * ((double) _func_00131250(b))) * s1);
      float y = (float) ((_func_00131250(a) * ((double) _func_00131250(b))) * s1);
      float z = (float) (_func_00131230(b) * ((double) s1));
      v[n].pos[0] = pos[0];
      v[n].pos[1] = pos[1];
      v[n].pos[2] = pos[2];
      e->p[n].f[0] = (float) (((_func_00131760() * x) * D_001D2BF8) + x);
      e->p[n].f[1] = (float) ((_func_00131760() * z) + z);
      e->p[n].f[2] = (float) (((_func_00131760() * y) * D_001D2BF8) + y);
      v[n].i28 = _func_00131310() & 0x1f;
      float t = (float) ((_func_00131760() + D_001D27B0) * s1);
      v[n].f20 = t;
      v[n].f24 = t;
      e->p[n].f[3] = t;
      e->p[n].f[4] = (float) ((_func_00131760() * ((float) (((double) scale) * D_001D515C))) + s3);
      switch (_func_00131310() & 4)
      {
        case 0:
          v[n].q[0] = 0;
          v[n].q[1] = 0;
          v[n].q[2] = 0x3f000000;
          v[n].q[3] = 0x3f000000;
          break;

        case 1:
          v[n].q[0] = 0x3f000000;
          v[n].q[1] = 0;
          v[n].q[2] = 0x3f800000;
          v[n].q[3] = 0x3f000000;
          break;

        case 2:
          v[n].q[0] = 0;
          v[n].q[1] = 0x3f000000;
          v[n].q[2] = 0x3f000000;
          v[n].q[3] = 0x3f800000;
          break;

        case 3:
          v[n].q[0] = 0x3f000000;
          v[n].q[1] = 0x3f000000;
          v[n].q[2] = 0x3f800000;
          v[n].q[3] = 0x3f800000;
          break;

      }

    }

    if (e->a->p2c)
    {
      _func_00110420(e->a, *e->a->p2c);
    }
    int *r = *(*((int ***) ((*((int *) (D_00307DF8 + 0x2c))) + 0x2c)));
    _func_00110480(r, e->a, 8);
    if (e->b->p2c)
    {
      _func_00110420(e->b, *e->b->p2c);
    }
    _func_00110480(r, e->b, 8);
    float inv = (float) (D_001D27B0 / ((double) D_001E4618));
    float v1[4];
    float v2[3];
    e->f2c8 = 1.0f;
    v1[0] = 0;
    v1[1] = 1.0f;
    v1[2] = 0;
    v1[3] = 1.0f;
    e->f2cc = (float) (((double) inv) * D_001D6018);
    v2[0] = pos[0];
    v2[1] = (float) (((double) pos[1]) + D_001D31C8);
    v2[2] = pos[2];
    _func_00090180(v1, v2, (float) (((double) scale) * D_001D27F4), 0x3ecccccd, -2155, 1);
  }
}
