/* _func_000850A0: the closest attempt so far, 99.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00084750.cpp */

void func_000850A0(int param_1, int *param_2)
{
  extern float D_001D27EC, D_001D2B64, D_001D2A14, D_001D2A2C, D_001D31C8, D_001D54E4;
  float func_00131760(...);
  int func_0011CF30(...);
  int iVar2 = *(int *)(*(int *)(param_1 + 0x50) + 0x2c);
  int i;
  if (*param_2 == 0) {
    for (i = 0; i < 0xf0; i += 0xc) {
      *(float *)(i + *(int *)(iVar2 + 0xc)) = (func_00131760() - D_001D27EC) * D_001D2B64;
      float a = func_00131760();
      *(float *)(*(int *)(iVar2 + 0xc) + 4 + i) = a + a;
      *(float *)(*(int *)(iVar2 + 0xc) + 8 + i) = (func_00131760() - D_001D27EC) * D_001D2B64;
    }
    for (i = 0; i < 0x28; i += 8) {
      *(float *)(i + *(int *)(iVar2 + 0x1c) + 4) = func_00131760() * D_001D2A14 + D_001D2A2C;
      *(int *)(*(int *)(iVar2 + 0x1c) + i) = *(int *)(*(int *)(iVar2 + 0x1c) + 4 + i);
    }
    func_0011CF30(param_1 + 0x54, 0x42200000, 0x42200000);
    return;
  }
  for (i = 0; i < 0xf0; i += 0xc) {
    *(float *)(i + *(int *)(iVar2 + 0xc)) = (func_00131760() - D_001D27EC) * D_001D31C8;
    float a = func_00131760();
    *(float *)(*(int *)(iVar2 + 0xc) + 4 + i) = a + a;
    *(float *)(*(int *)(iVar2 + 0xc) + 8 + i) = (func_00131760() - D_001D27EC) * D_001D31C8;
  }
  for (i = 0; i < 0x28; i += 8) {
    *(float *)(i + *(int *)(iVar2 + 0x1c) + 4) = func_00131760() * D_001D54E4 + D_001D2A14;
    *(int *)(*(int *)(iVar2 + 0x1c) + i) = *(int *)(*(int *)(iVar2 + 0x1c) + 4 + i);
  }
  func_0011CF30(param_1 + 0x54, 0x428c0000, 0x428c0000);
}
