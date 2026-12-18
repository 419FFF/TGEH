/* _func_00100CA0: the closest attempt so far, 15.4% match, by autopilot; it belongs in src/auto/text_00100A60.cpp */

void func_00100CA0(float param_1)
{
  extern unsigned char D_001E5EC8;
  extern volatile float D_001D27B8;
  extern volatile float D_00324D18;
  extern undefined4 D_001D27B0;
  if (D_001E5EC8 != '\0') {
    if (param_1 < D_001D27B8) {
      D_00324D18 = D_001D27B8;
      return;
    }
    D_00324D18 = param_1;
    if (D_001D27B0 < param_1) {
      D_00324D18 = D_001D27B0;
    }
  }
  return;
}
