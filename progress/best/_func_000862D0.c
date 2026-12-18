/* _func_000862D0: the closest attempt so far, 33.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000856F0.cpp */

void func_000862D0(void)
{
  extern float D_001E3F94, D_001D27B8, D_0032923C, D_002FDDC4, D_001D31C8, D_001D54D4, D_002FDDC8, D_001D29E0, D_001D27B0, D_001D2868, D_002FDDD0, D_001D2BB4, D_002FDDD4;
  extern int D_002FDDCC;
  int func_001313C0(float);
  long double func_00131230(float);
  long double func_00131250(float);
  float fVar2;
  if (D_001E3F94 < (long double)D_001D27B8) {
    fVar2 = 0.0f;
  } else {
    fVar2 = (long double)D_0032923C - D_001E3F94;
    D_002FDDC4 = (long double)fVar2 * D_001D31C8 + D_002FDDC4;
    if (D_001D54D4 <= (long double)D_002FDDC4) {
      D_002FDDC4 = (long double)D_002FDDC4 - D_001D54D4;
    }
  }
  D_001E3F94 = D_0032923C;
  D_002FDDCC = func_001313C0(D_002FDDC4);
  D_002FDDC8 = (long double)fVar2 * D_001D29E0 + D_002FDDC8;
  if (D_001D27B0 < (long double)D_002FDDC8) {
    D_002FDDC8 = (long double)D_002FDDC8 - D_001D27B0;
  }
  fVar2 = D_002FDDC8;
  D_002FDDD0 = func_00131230((long double)D_002FDDC8 * D_001D2868) * D_001D2BB4;
  D_002FDDD4 = func_00131250((long double)fVar2 * D_001D2868) * D_001D2BB4;
}
