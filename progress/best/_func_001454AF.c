/* _func_001454AF: the closest attempt so far, 95.3% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

byte func_001454AF(uint param_1)
{
  extern undefined4 D_0037C2E0;
  extern int D_0037C300[];
  if (D_0037C2E0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)(((undefined *)&D_0037C300) + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 0x28) &
         0x40;
}
