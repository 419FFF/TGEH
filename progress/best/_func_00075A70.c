/* _func_00075A70: the closest attempt so far, 73.2% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_00075620.cpp */

void func_00075A70(void)
{
  void func_00070190(void);
  void func_00070200(float *, float *);
  void func_00070370(void);
  extern float D_001D6114, D_001D37D0, D_001D386C, D_002FA404, D_001D4270, D_002FA508;
  extern float D_001D29D8, D_001D3330, D_001D3E00, D_001D2C00;
  extern int D_002FA608;
  float s;
  int i, y;
  float r[4];
  float c[4];
  int *is = (int *)&s;
  int *ir = (int *)r;
  int *ic = (int *)c;
  float t;
  c[0] = 0.50000000f; c[1] = 0.15000001f; c[2] = 1.00000000f; c[3] = 1.00000000f;
  r[0] = 200.00000000f; r[1] = 240.00000000f; r[2] = 200.00000000f; r[3] = 260.00000000f;
  s = 1.0f;
  func_00070190();
  i = 0;
  y = 0;
  do {
    if (D_002FA608 < 10 && i >= D_002FA608) {
      c[3] = 0.80000001f;
      s = 0.5f;
    }
    ic[2] = *is;
    t = (float)i;
    t = t * D_001D6114;
    t = t * D_001D37D0;
    t = t + D_001D386C;
    t = t * s;
    c[1] = (float)t;
    t = (float)y;
    t = t + D_002FA404;
    r[0] = (float)t;
    t = t + D_001D4270;
    r[2] = (float)t;
    if ((float)r[0] < (float)D_002FA508) ir[0] = *(int *)&D_002FA508;
    if ((float)r[2] < (float)D_002FA508) ir[2] = *(int *)&D_002FA508;
    ic[0] = *is;
    r[1] = 240.00000000f;
    r[3] = 241.00000000f;
    func_00070200(c, r);
    c[0] = (float)((float)s * D_001D29D8);
    r[1] = 242.00000000f;
    r[3] = 244.00000000f;
    func_00070200(c, r);
    c[0] = (float)((float)s * D_001D3330);
    r[1] = 245.00000000f;
    r[3] = 248.00000000f;
    func_00070200(c, r);
    c[0] = (float)((float)s * D_001D3E00);
    r[1] = 249.00000000f;
    r[3] = 253.00000000f;
    func_00070200(c, r);
    c[0] = (float)((float)s * D_001D2C00);
    r[1] = 254.00000000f;
    r[3] = 259.00000000f;
    func_00070200(c, r);
    y += 25;
    i += 1;
  } while (y < 250);
  func_00070370();
}
