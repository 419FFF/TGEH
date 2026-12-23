/* _func_000C4020: the closest attempt so far, 95.4% match, by autopilot; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4020(void)
{
  extern int D_00315F9C;
  extern unsigned char D_00315C90;
  extern int D_003159A4;
  extern int D_00307D08;
  extern int D_00313A88;
  extern float D_001D27B8;
  int func_00103990(...);
  extern int D_00315CA4;
  if (D_00315F9C != 0) {
    D_00315F9C = D_00315F9C + -1;
  }
  if (((D_00315C90 != '\0') && ((D_003159A4 == -1 || (D_003159A4 == 4)))) &&
     ((*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A88 * 0x18) != 0 ||
      ((*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A88 * 0x18) != D_001D27B8 &&
       (D_00315F9C == 0)))))) {
    func_00103990(D_00315CA4,0);
    D_003159A4 = 0;
    D_00315F9C = 10;
  }
  return;
}
