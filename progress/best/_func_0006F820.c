/* _func_0006F820: the closest attempt so far, 93.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F820(void)
{
  extern int D_001E3CD8, D_002FA068, D_002FA078;
  extern float D_001D27B0, D_002FA080, D_001D2B64, D_001D587C, D_001D2D4C, D_002FA060, D_001D2BF4;
  extern char D_002FA05C;
  int func_00110060(...), func_001105E0(...);
  __declspec(align(16)) struct { char pad[0x30]; float x, y, z; } buf;

  switch (D_001E3CD8) {
  case 2:
    func_00110060(D_002FA068, &buf);
    buf.x = D_001D2B64 * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.y = D_001D587C * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.z = ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080)) * D_001D2D4C;
    D_002FA080 = D_002FA080 - D_002FA060;
    if (D_002FA080 < D_001D2BF4) {
      buf.x = 5.0f;
      buf.y = -40.0f;
      buf.z = -1.0f;
      D_002FA05C = 0;
      D_001E3CD8 = 3;
    }
    break;
  case 1:
    func_00110060(D_002FA068, &buf);
    buf.x = D_001D2B64 * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.y = D_001D587C * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.z = ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080)) * D_001D2D4C;
    D_002FA080 = D_002FA060 + D_002FA080;
    if (D_002FA080 * D_002FA080 > D_001D27B0) {
      buf.x = 0.0f;
      buf.y = 0.0f;
      buf.z = 0.0f;
      D_002FA05C = 1;
      D_001E3CD8 = 3;
    }
    break;
  default:
    return;
  }
  func_001105E0(D_002FA068, &buf, 0);
  func_001105E0(D_002FA078, &buf, 0);
}
