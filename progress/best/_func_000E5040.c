/* _func_000E5040: the closest attempt so far, 93.9% match, by deep-permuter; it belongs in src/auto/text_000E5040.cpp */

void func_000E5040(int a, int obj)
{
  extern float D_001E461C;
  extern float D_001D27B8;
  extern float D_001DBF48;
  extern float D_001D7B70;
  extern float D_001D35FC;
  extern float D_001D29E0;
  extern float D_001D4D34;
  char _func_000E4FD0(int, int *);
  float func_00131760(void);
  void func_00048430(int, float *, void *, void *, float, int);
  void func_0012F120(void *);
  void func_001100A0(int, int *);
  void func_0012F7A0(void *, int);
  void func_0012F610(void *, int);
  void func_001105E0(int, void *, int);
  int new_var;
  void func_00110000(int);
  float new_var2;
  void func_00110330(int, int);
  void func_00110060(int, void *);
  float func_0012EB70(void *, void *);
  void func_0012ED20(void *, void *, float);
  void func_0012E590(void *, void *);
  EntE5 *e;
  int i;
  int mp;
  int mp2;
  int mp3;
  Vec3E5 w;
  Vec3E5 tmp;
  Vec3E5 p;
  Vec3E5 q;
  MtxE5 s;
  MtxE5 m;
  new_var = obj + 0xd94;
  *((float *) (obj + 0xe18)) -= D_001E461C;
  if (((*((float *) (obj + 0xe18))) < D_001D27B8) && _func_000E4FD0(a, (int *) obj))
  {
    *((float *) (obj + 0xe18)) = func_00131760() + D_001DBF48;
  }
  e = (EntE5 *) new_var;
  i = 3;
  do
  {
    switch (e->state)
    {
      new_var2 = D_001D7B70;
      case 1:
        e->f = 0.0f;
        e->timer = 3.0f;
        e->speed = 300.0f;
        e->scale = 0.02f;
        e->state = 2;
        func_00048430(e->arg, &e->f, &p, &q, 0.0f, 3);
        func_0012F120(&m);
        m.m[0] = e->scale;
        m.m[1] = 0.0f;
        m.m[2] = 0.0f;
        m.m[4] = 0.0f;
        m.m[5] = e->scale;
        m.m[6] = 0.0f;
        m.m[8] = 0.0f;
        m.m[9] = 0.0f;
        m.m[10] = e->scale;
        func_001100A0(*((int *) ((*((int *) (obj + 0xba4))) + 0x2c)), &mp);
        func_0012F7A0(&p, mp);
        m.m[12] = p.x;
        m.m[13] = p.y;
        m.m[14] = p.z;
        func_001105E0(*((int *) (e->obj + 0x2c)), &m, 0);
        func_00110000(*((int *) (e->obj + 0x2c)));
        func_00110330(*((int *) (e->obj + 0x2c)), 1);

      case 2:
        e->speed += D_001E461C * D_001D35FC;
        e->scale += D_001E461C * D_001D29E0;
        if (e->scale > D_001D29E0)
      {
        e->scale = 0.1f;
      }
        func_00110060(*((int *) (e->obj + 0x2c)), &s);
        s.m[0] = e->scale;
        s.m[1] = 0.0f;
        s.m[2] = 0.0f;
        s.m[4] = 0.0f;
        s.m[5] = e->scale;
        s.m[6] = 0.0f;
        s.m[8] = 0.0f;
        s.m[9] = 0.0f;
        s.m[10] = e->scale;
        func_00048430(e->arg, &e->f, &s.m[12], &p, e->speed, 3);
        func_001100A0(*((int *) ((*((int *) (obj + 0xba4))) + 0x2c)), &mp2);
        func_0012F7A0(&s.m[12], mp2);
        func_0012F610(&p, mp2);
        func_001105E0(*((int *) (e->obj + 0x2c)), &s, 0);
        if (e->f > D_001D4D34)
      {
        func_00048430(e->arg, &e->f, &s.m[12], &w, 0.0f, 3);
        func_001100A0(*((int *) ((*((int *) (obj + 0xba4))) + 0x2c)), &mp3);
        func_0012F7A0(&s.m[12], mp3);
        func_0012F610(&w, mp3);
        w.y = 0.0f;
        func_0012EB70(&e->v, &w);
        e->state = 3;
        e->speed += *((float *) (obj + 0xb80));
      }
        e->timer -= D_001E461C;
        if (e->timer < D_001D27B8)
      {
        e->state = 0;
        func_00110330(*((int *) (e->obj + 0x2c)), 0);
      }
        break;

      case 3:
        e->speed *= new_var2;
        e->timer -= D_001E461C;
        if (!D_001D29E0)
      {
      }
        if (e->timer < D_001D27B8)
      {
        e->state = 0;
        func_00110330(*((int *) (e->obj + 0x2c)), (0, 0));
      }
        func_00110060(*((int *) (e->obj + 0x2c)), &m);
        func_0012ED20(&tmp, &e->v, D_001E461C * e->speed);
        tmp.y += D_001DBF48;
        func_0012E590(&m.m[12], &tmp);
        func_001105E0(*((int *) (e->obj + 0x2c)), &m, 0);
        break;

    }

    e++;
  }
  while (--i);
  if (1)
  {
  }
}
