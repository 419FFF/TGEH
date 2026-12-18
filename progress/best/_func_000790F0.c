/* _func_000790F0: the closest attempt so far, 59.2% match, by deep-permuter; it belongs in src/auto/text_00078F40.cpp */

void func_000790F0(int param_1, int param_2, int param_3)
{
  float func_000957F0(...);
  int func_0011DF40(float);
  extern int *D_00307DF8;
  int func_00096940(...);
  int func_00110330(...);
  int func_0011DEF0(...);
  int func_0011DED0(...);
  float func_00131760(...);
  int func_0011CE10(...);
  int func_0011CFC0(...);
  int local_4;
  extern float D_001D2B64, D_001D27EC, D_001D541C, D_001D6508, D_001D4788, D_001D27B8, D_002FA684;
  int iVar5;
  float fVar1, fVar6, fVar7;
  int bVar2;
  int cVar4;
  register int bVar3;

  fVar6 = func_000957F0(param_3 + 0x30, &local_4, 0);
  bVar2 = fVar6 > D_001D2B64;
  cVar4 = (unsigned char)func_0011DF40(fVar6);
  if (*(int **)((char *)D_00307DF8 + 0x110) == 0) {
    bVar2 = 0;
  } else {
    iVar5 = **(int **)((char *)D_00307DF8 + 0x110);
    bVar3 = (iVar5 == 0x11 || iVar5 == 0x13);
    bVar2 = bVar2 & bVar3;
    if (iVar5 != 0x11 && iVar5 != 0x13 && iVar5 != 0x12) {
      func_00110330(param_2, 0);
    }
  }
  if (local_4 == 0 || func_00096940(local_4) == 0) {
    if (bVar2) {
      if (cVar4 == 0) func_0011DED0(param_1);
    } else goto L;
  } else {
    bVar2 = 0;
L:
    if (cVar4 != 0) func_0011DEF0(param_1);
  }
  if (!bVar2) return;
  fVar7 = func_00131760() + D_001D27EC;
  func_0011CE10(param_1 + 0x54, fVar7);
  if (fVar6 < D_001D541C) fVar7 = fVar6 * D_001D6508 * fVar7;
  fVar1 = func_00131760() * D_001D4788;
  func_0011CFC0(param_1 + 0x54, fVar1);
  if ((u32)fVar1 == (s32)D_001D27B8) D_002FA684 = 1.0f;
  else D_002FA684 = D_001D2B64 / fVar1;
  func_00078F40();
}
