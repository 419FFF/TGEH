/* _func_00083930: the closest attempt so far, 26.3% match, by autopilot; it belongs in src/auto/text_00082CC0.cpp */

void func_00083930(float param_1)
{
  int func_00083820(...);
  extern undefined4 D_00307DF8;
  int func_0009C7A0(...);
  extern undefined D_001D68C4;
  extern undefined D_001D68B0;
  extern undefined D_001D689C;
  extern undefined D_001D6888;
  extern undefined D_001D6874;
  extern undefined D_001D6860;
  extern undefined4 D_001D290C;
  extern undefined4 D_001D6008;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = (int)param_1;
  iVar7 = func_00083820(**(undefined4 **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c),(int)param_1 + 8);
  puVar1 = (undefined4 *)((int)param_1 + 4);
  param_1 = 255.0;
  local_14 = 255.0;
  local_10 = 255.0;
  local_c = 255.0;
  local_8 = 255.0;
  local_4 = 255.0;
  pfVar8 = (float *)func_0009C7A0(*puVar1,((undefined *)&D_001D68C4),0);
  if (pfVar8 != (float *)0x0) {
    param_1 = *pfVar8;
  }
  pfVar8 = (float *)func_0009C7A0(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D68B0),0);
  if (pfVar8 != (float *)0x0) {
    local_14 = *pfVar8;
  }
  pfVar8 = (float *)func_0009C7A0(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D689C),0);
  if (pfVar8 != (float *)0x0) {
    local_10 = *pfVar8;
  }
  pfVar8 = (float *)func_0009C7A0(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6888),0);
  if (pfVar8 != (float *)0x0) {
    local_c = *pfVar8;
  }
  pfVar8 = (float *)func_0009C7A0(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6874),0);
  if (pfVar8 != (float *)0x0) {
    local_8 = *pfVar8;
  }
  pfVar8 = (float *)func_0009C7A0(*(undefined4 *)(iVar3 + 4),((undefined *)&D_001D6860),0);
  if (pfVar8 != (float *)0x0) {
    local_4 = *pfVar8;
  }
  iVar3 = *(int *)(iVar7 + 4);
  uVar9 = 0;
  if (*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x10) != 0) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x2c);
      fVar5 = (float)(int)uVar9;
      if ((int)uVar9 < 0) {
        fVar5 = fVar5 + D_001D290C;
      }
      fVar6 = (float)*(int *)(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) < 0) {
        fVar6 = fVar6 + D_001D290C;
      }
      fVar5 = fVar5 / fVar6;
      *(float *)(iVar7 + *(int *)(iVar4 + 0x14)) = (local_c - param_1) * fVar5 + param_1;
      *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14) + 4 + iVar7) =
           (local_8 - local_14) * fVar5 + local_14;
      *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14) + 8 + iVar7) =
           (local_4 - local_10) * fVar5 + local_10;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      uVar9 = uVar9 + 1;
      *(float *)(iVar4 + iVar7) = *(float *)(iVar4 + iVar7) * D_001D6008;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      *(float *)(iVar4 + 4 + iVar7) = *(float *)(iVar4 + 4 + iVar7) * D_001D6008;
      iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x14);
      pfVar8 = (float *)(iVar4 + 8 + iVar7);
      pfVar2 = (float *)(iVar4 + 8 + iVar7);
      iVar7 = iVar7 + 0x10;
      *pfVar2 = *pfVar8 * D_001D6008;
    } while (uVar9 < *(uint *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x10));
  }
  return;
}
