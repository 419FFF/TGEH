/* _func_00081730: the closest attempt so far, 98.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00080F20.cpp */

void func_00081730(int *param_1, int param_2)
{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_0011CD40(1,1,1,4,1);
  *param_1 = iVar1;
  **(int **)(iVar1 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  **(float **)(*param_1 + 0xc) = D_001D67AC - func_00131760() * D_001D3330;
  *(float *)(*(int *)(*param_1 + 0xc) + 4) = func_00131760() * D_001D3330 + D_001D3E00;
  *(float *)(*(int *)(*param_1 + 0xc) + 8) = D_001D67AC - func_00131760() * D_001D3330;
  **(int **)(*param_1 + 0x14) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3e4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f000000;
  for (uVar2 = 0; uVar2 < 0x20; uVar2 += 8) {
    *(float *)(uVar2 + *(int *)(*param_1 + 0x1c)) = (func_00131760() + D_001D27B0) * D_001D31C8;
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar2) = (func_00131760() + D_001D27B0) * D_001D31C8;
  }
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x41200000,0x41a00000);
  func_0011CE50(param_2,0,0,0,0xbe800000);
  func_0011CF30(param_2,0x3fc00000,0x40200000);
  func_0011CFC0(param_2,0x41200000);
}
