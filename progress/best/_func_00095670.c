/* _func_00095670: the closest attempt so far, 99.8% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000951D0.cpp */

float* _func_00095670(void)
{
  extern float D_00307BF4, D_001D27B8, D_0032923C, D_001D28E4, D_00307BEC, D_001D27B0, D_00307BF8, D_001D4270, D_001D2BF4, D_001D2868, D_001D29E0, D_00307BFC, D_00307C00;
  extern int D_00307BF0;
  float func_00131230(float);
  float func_00131250(float);
  float fVar1, local_4;
  if (D_00307BF4 >= D_001D27B8) {
    fVar1 = D_0032923C - D_00307BF4;
    D_00307BF4 = D_0032923C;
  } else {
    fVar1 = D_001D27B8;
    D_00307BF4 = D_0032923C;
  }
  D_00307BEC = fVar1 * D_001D28E4 + D_00307BEC;
  while (D_00307BEC > D_001D27B0) {
    D_00307BEC = D_00307BEC - D_001D27B0;
  }
  if (D_00307BF0 == 1) {
    local_4 = 1.0f;
    if (D_00307BF8 < D_001D4270) {
      local_4 = D_00307BF8;
      local_4 *= 0.05f;
    }
    D_00307BFC = (D_001D27B0 + D_001D29E0 * (func_00131230(D_00307BEC * 6.28318548f) * local_4));
    D_00307C00 = (D_001D27B0 + D_001D29E0 * (func_00131250(D_00307BEC * D_001D2868) * local_4));
    return &D_00307BFC;
  }
  D_00307BFC = 1.0f;
  D_00307C00 = 1.0f;
  return &D_00307BFC;
}
