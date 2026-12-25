/* _func_00113000: the closest attempt so far, 91.9% match, by deep-permuter; it belongs in src/auto/text_001127A0.cpp */

unsigned char _func_00113000(float *mat, float *p2, int obj)
{
  extern float D_00326150;
  extern float D_00326138;
  extern float D_0032613C;
  extern float D_00326140;
  extern float D_001D29F4;
  extern float D_001D2D4C;
  extern char D_00326144;
  void __fastcall _func_00068D10(float *out, float *in);
  float _func_0012EA60(float *);
  float _func_0012E8C0(float *, float *);
  void _func_0012E6D0(float *, float *, float *);
  void _func_0012ED20(float *, float *, float);
  void _func_0012EE00(float *, float *, float *);
  void _func_0012F7A0(float *, float *);
  void _func_0012F890(float *, int);
  void _func_0012F610(float *, int);
  void _func_0012F6D0(float *, float *);
  float new_var;
  unsigned char _func_00110940(float, float, float, float);
  int tri[18];
  float v[8][3];
  float e[9][3];
  float w[8][3];
  float a[3];
  float b[3];
  float t[3];
  float u[3];
  float pt[4];
  float zf = *((float *) (obj + 0x4c));
  float mn;
  float mx;
  int i;
  int j;
  tri[0] = 0;
  tri[2] = 0;
  tri[4] = 5;
  tri[14] = 5;
  D_00326150 = 1000000.0f;
  tri[17] = 3;
  tri[1] = 1;
  tri[6] = 1;
  tri[8] = 3;
  tri[11] = 3;
  tri[3] = (tri[10] = 4);
  tri[7] = 2;
  tri[9] = 7;
  tri[5] = 5;
  tri[12] = 2;
  tri[13] = 6;
  tri[15] = 6;
  tri[16] = 7;
  _func_00068D10(&v[0][0], p2);
  for (i = 0; i < 8; i++)
  {
    pt[0] = v[i][0];
    pt[1] = v[i][1];
    pt[2] = v[i][2];
    pt[3] = 1.0f;
    _func_0012F7A0(pt, mat);
    _func_0012F890(pt, obj);
    v[i][0] = pt[0];
    v[i][1] = pt[1];
    v[i][2] = pt[2];
  }

  for (i = 0; i < 6; i++)
  {
    float *p0 = v[tri[(i * 3) + 1]];
    float *p1 = v[tri[i * 3]];
    _func_0012E6D0(a, p1, p0);
    _func_0012E6D0(b, v[tri[(i * 3) + 2]], p1);
    _func_0012EA60(a);
    _func_0012EA60(b);
    _func_0012EE00(&e[i * 3][0], a, b);
    _func_0012ED20(t, a, _func_0012E8C0(p0, a));
    _func_0012E6D0(&e[(i * 3) + 1][0], p0, t);
    _func_0012ED20(u, b, _func_0012E8C0(p1, b));
    _func_0012E6D0(&e[(i * 3) + 2][0], p1, u);
    _func_0012EA60(&e[i * 3][0]);
    _func_0012EA60(&e[(i * 3) + 1][0]);
    _func_0012EA60(&e[(i * 3) + 2][0]);
  }

  for (i = 0; i < 8; i++)
  {
    w[i][0] = v[i][0];
    w[i][1] = v[i][1];
    w[i][2] = v[i][2];
    _func_0012EA60(w[i]);
  }

  for (i = 0; i < 26; i++)
  {
    mn = (mx = _func_0012E8C0(v[0], e[i]));
    for (j = 1; j < 8; j++)
    {
      float d = _func_0012E8C0(v[j], e[i]);
      if (d > mx)
      {
        mx = d;
      }
      else
        if (d < mn)
      {
        mn = d;
      }
    }

    D_00326138 = e[i][0];
    D_0032613C = e[i][1];
    D_00326140 = e[i][2];
    if (_func_00110940(-zf, zf, mn, mx))
    {
      return 0;
    }
  }

  new_var = D_001D29F4;
  _func_0012ED20((float *) (obj + 0x40), (float *) (&D_00326144), (D_00326150 + new_var) * D_001D2D4C);
  _func_0012F610((float *) (obj + 0x40), obj);
  _func_0012F6D0((float *) (obj + 0x40), mat);
  return 1;
}
