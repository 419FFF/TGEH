/* _func_00114E80: the closest attempt so far, 76.6% match, by autopilot; it belongs in src/auto/text_001144B0.cpp */

void func_00114E80(undefined4 param_1, int param_2, float *param_3, uint param_4)
{
  int func_001144B0(...);
  int func_0012F120(...);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int local_44 [8];
  float local_24 [8];
  uint local_4;
  
  func_001144B0(param_1,param_2,local_44);
  if (param_4 == 0xffffffff) {
    uVar5 = *(uint *)(param_2 + 4);
    param_4 = 0;
  }
  else {
    uVar5 = param_4 + 1;
    param_3 = param_3 + param_4 * 0x10;
  }
  if (local_4 == 0) {
    if (param_4 < uVar5) {
      iVar3 = uVar5 - param_4;
      do {
        func_0012F120(param_3);
        param_3 = param_3 + 0x10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (param_4 < uVar5) {
    iVar3 = param_4 * 0x30;
    param_4 = uVar5 - param_4;
    pfVar4 = (float *)(iVar3 + 8 + local_44[0]);
    do {
      uVar5 = 1;
      *param_3 = local_24[0] * pfVar4[-2];
      param_3[1] = local_24[0] * pfVar4[-1];
      param_3[2] = local_24[0] * *pfVar4;
      param_3[4] = local_24[0] * pfVar4[2];
      param_3[5] = local_24[0] * pfVar4[3];
      param_3[6] = local_24[0] * pfVar4[4];
      param_3[8] = local_24[0] * pfVar4[6];
      param_3[9] = local_24[0] * pfVar4[7];
      param_3[10] = local_24[0] * pfVar4[8];
      param_3[0xc] = local_24[0] * pfVar4[1];
      param_3[0xd] = local_24[0] * pfVar4[5];
      fVar1 = pfVar4[9];
      param_3[3] = 0.0;
      param_3[7] = 0.0;
      param_3[0xb] = 0.0;
      param_3[0xe] = local_24[0] * fVar1;
      param_3[0xf] = 1.0;
      if (1 < local_4) {
        do {
          fVar1 = local_24[uVar5];
          pfVar2 = (float *)((int)pfVar4 + local_44[uVar5] + (-8 - local_44[0]));
          uVar5 = uVar5 + 1;
          *param_3 = fVar1 * *pfVar2 + *param_3;
          param_3[1] = fVar1 * pfVar2[1] + param_3[1];
          param_3[2] = fVar1 * pfVar2[2] + param_3[2];
          param_3[4] = fVar1 * pfVar2[4] + param_3[4];
          param_3[5] = fVar1 * pfVar2[5] + param_3[5];
          param_3[6] = fVar1 * pfVar2[6] + param_3[6];
          param_3[8] = fVar1 * pfVar2[8] + param_3[8];
          param_3[9] = fVar1 * pfVar2[9] + param_3[9];
          param_3[10] = fVar1 * pfVar2[10] + param_3[10];
          param_3[0xc] = fVar1 * pfVar2[3] + param_3[0xc];
          param_3[0xd] = fVar1 * pfVar2[7] + param_3[0xd];
          param_3[0xe] = fVar1 * pfVar2[0xb] + param_3[0xe];
        } while (uVar5 < local_4);
      }
      pfVar4 = pfVar4 + 0xc;
      param_3 = param_3 + 0x10;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    return;
  }
  return;
}
