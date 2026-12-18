/* _func_00121B50: the closest attempt so far, 92.1% match, by autopilot; it belongs in src/auto/text_00120E20.cpp */

char func_00121B50(undefined2 *param_1, int param_2, undefined4 param_3, float param_4)
{
  int func_0012F730(float *, float *, int);
  extern undefined D_001E7D78;
  extern undefined D_001E7D74;
  extern float D_001E7D70[];
  extern float D_001D37FC;
  extern float D_001DF668;
  extern float D_001DF664;
  short func_001313C0(float);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float local_90;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar8 = &local_80;
  iVar6 = 8;
  do {
    func_0012F730((float *)(pfVar8), (float *)(param_2), (int)(param_3));
    param_2 = param_2 + 0xc;
    pfVar8 = pfVar8 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar7 = 0;
  while( true ) {
    fVar1 = *(float *)(((undefined *)&D_001E7D78) + uVar7);
    fVar2 = *(float *)(((undefined *)&D_001E7D74) + uVar7);
    fVar3 = *(float *)(((undefined *)&D_001E7D70) + uVar7);
    fVar4 = local_80 * fVar3 + local_7c * fVar2 + local_78 * fVar1;
    local_90 = D_001D37FC;
    if (fVar4 < D_001D37FC) {
      local_90 = fVar4;
    }
    fVar4 = local_70 * fVar3 + local_6c * fVar2 + local_68 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar4 = local_60 * fVar3 + local_5c * fVar2 + local_58 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar4 = local_50 * fVar3 + local_4c * fVar2 + local_48 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar4 = local_40 * fVar3 + local_3c * fVar2 + local_38 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar4 = local_30 * fVar3 + local_2c * fVar2 + local_28 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar4 = local_20 * fVar3 + local_1c * fVar2 + local_18 * fVar1;
    if (fVar4 < local_90) {
      local_90 = fVar4;
    }
    fVar1 = local_10 * fVar3 + local_c * fVar2 + local_8 * fVar1;
    if (fVar1 < local_90) {
      local_90 = fVar1;
    }
    local_90 = local_90 * param_4;
    if (D_001DF668 < local_90) break;
    if (local_90 < D_001DF664) {
      local_90 = -32767.0;
    }
    uVar5 = func_001313C0(local_90);
    *param_1 = uVar5;
    uVar7 = uVar7 + 0xc;
    param_1 = param_1 + 1;
    if (0x137 < uVar7) {
      return 1;
    }
  }
  return 0;
}
