/* _func_00063C70: the closest attempt so far, 80.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000630D0.cpp */

void _func_00063C70(void)
{
  extern char D_002EEEB0, D_002F7318, D_002F7320;
  extern int D_002EEE88, D_00307C04, D_00324AFC, D_00313B60;
  extern int D_002F731C;
  extern float D_001D27B8, D_001D3418, D_001D4270, D_001D31C8;
  extern int *D_00307C08;
  int func_00110060(...);
  int func_000F8F40(...);
  int func_0012E680(...);
  char func_0011B020(...);
  int *piVar1;
  int iVar3;
  int iVar4;
  float local_118, local_114;
  int a[4], b[4], c[4];
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float m2[12];
  float hit[2];
  char t1[64], t2[64];

  D_002F7318 = D_002EEEB0;
  D_002F731C = D_002EEE88;
  D_002F7320 = 0;
  *(int *)&local_114 = 0xc1200000;
  do {
    *(int *)&local_118 = 0xc1200000;
    do {
      func_00110060(D_00313B60, m);
      iVar4 = 0;
      m[13] = (float)((double)m[9] * D_001D27B8 + m[13]);
      m[12] = (float)((double)m[10] * D_001D27B8 + m[12] + local_114);
      m[14] = (float)((double)m[10] * D_001D27B8 + m[14] + local_118);
      if (0 < D_00307C04) {
        do {
          iVar3 = D_00307C08[iVar4];
          piVar1 = *(int **)(iVar3 + 0x2c);
          if (piVar1 == 0 || (*(unsigned char *)(*piVar1 + 0x20) & 1) == 0) {
            iVar3 = func_000F8F40(iVar3);
            if (iVar3 == D_00324AFC) {
              func_00110060(D_00307C08[iVar4], m2);
              *(float *)&b[1] = (float)((double)m[13] + D_001D3418);
              a[1] = *(int *)&m[13];
              a[0] = *(int *)&m[12];
              a[2] = *(int *)&m[14];
              a[3] = *(int *)&m[15];
              *(float *)&c[1] = (float)((double)m[13] - D_001D3418);
              b[0] = *(int *)&m[12];
              c[0] = *(int *)&m[12];
              b[2] = *(int *)&m[14];
              c[2] = *(int *)&m[14];
              b[3] = *(int *)&m[15];
              c[3] = *(int *)&m[15];
              func_0012E680(a, t1);
              func_0012E680(b, t1);
              func_0012E680(c, t1);
              if (func_0011B020(D_00307C08[iVar4], a, b, hit, 0, t2)) {
                D_002F7318 = 1;
                *(float *)&D_002F731C = (float)((double)hit[1] - *(float *)&a[1]);
                D_002F7320 = 1;
              }
              if (func_0011B020(D_00307C08[iVar4], a, c, hit, 0, t2)) {
                D_002F7318 = 0;
                D_002F731C = 0;
                D_002F7320 = 1;
              }
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < D_00307C04);
      }
      local_118 = (float)((double)local_118 + D_001D4270);
    } while (local_118 < D_001D31C8);
    local_114 = (float)((double)local_114 + D_001D4270);
  } while (local_114 < D_001D31C8);
  if (D_002EEEB0 != D_002F7318) {
    D_002EEEB0 = D_002F7318;
    D_002EEE88 = D_002F731C;
  }
}
