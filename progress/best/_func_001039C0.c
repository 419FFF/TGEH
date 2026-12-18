/* _func_001039C0: the closest attempt so far, 61.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_001034C0.cpp */

void func_001039C0(void)
{
  int func_00102A80(...);
  int func_00102870(...);
  int func_001100A0(...);
  extern int D_00324BD4;
  float func_0012E6D0(...);
  float func_0012E940(...);
  int func_00102F50(...);
  extern int D_00308158;
  extern int D_00324D34;
  extern int D_00324BD8;
  extern int D_00324BC8;
  int func_000F8F40(...);
  int func_00102EE0(...);
  int func_00102CB0(...);
  int func_00102C50(...);
  int func_00102A20(...);
  float func_00131760(...);
  float func_001314B0(...);
  int func_00102020(...);
  extern float D_00324D18;
  int func_0013E3F4(...);
  int func_00128870(...);
  int func_00128A80(...);
  int func_00128C00(...);
  float func_00131230(...);
  extern float D_001DE730;
  int func_00110060(...);
  int func_001105E0(...);
  extern float D_00324D0C;
  extern float D_00324D08;
  int func_00128840(...);
  int func_00128C50(...);
  int func_0011C3E0(...);
  extern int D_00324BF4, D_00324BDC, D_00324D2C;
  extern float D_00324D30, D_001D27B0, D_001D27B8, D_001D6C2C;
  extern char D_001E5EC9;
  int *puVar2, *puVar4;
  int iVar1, iVar9, uVar8;
  unsigned short uVar7;
  unsigned char bVar6;
  bool bVar5;
  float fVar3, local_68;
  int local_64;
  char local_60[16], local_50[48];
  int local_20, local_1c, local_18;

  for (puVar2 = (int *)D_00324BF4; puVar2 != 0; puVar2 = (int *)*puVar2) {
    iVar1 = puVar2[2];
    func_00102A80(iVar1);
    *(unsigned char *)(iVar1 + 0xb6) &= 0xfb;
    if (*(int *)(iVar1 + 0x7c) != 0) {
      if ((~*(unsigned char *)(*(int *)(*(int *)(iVar1 + 0x7c) + 0x2c) + 0x20) & 1) == 0)
        uVar7 = *(unsigned short *)(iVar1 + 0xb6) & 0xfffb;
      else
        uVar7 = *(unsigned short *)(iVar1 + 0xb6) | 4;
      *(unsigned short *)(iVar1 + 0xb6) = uVar7;
    }
    bVar6 = (unsigned char)*(unsigned short *)(iVar1 + 0xb6);
    if (((bVar6 >> 4 & 1) == 0) && ((bVar6 >> 5 & 1) == 0)) {
      func_00102870(iVar1);
      *(unsigned char *)(iVar1 + 0xb6) |= 1;
      func_001100A0(D_00324BD4, &local_64);
      func_0012E6D0(local_60, iVar1 + 0xe4, local_64 + 0x30);
      if (*(float *)(*(int *)(iVar1 + 0x78) + 0x38) <= func_0012E940(local_60))
        *(unsigned char *)(iVar1 + 0xb6) &= 0xfe;
      if (((*(unsigned char *)(iVar1 + 0xb6) & 1) == 0) ||
          ((bVar6 = (unsigned char)*(unsigned short *)(iVar1 + 0xb6), (bVar6 >> 2 & 1) == 0 && (bVar6 >> 3 & 1) == 0)))
        bVar5 = false;
      else
        bVar5 = true;
      if (*(int *)(iVar1 + 0xb8) == 0 && bVar5) func_00102F50(iVar1);
      iVar9 = *(int *)(iVar1 + 0x7c);
      if (iVar9 != D_00308158) {
        uVar8 = D_00324D34;
        if (iVar9 != D_00324BD8 && iVar9 != D_00324BC8)
          uVar8 = func_000F8F40(*(int *)(iVar9 + 0x2c));
        *(int *)(iVar1 + 0x84) = uVar8;
      }
      func_00102EE0(iVar1);
      func_00102CB0(iVar1);
      func_00102C50(iVar1);
      iVar9 = *(int *)(iVar1 + 0x78);
      bVar6 = *(unsigned char *)(iVar9 + 0x32) >> 1 & 1;
      if (bVar6 == 0 && (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(float *)(iVar1 + 0xa4) = D_00324D30;
      else if (bVar6 == 0 || (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(int *)(iVar1 + 0xa4) = 0x3f800000;
      else
        *(float *)(iVar1 + 0xa4) = D_001D27B0 - D_00324D30;
      if (bVar5) {
        if (*(int *)(iVar1 + 0xb8) != 0) {
          if ((*(unsigned char *)(iVar1 + 0xb6) >> 1 & 1) == 0) {
            if (*(float *)(iVar1 + 0xcc) != D_001D27B8) {
              func_00102A20(iVar1);
              iVar9 = *(int *)(iVar1 + 0x78);
              *(float *)(iVar1 + 0xb0) = func_001314B0(2.0f, (func_00131760() * *(float *)(iVar9 + 0x68) + *(float *)(iVar9 + 100)) * D_001D6C2C) * *(float *)(iVar1 + 0xcc);
              func_00102020(iVar1, 1, *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa4) * D_00324D18);
              uVar8 = func_0013E3F4();
              func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
              func_00128A80(*(int *)(iVar1 + 0xb8), 1, 0);
              *(unsigned char *)(iVar1 + 0xb6) |= 2;
            }
          } else {
            func_00102A20(iVar1);
            func_00102020(iVar1, 0, *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa4) * D_00324D18);
            uVar8 = func_0013E3F4();
            func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
          }
        }
      } else if ((*(unsigned char *)(iVar1 + 0xb6) >> 1 & 1) != 0 && *(int *)(iVar1 + 0xb8) != 0) {
        func_00128C00(*(int *)(iVar1 + 0xb8));
        *(unsigned char *)(iVar1 + 0xb6) &= 0xfd;
      }
    }
  }
  for (puVar4 = (int *)D_00324BDC; puVar4 != 0; puVar4 = (int *)*puVar4) {
    iVar1 = puVar4[2];
    if ((*(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x32) & 0x200) == 0) func_00102870(iVar1);
    if ((*(unsigned char *)(iVar1 + 0xb6) >> 4 & 1) == 0) {
      iVar9 = *(int *)(iVar1 + 0x78);
      *(int *)(iVar1 + 0xa0) = 0x3f800000;
      bVar6 = *(unsigned char *)(iVar9 + 0x32) >> 1 & 1;
      if (bVar6 == 0 && (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(float *)(iVar1 + 0xa4) = D_00324D30;
      else if (bVar6 == 0 || (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(int *)(iVar1 + 0xa4) = 0x3f800000;
      else
        *(float *)(iVar1 + 0xa4) = D_001D27B0 - D_00324D30;
      func_00102CB0(iVar1);
      local_64 = D_00324D2C - *(int *)(iVar1 + 0xe0);
      {
        float t = func_00131230((float)local_64 * *(float *)(*(int *)(iVar1 + 0x78) + 0x7c) * D_001DE730);
        *(float *)(iVar1 + 0xac) = t * *(float *)(*(int *)(iVar1 + 0x78) + 0x84) + D_001D27B0;
        *(float *)(iVar1 + 0x9c) = t * *(float *)(*(int *)(iVar1 + 0x78) + 0x80) + D_001D27B0;
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        func_00110060(*(int *)(iVar1 + 0xb8), local_50);
        local_20 = *(int *)(iVar1 + 0xe4);
        local_1c = *(int *)(iVar1 + 0xe8);
        local_18 = *(int *)(iVar1 + 0xec);
        func_001105E0(*(int *)(iVar1 + 0xb8), local_50, 0);
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        unsigned short u = *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x32);
        local_68 = *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa4);
        if (-1 < (char)u) {
          fVar3 = D_00324D0C;
          if ((u & 0x100) != 0) fVar3 = D_00324D08;
          local_68 = fVar3 * local_68;
        }
        func_00128840(*(int *)(iVar1 + 0xb8), local_68);
        uVar8 = func_0013E3F4();
        func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
      }
      if (*(int *)(iVar1 + 0xb8) != 0 && func_00128C50(*(int *)(iVar1 + 0xb8)) != 2) goto L;
    } else {
L:
      if (D_001E5EC9 != 0) {
        if (*(int *)(iVar1 + 0x88) != 0 || *(int *)(iVar1 + 0x8c) != 0) func_0011C3E0(iVar1 + 0x88);
        *(int *)(iVar1 + 0x8c) = 0;
        *(int *)(iVar1 + 0x88) = 0;
        if (*(int *)(iVar1 + 0xb8) != 0) func_00128C00(*(int *)(iVar1 + 0xb8));
      }
    }
  }
}
