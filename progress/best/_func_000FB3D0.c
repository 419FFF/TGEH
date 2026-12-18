/* _func_000FB3D0: the closest attempt so far, 52.1% match, by autopilot; it belongs in src/auto/text_000FA6A0.cpp */

undefined2 func_000FB3D0(int param_1, int param_2)
{
  extern undefined4 D_001D27B8;
  extern float D_00307DB4;
  int func_000B56A0(...);
  extern undefined4 D_001D4F8C;
  unsigned char func_00063C20(unsigned int);
  char cVar1;
  
  if (*(float *)(param_1 + 0x4dc) == D_001D27B8) {
    *(float *)(param_1 + 0x4dc) = D_00307DB4 + **(float **)(param_2 + 4);
  }
  cVar1 = func_000B56A0();
  if (cVar1 != '\0') {
    *(float *)(param_1 + 0x4dc) = D_00307DB4 - D_001D4F8C;
  }
  cVar1 = func_00063C20((unsigned int)(param_1));
  if (cVar1 == '\0') {
    if (D_00307DB4 <= *(float *)(param_1 + 0x4dc)) {
      return 0;
    }
  }
  return 1;
}
