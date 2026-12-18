/* _func_00063FD0: the closest attempt so far, 71.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000630D0.cpp */

void func_00063FD0(void)
{
  if (D_002F7324 <= D_001D27B8) {
    func_000885F0();
    return;
  }
  D_002F7324 = D_002F7324 - D_001E461C;
  if (D_002F7324 <= D_001D27B8) {
    D_002EECA4 = 1.0f;
    D_002EECAC = 1.0f;
    return;
  }
  D_002F7328 = D_001E461C * D_001D54E4 + D_002F7328;
  D_002EECA4 = func_00131250(D_002F7328) * D_002F7324 * D_001D54E0 + D_001D27B0;
  D_002EECAC = func_00131230(D_002F7328) * D_002F7324 * D_001D54DC + D_001D27B0;
}
