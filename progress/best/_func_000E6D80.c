/* _func_000E6D80: the closest attempt so far, 79.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000E61A0.cpp */

float func_000E6D80(float param_1)
{
  extern int D_003080FC, D_003227F0, D_001E583C, D_003234B8, D_003234B4, D_003234B0;
  extern int D_00322490, D_003227EC, D_00322808;
  extern char D_003227C8;
  extern int D_003227BC, D_003227C0, D_00322824;
  extern int D_001E57DC[], D_001DBF38[];
  extern float D_001E5740[], D_001E5790[];
  extern int func_000E5960(int, int);
  extern int func_00103990(int, int);
  float fVar1, fVar2;
  int iVar3, iVar5;
  int *piVar4;

  iVar3 = 0;
  piVar4 = (int *)(D_003227F0 + 0x2f0);
  iVar5 = D_001E583C;
  do {
    if (D_003080FC == *piVar4) {
      iVar5 = iVar3;
      D_001E583C = iVar5;
    }
    if (D_003080FC != 0 &&
        **(int **)(*(int *)(D_003080FC + 0x2c) + 0x2c) == *(int *)(*piVar4 + 0x2c)) {
      iVar5 = iVar3;
      D_001E583C = iVar5;
    }
    iVar3++;
    piVar4 += 0x1d;
  } while (iVar3 != 0x13);
  D_003227C0 = D_003227BC;
  D_003227BC = *(int *)(D_003227F0 + 0x2fc);
  D_00322490++;
  if (D_003227C8 != 0) {
    *(float *)&D_00322824 = (float)((*(float *)&D_003227BC - (long double)*(float *)&D_003227C0) + *(float *)&D_00322824);
    if (iVar5 == D_001E57DC[D_003234B8]) {
      D_003227C8 = 0;
      D_003234B0 = iVar5;
      if (D_003234B8 < 3) {
        D_003227EC = 0;
        D_00322808 = D_001DBF38[D_003234B8];
        D_00322490 = 0;
      }
    }
  } else {
    if (D_003234B8 < 3 && D_003227EC >= D_00322808) {
      D_003234B8++;
      func_000E5960(D_003234B8, iVar5);
      if (D_003234B8 > 3)
        D_003234B8 = 3;
      D_003234B4 = D_001E57DC[D_003234B8];
      D_003227C8 = 1;
      D_00322824 = *(int *)&param_1;
      D_00322490 = 0;
      if (D_003234B8 == 1)
        *(int *)(D_003227F0 + 0xb7c) = 0x447a0000;
      if (D_003234B8 == 2)
        *(int *)(D_003227F0 + 0xb7c) = 0x44898000;
      if (D_003234B8 == 3)
        *(int *)(D_003227F0 + 0xb7c) = 0x44960000;
      func_00103990(*(int *)(D_003227F0 + 0xe20), 0);
    }
  }
  fVar1 = (float)(*(float *)(D_003234B4 * 0x74 + 0x2fc + D_003227F0) + (long double)D_001E5740[D_003234B4]);
  if ((long double)*(float *)&D_00322824 < param_1)
    D_00322824 = *(int *)&param_1;
  fVar2 = (float)(*(float *)(D_003234B0 * 0x74 + 0x2fc + D_003227F0) - (long double)D_001E5790[D_003234B0]);
  if (D_003227C8 != 0)
    fVar2 = *(float *)&D_00322824;
  if ((long double)param_1 < fVar2)
    param_1 = fVar2;
  if ((long double)param_1 <= fVar1)
    return param_1;
  return fVar1;
}
