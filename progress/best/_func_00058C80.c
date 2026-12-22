/* _func_00058C80: the closest attempt so far, 87.5% match, by deep-permuter; it belongs in src/auto/text_00058610.cpp */

int _func_00058C80(int param_1, float *p)
{
  struct S
  {
    int pad0;
    CurveVec2 d;
    CurveVec2 n;
    float x0;
    float y0;
    float x1;
    float y1;
    float r;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
    char flag;
    char pad4d[3];
    CurveVec2 p50;
    CurveVec2 p58;
    CurveVec2 p60;
    CurveVec2 p68;
    float f70;
    float f74;
  };
  float func_0012EA00(float *);
  float func_000587D0(float *, float *);
  float func_0012E780(float *, float *);
  float func_00131210(float);
  float func_00131260(float);
  float func_00131250(float);
  float func_00131230(float);
  extern float D_001D27B8;
  extern float D_001D286C;
  extern float D_001D5234;
  extern float D_001D27EC;
  extern float D_001D27B0;
  S *s = (S *) param_1;
  int flags;
  CurveVec2 v1;
  CurveVec2 v3;
  CurveVec2 v2;
  float *n;
  float f;
  float f2;
  float h;
  float a;
  float c;
  float sn;
  float t;
  float new_var[2];
  float k;
  float len;
  p = &s->d.x;
  p[0] = s->x1 - s->x0;
  s->d.y = s->y1 - s->y0;
  func_0012EA00(p);
  s->n.x = p[1];
  n = &s->n.x;
  n[1] = -p[0];
  v1.x = p[0] - s->x0;
  flags = 0;
  v1.y = p[1] - s->y0;
  func_0012EA00(&v1.x);
  if (((v1.y * p[4]) - (v1.x * p[5])) > D_001D27B8)
  {
    flags = 1;
  }
  v2.x = p[2] - s->x1;
  v2.y = p[3] - s->y1;
  func_0012EA00(&v2.x);
  if (((v2.y * p[6]) - (v2.x * p[7])) > D_001D27B8)
  {
    flags |= 2;
  }
  switch (flags)
  {
    case 0:
      f = func_000587D0(n, &v1.x);
      if ((!(f <= D_001D286C)) && ((!(f < D_001D5234)) || (!s->flag)))
    {
      return 1;
    }
      s->p50 = v1;
      s->p58.x = -s->p50.y;
      s->p58.y = s->p50.x;
      s->p60.x = -n[0];
      s->f70 = f;
      t = s->r * n[0];
      s->f28 = t + s->x0;
      new_var[0] = s->n.y * s->r;
      s->f2c = new_var[0] + s->y0;
      s->f30 = t + s->x1;
      s->f34 = new_var[0] + s->y1;
      f2 = func_000587D0(&v2.x, n);
      if ((!(f2 < D_001D286C)) && (!s->flag))
    {
      return 1;
    }
      s->p60 = *((CurveVec2 *) n);
      s->p68 = s->d;
      break;

    case 3:
      v3.x = -n[0];
      v3.y = -s->n.y;
      f = func_000587D0(&v1.x, &v3.x);
      if ((!(f <= D_001D286C)) && ((!(f < D_001D5234)) || (!s->flag)))
    {
      return 1;
    }
      s->p50 = v1;
      s->p58.x = s->p50.y;
      s->p58.y = -s->p50.x;
      s->f70 = f;
      t = s->r * n[0];
      s->f28 = s->x0 - t;
      new_var[0] = s->n.y * s->r;
      s->f2c = s->y0 - new_var[0];
      s->f30 = s->x1 - t;
      s->f34 = s->y1 - new_var[0];
      f2 = func_000587D0(&v3.x, &v2.x);
      if ((!(f2 <= D_001D286C)) && (!s->flag))
    {
      return 1;
    }
      s->p60.x = -n[0];
      s->p68 = s->d;
      s->p60.y = -s->n.y;
      break;

    case 1:
      h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
      if (func_00131210(h) < s->r)
    {
      return 2;
    }
      a = func_00131260(s->r / h);
      c = func_00131250(a);
      sn = func_00131230(a);
      v3.x = (c * s->d.x) - (sn * n[0]);
      v3.y = (c * s->d.y) - (sn * s->n.y);
      f = func_000587D0(&v1.x, &v3.x);
      if ((!(f <= D_001D286C)) && ((!(f < D_001D5234)) || (!s->flag)))
    {
      return 1;
    }
      s->p50 = v1;
      s->p58.x = s->p50.y;
      s->p58.y = -s->p50.x;
      s->f70 = f;
      t = v3.x * s->r;
      s->f28 = t;
      s->f28 = s->f28 + s->x0;
      new_var[0] = v3.y * s->r;
      s->f2c = new_var[0] + s->y0;
      s->f30 = s->x1 - t;
      s->f34 = s->y1 - new_var[0];
      v3.y = -v3.y;
      v3.x = -v3.x;
      f2 = func_000587D0(&v2.x, &v3.x);
      if ((!(f2 <= D_001D286C)) && (!s->flag))
    {
      return 1;
    }
      s->p60 = v3;
      s->p68.x = -s->p60.y;
      s->p68.y = s->p60.x;
      break;

    case 2:
      h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
      if (func_00131210(h) < s->r)
    {
      return 2;
    }
      a = func_00131260(s->r / h);
      c = func_00131250(a);
      sn = func_00131230(a);
      v3.x = (c * s->d.x) + (sn * n[0]);
      v3.y = (sn * s->n.y) + (c * s->d.y);
      f = func_000587D0(&v3.x, &v1.x);
      if ((!(f <= D_001D286C)) && ((!(f < D_001D286C)) || (!s->flag)))
    {
      return 1;
    }
      s->p58.x = -s->p50.y;
      s->p50 = v1;
      s->p58.y = s->p50.x;
      s->f70 = f;
      t = v3.x * s->r;
      s->f28 = t + s->x0;
      new_var[0] = v3.y * s->r;
      s->f2c = new_var[0] + s->y0;
      s->f30 = s->x1 - t;
      s->f34 = s->y1 - new_var[0];
      v3.x = -v3.x;
      v3.y = -v3.y;
      f2 = func_000587D0(&v3.x, &v2.x);
      if ((!(f2 <= D_001D286C)) && (!s->flag))
    {
      return 1;
    }
      s->p60 = v3;
      s->p68.x = s->p60.y;
      s->p68.y = -s->p60.x;
      break;

  }

  s->f74 = f2;
  dummy_label_955938:
  ;

  ;
  ;
  k = s->f70 * s->r;
  len = func_0012E780(&s->f28, &s->f30);
  new_var[1] = D_001D27B0 / len;
  s->f38 = (s->f30 - s->f28) * new_var[1];
  s->f3c = (s->f34 - s->f2c) * new_var[1];
  s->f40 = ((s->f74 * s->r) + len) + k;
  new_var[1] = D_001D27B0 / s->f40;
  s->f44 = k;
  s->f44 = s->f44 * new_var[1];
  s->f48 = (len * new_var[1]) + (k * new_var[1]);
  return 0;
}
