/* _func_00112BF0: the closest attempt so far, 52.2% match, by autopilot; it belongs in src/auto/text_001127A0.cpp */

undefined2 func_00112BF0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  int func_0012E6D0(...);
  extern undefined4 D_001D27B0;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float afStack_18 [6];
  
  pfVar6 = param_1;
  fVar1 = -*param_3;
  if (((((fVar1 < *param_1) && (*param_1 < *param_3)) && (-param_3[1] < param_1[1])) &&
      ((param_1[1] < param_3[1] && (-param_3[2] < param_1[2])))) && (param_1[2] < param_3[2])) {
    if (param_4 != (float *)0x0) {
      *param_4 = *param_1;
      param_4[1] = param_1[1];
      param_4[2] = param_1[2];
    }
    return 1;
  }
  if ((fVar1 <= *param_1) || (fVar1 <= *param_2)) {
    if ((param_1[1] < -param_3[1]) && (param_2[1] < -param_3[1])) {
      return 0;
    }
    if (((((-param_3[2] <= param_1[2]) || (-param_3[2] <= param_2[2])) &&
         ((*param_1 <= *param_3 || (*param_2 <= *param_3)))) &&
        ((param_1[1] <= param_3[1] || (param_2[1] <= param_3[1])))) &&
       ((param_1[2] <= param_3[2] || (param_2[2] <= param_3[2])))) {
      func_0012E6D0(afStack_18 + 3,param_2,param_1);
      fVar1 = 1.0;
      iVar2 = -(int)param_1;
      iVar7 = (int)afStack_18 + (0xc - (int)param_1);
      iVar8 = 8 - (int)param_1;
      iVar11 = 4 - (int)param_1;
      iVar13 = (int)param_3 - (int)param_1;
      iVar9 = (int)param_4 - (int)param_1;
      param_1 = (float *)0x2;
      pfVar10 = pfVar6;
      do {
        fVar3 = -*(float *)(iVar13 + (int)pfVar10);
        if (fVar3 <= *pfVar10) {
          if ((*(float *)(iVar13 + (int)pfVar10) < *pfVar10) &&
             (fVar3 = (*(float *)(iVar13 + (int)pfVar10) - *pfVar10) /
                      *(float *)(iVar7 + (int)pfVar10), fVar3 < fVar1)) {
            iVar14 = iVar11;
            if (2 < (int)param_1 + -1) {
              iVar14 = iVar2 + -8;
            }
            iVar14 = iVar14 + (int)pfVar10;
            iVar12 = iVar8;
            if (2 < (int)param_1) {
              iVar12 = iVar2 + -4;
            }
            iVar12 = iVar12 + (int)pfVar10;
            fVar5 = fVar3 * *(float *)((int)afStack_18 + iVar14 + 0xc) +
                    *(float *)(iVar14 + (int)pfVar6);
            *(float *)((int)afStack_18 + iVar14) = fVar5;
            if ((-*(float *)(iVar14 + (int)param_3) <= fVar5) &&
               (fVar5 < *(float *)(iVar14 + (int)param_3) !=
                (fVar5 == *(float *)(iVar14 + (int)param_3)))) {
              fVar5 = fVar3 * *(float *)((int)afStack_18 + iVar12 + 0xc) +
                      *(float *)(iVar12 + (int)pfVar6);
              *(float *)((int)afStack_18 + iVar12) = fVar5;
              if ((-*(float *)(iVar12 + (int)param_3) <= fVar5) &&
                 (fVar5 < *(float *)(iVar12 + (int)param_3) !=
                  (fVar5 == *(float *)(iVar12 + (int)param_3)))) {
                if (param_4 == (float *)0x0) {
                  return 1;
                }
                *(undefined4 *)((int)pfVar10 + iVar9) = *(undefined4 *)(iVar13 + (int)pfVar10);
                *(undefined4 *)(iVar14 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar14);
                *(undefined4 *)(iVar12 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar12);
                fVar1 = fVar3;
              }
            }
          }
        }
        else {
          fVar5 = (fVar3 - *pfVar10) / *(float *)(iVar7 + (int)pfVar10);
          if (fVar5 < fVar1) {
            iVar14 = iVar11;
            if (2 < (int)param_1 + -1) {
              iVar14 = iVar2 + -8;
            }
            iVar14 = iVar14 + (int)pfVar10;
            iVar12 = iVar8;
            if (2 < (int)param_1) {
              iVar12 = iVar2 + -4;
            }
            iVar12 = iVar12 + (int)pfVar10;
            fVar4 = fVar5 * *(float *)((int)afStack_18 + iVar14 + 0xc) +
                    *(float *)(iVar14 + (int)pfVar6);
            *(float *)((int)afStack_18 + iVar14) = fVar4;
            if ((-*(float *)(iVar14 + (int)param_3) <= fVar4) &&
               (fVar4 < *(float *)(iVar14 + (int)param_3) !=
                (fVar4 == *(float *)(iVar14 + (int)param_3)))) {
              fVar4 = fVar5 * *(float *)((int)afStack_18 + iVar12 + 0xc) +
                      *(float *)(iVar12 + (int)pfVar6);
              *(float *)((int)afStack_18 + iVar12) = fVar4;
              if ((-*(float *)(iVar12 + (int)param_3) <= fVar4) &&
                 (fVar4 < *(float *)(iVar12 + (int)param_3) !=
                  (fVar4 == *(float *)(iVar12 + (int)param_3)))) {
                if (param_4 == (float *)0x0) {
                  return 1;
                }
                *(float *)(iVar9 + (int)pfVar10) = fVar3;
                *(undefined4 *)(iVar14 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar14);
                *(undefined4 *)(iVar12 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar12);
                fVar1 = fVar5;
              }
            }
          }
        }
        iVar14 = (int)param_1 + -1;
        pfVar10 = pfVar10 + 1;
        param_1 = (float *)((int)param_1 + 1);
      } while (iVar14 < 3);
      if (fVar1 < D_001D27B0) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}
