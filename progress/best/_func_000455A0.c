/* _func_000455A0: the closest attempt so far, 89.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000452F0.cpp */

void _func_000455A0(int param_1)
{
  int func_00116A90(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_0012EE00(...);
  int func_001105E0(...);
  int func_00110000(...);
  float func_0012E7B0(...);
  int func_0013E469(...);
  int func_00103210(...);
  extern char D_001D4D9C, D_001D4D88, D_001D4D78, D_001D4D64;
  int *piVar2;
  int iVar3;
  int *puVar1;
  int local_a8[3];
  float local_9c[3];
  __declspec(align(16)) char local_90[16];
  __declspec(align(16)) char local_80[16];
  int local_70[3];
  int local_60[3];
  char local_50[76];

  piVar2 = (int *)func_00116A90(0x38,1,1);
  *(int **)(param_1 + 0x110) = piVar2;
  *piVar2 = *(int *)(param_1 + 0x130);
  piVar2[1] = *(int *)(param_1 + 0x134);
  piVar2[2] = *(int *)(param_1 + 0x138);
  func_0012E6D0(local_a8,*(int *)(*piVar2 + 4) + 0x10,*(int *)(*piVar2 + 4));
  func_0012EA60(local_a8);
  local_9c[0] = 0.0f;
  local_9c[1] = 1.0f;
  local_9c[2] = 0.0f;
  func_0012F120(local_90);
  local_70[0] = local_a8[0];
  local_70[1] = local_a8[1];
  local_70[2] = local_a8[2];
  func_0012EE00(local_90,local_9c,local_a8);
  func_0012EA60(local_90);
  func_0012EE00(local_80,local_70,local_90);
  func_0012EA60(local_80);
  func_0012EE00(local_90,local_80,local_70);
  func_0012EA60(local_90);
  puVar1 = *(int **)(*piVar2 + 4);
  local_60[0] = puVar1[0];
  local_60[1] = puVar1[1];
  local_60[2] = puVar1[2];
  func_001105E0(*(int *)(param_1 + 0x2c),local_90,0);
  func_00110000(*(int *)(param_1 + 0x2c));
  piVar2[7] = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  piVar2[3] = 0;
  *(float *)(piVar2 + 9) = func_0012E7B0(*(int *)(*piVar2 + 4),*(int *)(*piVar2 + 4) + 0x10);
  *(char *)(piVar2 + 6) = 0;
  func_0013E469(local_50,&D_001D4D9C,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[10] = iVar3;
  func_0013E469(local_50,&D_001D4D88,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xc] = iVar3;
  func_0013E469(local_50,&D_001D4D78,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xb] = iVar3;
  func_0013E469(local_50,&D_001D4D64,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xd] = iVar3;
}
