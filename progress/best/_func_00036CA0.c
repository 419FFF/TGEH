/* _func_00036CA0: the closest attempt so far, 90.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00036370.cpp */

void func_00036CA0(int param_1, int param_2)
{
  extern char D_001D4344, D_001D4330, D_001D3CC4;
  extern float D_001D432C;
  int func_0009C7A0(...);
  int func_0009CC90(...);
  int func_000A22B0(...);
  unsigned int *piVar3;
  int *v;
  int iVar4;
  int uVar2;

  *(int *)(param_2 + 0x318) = (int)(long double)*(float *)func_0009C7A0(param_1, &D_001D4344, 0);
  piVar3 = (unsigned int *)func_0009C7A0(param_1, &D_001D4330, 0);
  *(unsigned int **)(param_2 + 0x314) = piVar3;
  func_000A22B0(param_1 + 100, 1, *piVar3, *(int *)(param_2 + 0x318), piVar3[2], 0x3e4ccccd);
  *(int *)(param_2 + 0x310) = 0;
  *(int *)(param_2 + 0x334) = *(int *)(param_1 + 0xf4);
  *(int *)(param_2 + 0x338) = *(int *)(param_1 + 0xf8);
  *(int *)(param_2 + 0x33c) = *(int *)(param_1 + 0xfc);
  iVar4 = func_0009CC90(param_1, &D_001D3CC4);
  v = (int *)(iVar4 + 0x54);
  uVar2 = iVar4 = *(int *)(iVar4 + 0x54);
  *(int *)(param_2 + 0x31c) = uVar2;
  *(int *)(param_2 + 800) = v[1];
  *(int *)(param_2 + 0x324) = v[2];
  *(int *)(param_2 + 0x328) = uVar2;
  *(int *)(param_2 + 0x32c) = *(int *)(param_2 + 800);
  *(int *)(param_2 + 0x330) = *(int *)(param_2 + 0x324);
  *(float *)(param_2 + 800) = (long double)*(float *)(param_2 + 800) * D_001D432C;
  *(float *)(param_2 + 0x340) = (long double)piVar3[0];
  *(float *)(param_2 + 0x344) = (long double)piVar3[1];
  *(int *)(param_2 + 0x348) = *(int *)(param_1 + 0xec);
}
