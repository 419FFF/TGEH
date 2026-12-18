/* _func_00088BB0: the closest attempt so far, 83.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00088220.cpp */

void _func_00088BB0(int *param_1, int param_2)
{
  int func_0011CD40(...), func_0011CDF0(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  void func_00131270(float, float *, float *); float func_00131760(...);
  extern float D_001D290C, D_001D6D20, D_001D2B60, D_001D4F8C, D_001D2BB4, D_001D27EC, D_001D2BF4, D_001D2868, D_001D4270, D_001D411C;
  int iVar4;
  unsigned int iVar5, uVar7;
  float local_8, sc;

  iVar4 = func_0011CD40(0x14, 0x3c, 1, 4, 1);
  iVar5 = 0;
  *param_1 = iVar4;
  uVar7 = 0;
  do {
    func_00131270((float)iVar5 * D_001D6D20, &sc, &local_8);
    uVar7 += 12;
    *(float *)(*(int *)(*param_1 + 4) + uVar7 - 12) = sc * D_001D2B60;
    *(int *)(*(int *)(*param_1 + 4) + uVar7 - 8) = 0;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 4) + uVar7 - 4) = local_8 * D_001D2B60;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270((float)iVar5 * D_001D6D20, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + uVar7 - 8) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + uVar7 - 4) = local_8;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270(((float)iVar5 + D_001D27EC) * D_001D2BF4 * D_001D2868, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + 0xf0 + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + 0xe8 + uVar7) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + 0xec + uVar7) = local_8;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270(((float)iVar5 - D_001D27EC) * D_001D2BF4 * D_001D2868, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + 0x1e0 + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + 0x1d8 + uVar7) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + 0x1dc + uVar7) = local_8;
  } while (uVar7 < 0xf0);
  **(int **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f400000;
  uVar7 = 0;
  do {
    *(float *)(*(int *)(*param_1 + 0x1c) + uVar7) = (float)((long double)func_00131760() * D_001D4270 + D_001D411C);
    uVar7 += 8;
    *(float *)(*(int *)(*param_1 + 0x1c) + uVar7 - 4) = (float)((long double)func_00131760() * D_001D4270 + D_001D411C);
  } while (uVar7 < 0x20);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 12) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2, 0x3f800000);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x437a0000, 0x43960000);
  func_0011CE50(param_2, 0, 0, 0, -*(float *)(*(int *)(*param_1 + 0x14) + 0xc));
  func_0011CF30(param_2, 0x40000000, 0x41200000);
  func_0011CFC0(param_2, 0x42f00000);
}
