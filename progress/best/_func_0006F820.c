/* _func_0006F820: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F820(void)
{
  extern int D_001E3CD8, D_002FA068, D_002FA078;
  extern float D_002FA080, D_002FA060;
  extern char D_002FA05C;
  int func_00110060(...), func_001105E0(...);
  __declspec(align(16)) float m[16];
  float t;

  switch (D_001E3CD8) {
  case 2:
    func_00110060(D_002FA068, m);
    t = (1.0f - D_002FA080) * (1.0f - D_002FA080);
    m[12] = 5.0f * t;
    m[13] = -40.0f * t;
    m[14] = t * -1.0f;
    D_002FA080 = D_002FA080 - D_002FA060;
    if (D_002FA080 < 0.05f) {
      m[12] = 5.0f;
      m[13] = -40.0f;
      m[14] = -1.0f;
      D_002FA05C = 0;
      D_001E3CD8 = 3;
    }
    func_001105E0(D_002FA068, m, 0);
    func_001105E0(D_002FA078, m, 0);
    break;
  case 1:
    func_00110060(D_002FA068, m);
    t = (1.0f - D_002FA080) * (1.0f - D_002FA080);
    m[12] = 5.0f * t;
    m[13] = -40.0f * t;
    m[14] = t * -1.0f;
    D_002FA080 = D_002FA060 + D_002FA080;
    if (D_002FA080 * D_002FA080 > 1.0f) {
      m[12] = 0.0f;
      m[13] = 0.0f;
      m[14] = 0.0f;
      D_002FA05C = 1;
      D_001E3CD8 = 3;
    }
    func_001105E0(D_002FA068, m, 0);
    func_001105E0(D_002FA078, m, 0);
    break;
  }
}
