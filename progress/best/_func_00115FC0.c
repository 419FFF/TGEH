/* _func_00115FC0: the closest attempt so far, 49.2% match, by autopilot; it belongs in src/auto/text_001154A0.cpp */

void func_00115FC0(int param_1, float param_2)
{
  extern float D_0032923C;
  extern float D_001D27B8;
  extern float D_001D27B0;
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    fVar2 = D_0032923C;
    if (D_001D27B8 < *(float *)(param_1 + 0x24)) {
      fVar2 = *(float *)(param_1 + 0x24);
    }
    switch(iVar1) {
    case 1:
    case 2:
    case 3:
      *(float *)(param_1 + 0x20) =
           fVar2 - (param_2 - (float)*(ushort *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c);
      return;
    case 4:
    case 5:
      fVar3 = (float)(int)((uint)*(ushort *)(param_1 + 0x1a) - (uint)*(ushort *)(param_1 + 0x18));
      if (iVar1 == 5) {
        fVar3 = fVar3 + D_001D27B0;
      }
      *(float *)(param_1 + 0x20) =
           fVar2 - (fVar3 - (param_2 - (float)*(ushort *)(param_1 + 0x18))) /
                   *(float *)(param_1 + 0x1c);
    }
    return;
  }
  *(float *)(param_1 + 0x20) = param_2;
  return;
}
