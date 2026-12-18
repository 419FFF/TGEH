/* _func_0008AC00: the closest attempt so far, 23.6% match, by autopilot; it belongs in src/auto/text_0008A190.cpp */

void func_0008AC00(int param_1)
{
  extern undefined4 D_001E4618;
  extern undefined4 D_001D290C;
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D65B0;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x15c)) {
    iVar4 = 0;
    do {
      fVar2 = (float)D_001E4618;
      pfVar1 = (float *)(*(int *)(param_1 + 0x160) + 0x34 + iVar4);
      if (D_001E4618 < 0) {
        fVar2 = fVar2 + D_001D290C;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x58;
      *pfVar1 = *pfVar1 - (D_001D27B0 / fVar2) * D_001D65B0;
    } while (iVar3 < *(int *)(param_1 + 0x15c));
  }
  return;
}
