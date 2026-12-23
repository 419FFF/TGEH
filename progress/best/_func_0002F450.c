/* _func_0002F450: the closest attempt so far, 83.5% match, by deep-permuter; it belongs in src/auto/text_0002ED30.cpp */

int func_0002F450(int param_1, int param_2)
{
  char func_000B5650(int);
  extern int D_00307D08;
  extern int D_00313AD0;
  extern volatile long D_00313B34;
  extern int D_00313B60;
  extern float D_001D27B8;
  extern float D_001D29E0;
  extern float D_001D2C00;
  extern float D_001D3330;
  extern float D_001D27EC;
  extern char D_001D2968;
  extern char D_001D3C70;
  extern char D_001D2A30;
  extern char D_001D3314;
  float func_00131210(float);
  float func_00131220(float);
  float func_00131250(float);
  float func_00131230(float);
  float func_00131610(float, float);
  float func_0012E910(float *);
  int func_0002F380(int, int, int, float);
  int *func_0009C7A0(int, char *, int);
  void func_0012FCF0(float *, float);
  void func_0012F610(float *, void *);
  void func_00110060(int, void *);
  void func_0012F670(float *, float *, float *);
  float func_0012EA60(float *);
  void func_0012F120(void *);
  void func_0012FE20(void *, int, float);
  void func_00011CB0(float *, void *);
  float x;
  float z;
  float len;
  float ang;
  float sgn;
  int r;
  float d[3];
  float v[3];
  float w[3];
  __declspec(align(16)) unsigned char cam[64];
  __declspec(align(16)) unsigned char mat[64];
  int *p;
  if (func_000B5650(4))
  {
    return 0;
  }
  if ((*((int *) (D_00307D08 + 4))) == 3)
  {
    len = func_00131210(*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AD0 * 0x18))));
  }
  else
  {
    x = *((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313B34 * 0x18)));
    z = *((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AD0 * 0x18)));
    if (func_000B5650(5))
    {
      if (((float) fabs(z)) <= ((float) fabs(x + x)))
      {
        float m = func_00131220((x * x) + (z * z));
        if (x < D_001D27B8)
        {
          x = -(func_00131250(0.34906587f) * m);
          z = -(func_00131230(0.34906587f) * m);
        }
        else
        {
          x = func_00131250(0.34906587f) * m;
          z = func_00131230(0.34906587f) * m;
        }
      }
      else
      {
        x = 0;
        z = 0;
      }
    }
    func_00131610(x, z);
    len = func_0012E910(&x);
  }
  r = func_0002F380(param_1, param_2, *((int *) (param_2 + 0x174)), len);
  if (((*((char *) (param_2 + 0x1a9))) != 0) && ((*((char *) (param_2 + 0x1a9)) = 0, r != 0)))
  {
    r = 2;
  }
  switch (r)
  {
    case 0:
      func_0009C7A0(param_1, &D_001D2968, 0);

    default:
      *((int *) (param_2 + 0x178)) = 0;
      break;

    case 1:
      p = func_0009C7A0(param_1, &D_001D3C70, 0);
      *((int *) (param_2 + 0x178)) = *p;
      break;

    case 2:
      p = func_0009C7A0(param_1, &D_001D2A30, 0);
      *((int *) (param_2 + 0x178)) = *p;
      break;

    case 3:
      p = func_0009C7A0(param_1, &D_001D3314, 0);
      *((int *) (param_2 + 0x178)) = *p;
      break;

  }

  w[0] = 0;
  w[1] = 0;
  w[2] = *((float *) (param_2 + 0x178));
  if ((*((int *) (D_00307D08 + 4))) == 3)
  {
    if ((*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AD0 * 0x18)))) < D_001D27B8)
    {
      w[2] = -w[2];
    }
    func_0012FCF0((float *) (param_2 + 0x10), (*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313B34 * 0x18)))) * D_001D29E0);
    func_0012F610(w, (float *) (param_2 + 0x10));
    *((float *) (param_2 + 0xb8)) = w[2];
    *((float *) (param_2 + 0xb0)) = w[0];
    return r;
  }
  if ((*((float *) (param_2 + 0x178))) == D_001D27B8)
  {
    return r;
  }
  func_00110060(D_00313B60, cam);
  d[0] = x;
  d[1] = 0;
  d[2] = z;
  func_0012F610(d, cam);
  func_0012F670(v, d, (float *) (param_2 + 0x10));
  d[1] = 0;
  v[1] = 0;
  func_0012EA60(d);
  func_0012EA60(v);
  ang = func_00131610(v[0], v[2]);
  sgn = -1.0f;
  if (ang >= D_001D27B8)
  {
    sgn = 1.0f;
  }
  ang = func_00131210(ang);
  switch (r)
  {
    case 0:
      if (ang > D_001D29E0)
    {
      *((int *) (param_2 + 0x178)) = 0;
      ang = 0.1f;
    }
      break;

    case 1:
      if (ang > D_001D2C00)
    {
      *((int *) (param_2 + 0x178)) = 0;
      ang = 0.2f;
    }
      break;

    case 2:
      if (ang > D_001D3330)
    {
      *((int *) (param_2 + 0x178)) = 0;
      ang = 0.6f;
    }
      break;

    case 3:
      if (ang > D_001D3330)
    {
      *((float *) (param_2 + 0x178)) = (*((float *) (param_2 + 0x178))) * D_001D27EC;
      ang = 0.6f;
    }
      break;

  }

  if (((*((int *) (param_2 + 0x1bc))) != 0) || ((*((int *) (param_2 + 0x1c0))) != 0))
  {
    ang = ang * D_001D27EC;
  }
  func_0012F120(mat);
  func_0012FE20(mat, 0, (sgn * ang) + func_00131610(*((float *) (param_2 + 0x30)), *((float *) (param_2 + 0x38))));
  *((float *) (param_2 + 0xb0)) = d[0] * (*((float *) (param_2 + 0x178)));
  *((int *) (mat + 0x30)) = *((int *) (param_2 + 0x40));
  *((int *) (mat + 0x34)) = *((int *) (param_2 + 0x44));
  *((int *) (mat + 0x38)) = *((int *) (param_2 + 0x48));
  *((float *) (param_2 + 0xb8)) = d[2] * (*((float *) (param_2 + 0x178)));
  if (len != D_001D27B8)
  {
    func_00011CB0((float *) (param_2 + 0x10), mat);
  }
  return r;
}
