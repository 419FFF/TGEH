/* _func_0001DFA0: the closest attempt so far, 63.2% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_0001D6F0.cpp */

void func_0001DFA0(int param_1)
{
  extern float D_001D27B8, D_001E461C, D_001D27EC, D_001D288C, D_001D280C, D_001D314C, D_001D27FC, D_001D313C;
  extern char D_00307D6C, D_002EDCD0, D_0000FFFF, D_001D3140;
  extern int D_00307DF8;
  float func_00011D40(...);
  int func_00028B40(...);
  int func_00103990(...);
  int func_000120B0(...);
  int func_000A22B0(...);
  int func_000A2370(...);
  int func_00056C00(...);
  int func_0007A4D0(...);
  int func_00110330(...);
  int func_00099EB0(...);
  int func_000A1D10(...);
  int func_001100A0(...);
  int func_0012E6D0(...);
  float func_0012E9D0(...);
  int *func_0009C7A0(...);
  int func_0012EA00(...);
  int func_00088A50(...);
  char func_0013E3F4(...);
  char func_00103130(...);
  int func_00102E80(...);
  int iVar1;
  float *pf;
  float fVar3;
  int *piVar4;
  int *puVar5;
  int iVar8;
  int local_14, local_10, local_c[2], local_4;

  iVar1 = *(int *)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x174) == 0) {
    pf = *(float **)(iVar1 + 0x25c);
    if (*pf > D_001D27B8 && *pf < *(float *)(iVar1 + 0x260)) {
      *pf = D_001E461C * *(float *)(iVar1 + 0x260) * D_001D27EC + *pf;
      if (*(float *)(iVar1 + 0x260) < **(float **)(iVar1 + 0x25c))
        **(float **)(iVar1 + 0x25c) = *(float *)(iVar1 + 0x260);
    }
  }
  iVar8 = *(int *)(iVar1 + 0x98);
  if (iVar8 == 0xf) {
    if (*(char *)(param_1 + 0x174) != 0 && (*(char *)(param_1 + 0x174) = 0, *(int *)(param_1 + 0x178) == 9)) {
      fVar3 = func_00011D40(param_1);
      *(int *)(param_1 + 0x160) = 0;
      pf = *(float **)(iVar1 + 0x25c);
      if (*pf > D_001D288C && fVar3 > D_001D280C) {
        *pf = *pf - fVar3;
        if (**(float **)(iVar1 + 0x25c) < D_001D314C) {
          func_00028B40(param_1);
          func_00103990(*(int *)(iVar1 + 0x274), 0);
          *(int *)(iVar1 + 0x98) = 0x81;
          func_000120B0(param_1 + 0x150, -1.0f, 0, 0);
          **(int **)(iVar1 + 0x25c) = 0;
        }
      }
      *(float *)(iVar1 + 0x264) = 0.4f;
    } else {
      fVar3 = *(float *)(iVar1 + 0x264) - D_001E461C;
      *(float *)(iVar1 + 0x264) = fVar3;
      if (fVar3 <= D_001D27B8) {
        puVar5 = *(int **)(iVar1 + 0x48);
        *(int *)(iVar1 + 0x98) = 0xd;
        func_000A22B0(param_1 + 100, 2, puVar5[0], puVar5[1], puVar5[2], 0.1f);
        *(int *)(iVar1 + 0x150) = 0;
      }
    }
  } else if (iVar8 == 0x10) {
    if (func_000A2370(param_1 + 100) == 0) {
      puVar5 = *(int **)(iVar1 + 0x48);
      *(int *)(iVar1 + 0x98) = 0xd;
      func_000A22B0(param_1 + 100, 2, puVar5[0], puVar5[1], puVar5[2], 0.1f);
      *(int *)(iVar1 + 0x150) = 0;
      func_00056C00(param_1, iVar1);
    }
  } else if (iVar8 != 0x82) {
    func_00056C00(param_1, iVar1);
  } else {
    *(char *)(param_1 + 0x175) = 0;
    func_0007A4D0(param_1, param_1);
    func_00110330(*(int *)(param_1 + 0x2c), 0);
    *(float *)(iVar1 + 0x154) = 2.0f;
    *(int *)(iVar1 + 0x98) = 0x83;
    *(int *)(iVar1 + 0x150) = 0;
  }
  iVar8 = *(int *)(iVar1 + 0x98);
  if (iVar8 == 0xf) {
    if (*(int *)(param_1 + 0x178) == 9 && *(char *)(param_1 + 0x175) != 0) {
      func_00099EB0(param_1 + 0x170);
      *(char *)(param_1 + 0x175) = 0;
      func_000A1D10(*(int *)(iVar1 + 0x254), 2, 0, &D_0000FFFF, 18.0f, 0.2f);
      *(float *)(iVar1 + 0x264) = 0.4f;
      func_00103990(*(int *)(iVar1 + 0x270), 1);
    }
  } else if (iVar8 != 0x81 && iVar8 != 0x82 && iVar8 != 0x83 && D_00307D6C == 0 && D_002EDCD0 == 0) {
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &local_10);
    func_001100A0(*(int *)(param_1 + 0x2c), &local_14);
    func_0012E6D0(local_c, local_10 + 0x30, local_14 + 0x30);
    fVar3 = *(float *)(iVar1 + 0x74);
    if (func_0012E9D0(local_c) < fVar3 * fVar3) {
      piVar4 = *(int **)(D_00307DF8 + 0x110);
      iVar8 = *piVar4;
      if (iVar8 != 0x4a && iVar8 != 0x4b && iVar8 != 0x33) {
        *piVar4 = 0x4a;
        piVar4[0xdc] = *func_0009C7A0(param_1, &D_001D3140, 0);
        piVar4[0xda] = local_c[0];
        piVar4[0xdb] = local_4;
        func_0012EA00(piVar4 + 0xda);
        puVar5 = *(int **)(iVar1 + 600);
        func_000A22B0(param_1 + 100, 1, puVar5[0], puVar5[1], puVar5[2], 0);
        *(int *)(iVar1 + 0x98) = 0x10;
      }
    }
  }
  if (**(float **)(iVar1 + 0x25c) < *(float *)(iVar1 + 0x260)) {
    func_00088A50(*(int *)(param_1 + 0x2c), **(float **)(iVar1 + 0x25c) / *(float *)(iVar1 + 0x260), 1);
    iVar8 = *(int *)(iVar1 + 0x268);
    if (iVar8 != 0 && *(int *)(iVar1 + 0x26c) != 0) {
      *(char *)(iVar8 + 1) = func_0013E3F4(D_001D27FC * 0);
      **(char **)(iVar1 + 0x268) = (*(char **)(iVar1 + 0x268))[1];
      (*(char **)(iVar1 + 0x26c))[1] = **(char **)(iVar1 + 0x268);
      **(char **)(iVar1 + 0x26c) = (*(char **)(iVar1 + 0x26c))[1];
      (*(char **)(iVar1 + 0x26c))[2] = func_0013E3F4(D_001D313C * 0);
      (*(char **)(iVar1 + 0x268))[2] = (*(char **)(iVar1 + 0x26c))[2];
    }
  } else if (*(int *)(*(int *)(param_1 + 0x2c) + 0x128) != 0) {
    func_00088A50(*(int *)(param_1 + 0x2c), 1.0f, 1);
    if (*(int *)(iVar1 + 0x268) != 0 && *(int *)(iVar1 + 0x26c) != 0) {
      (*(char **)(iVar1 + 0x268))[1] = 100;
      **(char **)(iVar1 + 0x268) = 100;
      (*(char **)(iVar1 + 0x26c))[1] = 100;
      **(char **)(iVar1 + 0x26c) = 100;
      (*(char **)(iVar1 + 0x26c))[2] = 0x28;
      (*(char **)(iVar1 + 0x268))[2] = 0x28;
    }
  }
  if (func_00103130(*(int *)(iVar1 + 0x270)) == 0 && *(int *)(param_1 + 0x84) != *(int *)(iVar1 + 0x254))
    func_00102E80(*(int *)(iVar1 + 0x270));
}
