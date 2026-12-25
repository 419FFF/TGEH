/* _func_00089440: the closest attempt so far, 87.0% match, by deep-permuter; it belongs in src/auto/text_00089220.cpp */

void func_00089440(void)
{
  extern int D_00313B00;
  extern int D_001E46B4;
  extern int D_002FDF6C;
  extern int D_002FDF68;
  extern int D_002FDF60;
  extern int D_002FDF58;
  extern int D_002FDF50;
  extern int D_002FDF54;
  extern char D_002FDF64;
  float new_var3;
  extern float D_002FDF5C;
  int new_var;
  extern float D_001D28C0;
  extern float D_001E3FA8;
  extern float D_001D27B0;
  extern void *D_00332380;
  extern int D_003324AC;
  extern int D_00159EE8;
  extern int D_00159F44;
  extern int D_003324C8;
  extern int D_00332458;
  extern int D_00159EF0;
  extern int D_0033245C;
  extern int D_00159EF4;
  extern int D_00332468;
  extern int D_00159F00;
  extern int D_00332464;
  extern int D_00159EFC;
  extern int D_00332248;
  extern int D_00332200;
  extern int D_001E82E0;
  int func_0013B380(...);
  int func_00110330(...);
  int func_000688D0(...);
  int func_0014B4A0(void);
  void __stdcall func_0014E230(int, int *);
  void __stdcall func_0014D320(int);
  void __stdcall func_001649C8(int, int, int, int, int, int, int *, int, int);
  void __stdcall func_0014BB30(int, int *);
  void __stdcall func_00149F20(int, int);
  int func_0011BDD0(...);
  int func_00133DD0(...);
  int func_00088F10(...);
  void __stdcall func_0014B060(int *, int *);
  void __stdcall func_0014C250(int, int);
  void __stdcall func_0014B4E0(int *);
  int func_001359E0(...);
  float func_00131760(void);
  void __stdcall func_0014CD60(int, int, int);
  void __stdcall func_0014D160(int);
  void __stdcall func_0014DD40(int);
  void __stdcall func_0014DC50(int, float, float);
  void __stdcall func_0014DC90(int, float, float, float, float);
  void func_0014DD80(void);
  void __stdcall func_0014DF80(int);
  int func_00136510(float, float, float, float);
  int func_00133F30(...);
  int func_0011E4A0(...);
  float f;
  int mode;
  int dev;
  int desc[7];
  int tex[2];
  int vp[6];
  int rt0;
  int rt1;
  unsigned int size[2];
  int a;
  int new_var2;
  int b;
  int c;
  float r;
  float nr;
  float one;
  float r0;
  float r1;
  float u0;
  float u1;
  float t0;
  float t1;
  int s[21];
  float uv1[2];
  float col[4];
  f = ((float) ((unsigned int) func_0013B380(D_00313B00))) / ((float) ((unsigned int) D_001E46B4));
  if ((D_002FDF5C + D_001D28C0) >= f)
  {
    mode = (D_002FDF6C != 2) + 1;
  }
  else
  {
    mode = (D_002FDF64) ? (2) : (0);
  }
  D_002FDF6C = mode;
  func_00110330(D_002FDF68, mode == 2);
  if ((D_002FDF6C == 2) || (D_002FDF6C == 1))
  {
    func_000688D0();
  }
  if (D_002FDF6C == 2)
  {
    dev = func_0014B4A0();
    func_0014E230(dev, desc);
    func_0014D320(D_002FDF60);
    func_001649C8(desc[5], desc[6], 1, 0, desc[0], 0, tex, 0, desc[5] * 4);
    tex[1] = *((int *) (dev + 4));
    if (D_00332380 != tex)
    {
      func_0014BB30(0, tex);
      D_00332380 = tex;
    }
    if (D_003324AC != 0)
    {
      D_00159EE8 |= 0x400;
      D_00159F44 = 0;
      D_003324AC = 0;
    }
    if (D_003324C8 != 0)
    {
      func_00149F20(0, 0);
      D_003324C8 = 0;
    }
    if (D_00332458 != 3)
    {
      D_00159EE8 |= 1;
      D_00159EF0 = (D_00332458 = 3);
    }
    if (D_0033245C != 3)
    {
      func_0014DC50(10, r1 + r1, nr + nr);
      D_00159EE8 |= 1;
      D_00159EF4 = 3;
      D_0033245C = 3;
    }
    if (D_00332468 != 1)
    {
      D_00159EE8 |= 1;
      D_00159F00 = 1;
      D_00332468 = 1;
    }
    if (D_00332464 != 1)
    {
      D_00159EE8 |= 1;
      D_00159EFC = 1;
      D_00332464 = 1;
    }
    a = func_0011BDD0(D_002FDF58, 0);
    b = func_0011BDD0(D_002FDF50, 0);
    c = func_0011BDD0(D_002FDF54, 0);
    func_00133DD0(1, a, 0);
    func_00133DD0(2, b, 0);
    func_00133DD0(3, c, 0);
    func_00088F10(0x3e, 0);
    func_00088F10(0x3f, 1);
    func_00088F10(0x3b, 0);
    func_00088F10(0x8f, 0);
    func_00088F10(0x40, 0);
    func_00088F10(0x39, 0x207);
    func_00088F10(0x93, 0);
    func_0014B060(&rt0, &rt1);
    func_0014C250(0, 0);
    vp[0] = 0;
    vp[1] = 0;
    vp[2] = desc[4];
    vp[3] = desc[5];
    *((float *) (&vp[4])) = 0.0f;
    *((float *) (&vp[5])) = 1.0f;
    func_0014B4E0(vp);
    func_001359E0(tex, size);
    r = ((float) size[1]) / D_001E3FA8;
    one = 1.0f;
    new_var3 = func_00131760();
    nr = -r;
    r0 = func_00131760();
    r1 = new_var3;
    u0 = r0 + D_001D27B0;
    new_var = rt1;
    u1 = r1 + D_001D27B0;
    if ((D_00332248 != 0) || (D_00332200 != 0))
    {
      D_00332248 = 0;
      D_00332200 = 0;
      func_0014CD60(0, 0, 0);
    }
    new_var2 = 10;
    if (D_001E82E0 != 0x404)
    {
      D_001E82E0 = 0x404;
      func_0014D160(0x404);
    }
    func_0014DD40(5);
    func_0014DC50(9, 0.0f, 0.0f);
    t1 = r1;
    t1 = r1 + t1;
    t0 = r0 + r0;
    func_0014DC50(11, t0, t1);
    func_0014DC50(12, 0.0f, 0.0f);
    func_0014DC90(-1, 0.0f, 0.0f, 0.0f, 1.0f);
    func_0014DC50(9, 0.0f, 960.0f);
    func_0014DC50(10, r1 + r1, r + r);
    func_0014DC50(11, t0, u1 + u1);
    func_0014DC50(12, 2.0f, 0.0f);
    func_0014DC90(-1, 0.0f, 960.0f, 0.0f, 1.0f);
    func_0014DC50(9, 1280.0f, 0.0f);
    func_0014DC50(new_var2, one + one, nr + nr);
    func_0014DC50(11, u0 + u0, t1);
    func_0014DC50(12, 0.0f, 2.0f);
    func_0014DC90(-1, 1280.0f, 0.0f, 0.0f * 1.0f, 1.0f);
    func_0014DD80();
    func_0014D320(0);
    if ((D_00332468 & 0xFFFFu) != 2)
    {
      D_00159EE8 |= 1;
      D_00159F00 = 2;
      D_00332468 = 2;
    }
    if (D_00332464 != 2)
    {
      D_00159EE8 |= 1;
      D_00159EFC = 2;
      D_00332464 = 2;
    }
    func_0014C250(rt0, new_var);
    func_00133DD0(0, 0, 0);
    func_00133DD0(1, 0, 0);
    func_00133DD0(2, 0, 0);
    func_00133DD0(3, 0, 0);
    func_0014DF80(dev);
    func_00136510(-1.0f, -1.0f, -1.0f, -1.0f);
  }
  else
    if (D_002FDF6C == 1)
  {
    s[1] = 2;
    s[2] = 2;
    D_00332200 = func_0011BDD0(D_002FDF54, 0);
    s[3] = D_00332200;
    s[7] = 0;
    s[13] = (s[11] = 0);
    s[12] = 5;
    D_00159F00 = 1;
    s[19] = 6;
    s[18] = 0;
    s[20] = 0;
    func_00133F30(s);
    col[0] = 1.0f;
    col[1] = 1.0f;
    col[2] = 1.0f;
    col[3] = 1.0f;
    s[0] = 0.0f;
    s[1] = 0.0f;
    uv1[0] = 1.0f;
    uv1[1] = 1.0f;
    func_0011E4A0(0, 0, 640.0f, 480, s, uv1, col, 1.0f);
    func_000688D0();
    (*((short *) (D_002FDF54 + 0x2a)))--;
  }
}
