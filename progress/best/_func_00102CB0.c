/* _func_00102CB0: the closest attempt so far, 55.5% match, by autopilot; it belongs in src/auto/text_00102870.cpp */

void func_00102CB0(int param_1)
{
  extern undefined4 D_00324D2C;
  extern undefined4 D_001D4F8C;
  extern float D_001D27B8;
  extern undefined4 D_001D27B0;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(param_1 + 0x78);
  fVar2 = *(float *)(iVar1 + 0x6c);
  fVar3 = *(float *)(iVar1 + 0x70);
  fVar5 = ((float)D_00324D2C - (float)*(int *)(param_1 + 0xe0)) * D_001D4F8C;
  if (fVar5 < fVar2) {
    *(float *)(param_1 + 0xa8) = D_001D27B8;
    return;
  }
  if (fVar5 < fVar3 + fVar2) {
    *(float *)(param_1 + 0xa8) = (fVar5 - fVar2) / fVar3;
    return;
  }
  fVar4 = *(float *)(iVar1 + 0x74) + fVar3 + fVar2;
  if (fVar5 < fVar4) {
    *(float *)(param_1 + 0xa8) = D_001D27B0;
    return;
  }
  fVar6 = D_001D27B8;
  if (fVar5 < *(float *)(iVar1 + 0x78) + *(float *)(iVar1 + 0x74) + fVar3 + fVar2) {
    fVar6 = D_001D27B0 - (fVar5 - fVar4) / *(float *)(iVar1 + 0x78);
  }
  *(float *)(param_1 + 0xa8) = fVar6;
  return;
}
