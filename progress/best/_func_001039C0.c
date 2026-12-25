/* _func_001039C0: the closest attempt so far, 86.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001034C0.cpp */

void func_001039C0(void)
{
  struct Flags { unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, b8 : 1, b9 : 1; };
  int func_00102A80(int);
  int func_00102870(int);
  int func_001100A0(int, int *);
  extern int D_00324BD4;
  void func_0012E6D0(...);
  float func_0012E940(...);
  int func_00102F50(int);
  extern int D_00308158;
  extern int D_00324D34;
  extern int D_00324BD8;
  extern int D_00324BC8;
  int func_000F8F40(int);
  int func_00102EE0(int);
  int func_00102CB0(int);
  int func_00102C50(int);
  int func_00102A20(int);
  float func_00131760(void);
  float func_001314B0(float, float);
  int func_00102020(int, int, float);
  extern float D_00324D18;
  int func_00128870(int, unsigned int);
  int func_00128A80(int, int, int);
  int func_00128C00(int);
  float func_00131230(float);
  extern float D_001DE730;
  int func_00110060(int, float *);
  int func_001105E0(int, float *, int);
  extern float D_00324D0C;
  extern float D_00324D08;
  int func_00128840(int, float);
  int func_00128C50(int);
  int func_0011C3E0(int);
  extern int D_00324BF4, D_00324BDC, D_00324D2C;
  extern float D_00324D30, D_001D27B0, D_001D27B8, D_001D6C2C;
  extern char D_001E5EC9;
  int *node;
  int o, d, t;
  bool on;
  float prod;
  int mp;
  float diff[4];
  __declspec(align(16)) float mtx[16];

  for (node = (int *)D_00324BF4; node != 0; node = (int *)*node) {
    Flags *f;
    o = node[2];
    f = (Flags *)(o + 0xb6);
    func_00102A80(o);
    f->b2 = 0;
    if (*(int *)(o + 0x7c) != 0) {
      if (~*(unsigned char *)(*(int *)(*(int *)(o + 0x7c) + 0x2c) + 0x20) & 1)
        f->b2 = 1;
      else
        f->b2 = 0;
    }
    {
      unsigned char v = (unsigned char)*(unsigned short *)(o + 0xb6);
      if ((v >> 4 & 1) || (v >> 5 & 1)) continue;
    }
    func_00102870(o);
    f->b0 = 1;
    func_001100A0(D_00324BD4, &mp);
    func_0012E6D0(diff, o + 0xe4, mp + 0x30);
    if (func_0012E940(diff) >= *(float *)(*(int *)(o + 0x78) + 0x38))
      f->b0 = 0;
    unsigned char v;
    if (f->b0 && ((v = (unsigned char)*(unsigned short *)(o + 0xb6), v >> 2 & 1) || (v >> 3 & 1)))
      on = true;
    else
      on = false;
    if (*(int *)(o + 0xb8) == 0 && on) func_00102F50(o);
    t = *(int *)(o + 0x7c);
    if (t != D_00308158) {
      if (t != D_00324BD8 && t != D_00324BC8)
        *(int *)(o + 0x84) = func_000F8F40(*(int *)(t + 0x2c));
      else
        *(int *)(o + 0x84) = D_00324D34;
    }
    func_00102EE0(o);
    func_00102CB0(o);
    func_00102C50(o);
    {
      int g = *(int *)(o + 0x78);
      unsigned char b1 = *(unsigned char *)(g + 0x32) >> 1 & 1;
      if (b1 == 0 && (*(unsigned char *)(g + 0x32) & 1))
        *(float *)(o + 0xa4) = D_00324D30;
      else if (b1 != 0 && !(*(unsigned char *)(g + 0x32) & 1))
        *(float *)(o + 0xa4) = D_001D27B0 - D_00324D30;
      else
        *(float *)(o + 0xa4) = 1.0f;
    }
    if (on) {
      if (*(int *)(o + 0xb8) != 0) {
        if (f->b1) {
          func_00102A20(o);
          func_00102020(o, 0, *(float *)(o + 0xac) * *(float *)(o + 0xa8) * *(float *)(o + 0xa0) * *(float *)(o + 0x94) * *(float *)(o + 0xa4) * D_00324D18);
          func_00128870(*(int *)(o + 0xb8), (unsigned int)(*(float *)(o + 0xb0) * *(float *)(o + 0x9c) * *(float *)(o + 0x98)));
        } else if (*(float *)(o + 0xcc) != D_001D27B8) {
          func_00102A20(o);
          d = *(int *)(o + 0x78);
          *(float *)(o + 0xb0) = func_001314B0(2.0f, (func_00131760() * *(float *)(d + 0x68) + *(float *)(d + 0x64)) * D_001D6C2C) * *(float *)(o + 0xcc);
          func_00102020(o, 1, *(float *)(o + 0xac) * *(float *)(o + 0xa8) * *(float *)(o + 0xa0) * *(float *)(o + 0x94) * *(float *)(o + 0xa4) * D_00324D18);
          func_00128870(*(int *)(o + 0xb8), (unsigned int)(*(float *)(o + 0x9c) * *(float *)(o + 0x98) * *(float *)(o + 0xb0)));
          func_00128A80(*(int *)(o + 0xb8), 1, 0);
          f->b1 = 1;
        }
      }
    } else if (f->b1 && *(int *)(o + 0xb8) != 0) {
      func_00128C00(*(int *)(o + 0xb8));
      f->b1 = 0;
    }
  }
  for (node = (int *)D_00324BDC; node != 0; node = (int *)*node) {
    Flags *f;
    o = node[2];
    f = (Flags *)(o + 0xb6);
    if (!((Flags *)(*(int *)(o + 0x78) + 0x32))->b9) func_00102870(o);
    if (!f->b4) {
      int g = *(int *)(o + 0x78);
      unsigned char b1;
      *(float *)(o + 0xa0) = 1.0f;
      b1 = *(unsigned char *)(g + 0x32) >> 1 & 1;
      if (b1 == 0 && (*(unsigned char *)(g + 0x32) & 1))
        *(float *)(o + 0xa4) = D_00324D30;
      else if (b1 != 0 && !(*(unsigned char *)(g + 0x32) & 1))
        *(float *)(o + 0xa4) = D_001D27B0 - D_00324D30;
      else
        *(float *)(o + 0xa4) = 1.0f;
      func_00102CB0(o);
      {
        int dt = D_00324D2C - *(int *)(o + 0xe0);
        float s = func_00131230((float)dt * *(float *)(*(int *)(o + 0x78) + 0x7c) * D_001DE730);
        *(float *)(o + 0xac) = s * *(float *)(*(int *)(o + 0x78) + 0x84) + D_001D27B0;
        *(float *)(o + 0x9c) = s * *(float *)(*(int *)(o + 0x78) + 0x80) + D_001D27B0;
      }
      if (*(int *)(o + 0xb8) != 0) {
        func_00110060(*(int *)(o + 0xb8), mtx);
        ((int *)mtx)[12] = *(int *)(o + 0xe4);
        ((int *)mtx)[13] = *(int *)(o + 0xe8);
        ((int *)mtx)[14] = *(int *)(o + 0xec);
        func_001105E0(*(int *)(o + 0xb8), mtx, 0);
      }
      if (*(int *)(o + 0xb8) != 0) {
        Flags *g2 = (Flags *)(*(int *)(o + 0x78) + 0x32);
        prod = *(float *)(o + 0x94) * *(float *)(o + 0xa0) * *(float *)(o + 0xac) * *(float *)(o + 0xa8) * *(float *)(o + 0xa8) * *(float *)(o + 0xa4);
        if (!g2->b7)
          prod = (g2->b8 ? D_00324D08 : D_00324D0C) * prod;
        func_00128840(*(int *)(o + 0xb8), prod);
        func_00128870(*(int *)(o + 0xb8), (unsigned int)(*(float *)(o + 0xb0) * *(float *)(o + 0x98) * *(float *)(o + 0x9c)));
      }
      if (*(int *)(o + 0xb8) == 0 || func_00128C50(*(int *)(o + 0xb8)) == 2) continue;
    }
    if (D_001E5EC9 != 0) {
      if (*(int *)(o + 0x88) != 0 || *(int *)(o + 0x8c) != 0) func_0011C3E0(o + 0x88);
      *(int *)(o + 0x8c) = 0;
      *(int *)(o + 0x88) = 0;
      if (*(int *)(o + 0xb8) != 0) func_00128C00(*(int *)(o + 0xb8));
    }
  }
}
