/* _func_00097190: the closest attempt so far, 32.5% match, by autopilot; it belongs in src/auto/text_00096F70.cpp */

void func_00097190(void)
{
  extern float D_00307C98;
  extern float D_001D7230;
  extern float D_001D27B0;
  extern float D_00307C9C;
  extern float D_001D333C;
  extern float D_001D27B8;
  extern float D_00307CA0;
  extern float D_00307CA4;
  extern float D_0032923C;
  D_00307C98 = D_00307C98 + D_001D7230;
  if (D_001D27B0 < D_00307C98) {
    D_00307C98 = D_00307C98 - D_001D27B0;
  }
  D_00307C9C = D_00307C9C + D_001D333C;
  if (D_001D27B0 < D_00307C9C) {
    D_00307C9C = D_00307C9C - D_001D27B0;
  }
  if (D_001D27B8 <= D_00307CA0) {
    D_00307CA4 = D_0032923C - D_00307CA0;
    D_00307CA0 = D_0032923C;
    return;
  }
  D_00307CA4 = 0.0;
  D_00307CA0 = D_0032923C;
  return;
}
