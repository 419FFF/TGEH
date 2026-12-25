/* _func_000C85E0: the closest attempt so far, 94.8% match, by deep-permuter; it belongs in src/auto/text_000C7D70.cpp */

void func_000C85E0(void)
{
  extern float D_001E461C;
  extern float D_001D541C;
  extern float D_001D2B98;
  extern float D_001DA858;
  extern float D_001D35F8;
  extern float D_0031621C;
  extern float D_001D342C;
  extern float D_001D6784;
  extern float D_001DA854;
  extern float D_001D2A18;
  extern float D_001D8FB0;
  extern float D_001D314C;
  extern float D_001D27B0;
  extern float D_003163EC;
  extern float D_001D27EC;
  extern float D_001D9AEC;
  extern float D_001D35FC;
  extern float D_001D27FC;
  extern float D_001D2E24;
  extern float D_001D2D4C;
  extern int D_00316210;
  extern char D_001D9444[];
  extern float D_003161D0[16];
  extern Mtx_C85E0 D_00316180;
  extern Ent_C85E0 D_003163F0[25];
  void func_00088A50(int, float, int);
  int func_0009D3E0(...);
  int func_0009D280(...);
  float func_000C8100(float);
  int func_0011F270(int, float, void *, int);
  float func_00131610(float, float);
  float func_00131230(float);
  float func_00131760(void);
  int func_00131310(void);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  void func_0012FC50(void *, float);
  int func_0012F250(...);
  int func_0012F7A0(...);
  int func_001105E0(...);
  int func_001031C0(...);
  int func_00103990(...);
  int *new_var;
  Ent_C85E0 *e;
  int idx;
  for (e = D_003163F0; e < (&D_003163F0[25]); e++)
  {
    float t = e->f8 -= D_001E461C * e->fC;
    float s = e->f10 += D_001E461C * e->f18;
    e->f14 = (D_001E461C * e->f1C) + e->f14;
    if (e->f14 < D_001D541C)
    {
      e->f14 = 150.0f;
      e->f1C = (float) fabs(e->f1C);
    }
    if (e->f14 > D_001D2B98)
    {
      e->f14 = 300.0f;
      e->f1C = -((float) fabs(e->f1C));
    }
    if (s < D_001DA858)
    {
      e->f10 = -50.0f;
      e->f18 = (float) fabs(e->f18);
    }
    if (e->f10 > D_001D35F8)
    {
      e->f10 = 50.0f;
      e->f18 = -((float) fabs(e->f18));
    }
    if (D_0031621C > t)
    {
      func_00088A50(*((int *) (e->obj + 0x2c)), 1.0f, 1);
      e->active = 0;
      func_0009D3E0(e->obj);
    }
    else
    {
      float a[4];
      float b[3];
      float p[3];
      __declspec(align(16)) Mtx_C85E0 m1;
      Mtx_C85E0 m2;
      Mtx_C85E0 m3;
      Mtx_C85E0 m4;
      Mtx_C85E0 m5;
      Mtx_C85E0 m6;
      Mtx_C85E0 m7;
      float r = func_000C8100(t);
      func_0011F270(D_00316210 + 4, r, a, (int) b);
      float ang = func_00131610(b[0], b[2]);
      func_0012F120(&m1);
      func_0012FCF0(&m1, ang + D_001D342C);
      p[0] = e->f10;
      p[1] = e->f28 + e->f14;
      p[2] = 0.0f;
      func_0012F120(&m2);
      func_0012FCF0(&m2, ang);
      func_0012F7A0(p, &m2);
      m1.m[12] = a[0] + p[0];
      m1.m[13] = a[1] + p[1];
      m1.m[14] = a[2] + p[2];
      func_0012F250(&m3, &m1, D_003161D0);
      m4 = D_00316180;
      func_0012F120(&m5);
      if (e >= (&D_003163F0[22]))
      {
        func_0012FCF0(&m5, 3.14159265f);
      }
      else
      {
        func_0012FCF0(&m5, 1.57079633f);
      }
      func_0012F250(&m6, &m5, &m4);
      func_0012F120(&m5);
      func_0012FC50(&m5, func_00131230(e->f8 * D_001D6784) * D_001DA854);
      func_0012F250(&m7, &m5, &m6);
      m7.m[12] = m3.m[12];
      m7.m[13] = m3.m[13];
      m7.m[14] = m3.m[14];
      func_001105E0(*((int *) (e->obj + 0x2c)), &m7, 0);
      float alpha = D_001D8FB0 - ((e->f8 - D_0031621C) * D_001D2A18);
      if (alpha < D_001D314C)
      {
        alpha = 0.01f;
      }
      else
        if (alpha > D_001D27B0)
      {
        alpha = 1.0f;
      }
      func_00088A50(*((int *) (e->obj + 0x2c)), alpha, 1);
    }
  }

  D_003163EC += D_001E461C;
  if (D_003163EC > D_001D27EC)
  {
    idx = (func_00131310() & 0x7fff) % 25;
    if (!D_003163F0[idx].active)
    {
      func_0009D280(D_003163F0[idx].obj);
      D_003163F0[idx].f8 = D_0031621C + D_001D9AEC;
      new_var = &D_003163F0[idx].obj;
      D_003163F0[idx].fC = func_00131760() * D_001D35FC;
      D_003163F0[idx].f10 = (func_00131760() * D_001D27FC) - D_001D35F8;
      D_003163F0[idx].f14 = (func_00131760() + D_001D27B0) * D_001D541C;
      D_003163F0[idx].f18 = (func_00131760() * D_001D2E24) + D_001D35F8;
      if (func_00131760() < D_001D27EC)
      {
        D_003163F0[idx].f18 *= D_001D2D4C;
      }
      D_003163F0[idx].f1C = (func_00131760() * D_001D2E24) + D_001D35F8;
      if (func_00131760() < D_001D27EC)
      {
        D_003163F0[idx].f1C *= D_001D2D4C;
      }
      D_003163F0[idx].active = 1;
      D_003163EC = 0.0f;
      func_00103990(func_001031C0(*new_var, D_001D9444), 0);
      func_00088A50(*((int *) (D_003163F0[idx].obj + 0x2c)), 0.01f, 1);
    }
  }
}
