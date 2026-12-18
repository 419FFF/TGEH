/* _func_000EA3E0: the closest attempt so far, 46.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000E9970.cpp */

void func_000EA3E0(int param_1)
{
  float fVar1;
  int iVar2;
  int local_58;
  char local_50[48];
  int local_20, local_1c, local_18;
  fVar1 = (D_00324570 - D_0032456C) * D_001D8FB4;
  iVar2 = func_00131460(fVar1);
  fVar1 = (fVar1 - (float)iVar2) * D_001D2868;
  if (fVar1 <= D_001D27B8) {
    if (fVar1 < D_001DADAC) fVar1 = D_001DADAC;
  } else if (D_001D2BB4 < fVar1) {
    fVar1 = D_001D2BB4;
  }
  D_0032456C = D_0032456C + fVar1;
  local_58 = 1;
  if (fVar1 <= D_001D715C) local_58 = 0;
  if (D_001D27B8 == (float)local_58 || D_001D27B8 == -(float)local_58) {
    D_00324568 = 0.0f;
  } else {
    D_00324568 = D_001E461C + D_00324568;
  }
  func_0012F120(local_50);
  func_0012FCF0(local_50, D_0032456C);
  local_20 = D_00324550;
  local_1c = D_00324554;
  local_18 = D_00324558;
  func_001105E0(*(int *)(param_1 + 0x2c), local_50, 0);
  func_00110330(*(int *)(param_1 + 0x2c), 1);
}
