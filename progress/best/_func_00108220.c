/* _func_00108220: the closest attempt so far, 87.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00107720.cpp */

void func_00108220(int param_1)
{
  extern float D_001D27B0;
  int func_0011B4F0(...);
  double func_00116480(...);
  int func_001313C0(float);
  float func_00107BF0(...);
  int iVar2, iVar6, iVar7;
  float fVar3, fVar4, fVar5, local_84;
  float lo;
  char local_80[128];

  iVar6 = *(int *)(param_1 + 4);
  if ((*(unsigned char *)(*(int *)(iVar6 + 0x2c) + 0x20) & 1) == 0 &&
      (iVar7 = *(int *)(iVar6 + 0x84)) != 0 && *(short *)(iVar7 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    if (iVar2 != 0) {
      strcpy(local_80, *(char **)(iVar6 + 0x70));
      strcat(local_80, (char *)(*(int *)(iVar6 + 0x84) + 0x1c));
      iVar6 = func_0011B4F0(local_80, iVar2);
    } else {
      iVar6 = strlen((char *)(iVar7 + 0x1c));
    }
    if (iVar6 == 0 && (iVar6 = **(int **)(*(int *)(*(int *)(param_1 + 4) + 0x84) + 0x10)) != 0) {
      *(int *)&local_84 = 0x3f800000;
      if (*(int *)(iVar6 + 0x10) == 4 || *(int *)(iVar6 + 0x10) == 5)
        *(int *)&local_84 = 0xbf800000;
      iVar7 = func_001313C0((float)func_00116480(iVar6));
      fVar4 = (float)iVar7;
      lo = (float)*(unsigned short *)(iVar6 + 0x18);
      if ((long double)lo > *(float *)(param_1 + 0x14) ||
          (long double)(float)*(unsigned short *)(iVar6 + 0x1a) < *(float *)(param_1 + 0x14)) {
        if ((long double)local_84 == D_001D27B0)
          fVar3 = (float)(lo - (long double)D_001D27B0);
        else
          fVar3 = (float)((float)*(unsigned short *)(iVar6 + 0x1a) + (long double)D_001D27B0);
        *(float *)(param_1 + 0x14) = fVar3;
      }
      fVar3 = (float)(local_84 * (long double)fVar4);
      if ((long double)fVar3 < local_84 * (long double)*(float *)(param_1 + 0x14)) {
        if ((long double)local_84 == D_001D27B0)
          fVar5 = (float)((float)*(unsigned short *)(iVar6 + 0x18) - (long double)D_001D27B0);
        else
          fVar5 = (float)((float)*(unsigned short *)(iVar6 + 0x1a) + (long double)D_001D27B0);
        *(float *)(param_1 + 0x14) = fVar5;
      }
      if ((long double)fVar4 != *(float *)(param_1 + 0x14)) {
        fVar5 = (float)(local_84 * (long double)*(float *)(param_1 + 0x20));
        if (local_84 * (long double)*(float *)(param_1 + 0x14) < fVar5 && fVar5 <= fVar3) {
          *(float *)(param_1 + 0x14) = func_00107BF0(param_1, 0);
          return;
        }
      }
      *(float *)(param_1 + 0x14) = fVar4;
    }
  }
}
