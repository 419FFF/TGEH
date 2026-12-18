/* _func_0003BD10: the closest attempt so far, 93.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0003BD10.cpp */

void func_0003BD10(int param_1, int param_2)
{
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012E940(...);
  float func_0012EA60(...);
  int func_001100D0(...);
  int func_00110060(...);
  int func_0006B640(...);
  int *func_0009C7A0(...);
  extern char D_001D4650, D_001D4644;
  extern float D_001D2E24;
  int func_000A22B0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int iVar1;
  int *puVar2;
  int lb[3];
  int local_a8[4];
  char local_9c[12];
  char local_60[16];
  char local_90[48];
  M3BD10 local_50;

  func_0012F120(&local_50);
  iVar1 = *(int *)(param_2 + 0x410);
  *(int *)(param_2 + 0x310) = iVar1;
  *(int *)(param_2 + 0x324) = *(int *)(param_2 + 0x414);
  func_0012E6D0(local_a8, *(int *)(iVar1 + 4) + 0x10, *(int *)(iVar1 + 4));
  *(float *)(param_2 + 0x318) = func_0012E940(local_a8);
  local_a8[3] = 0;
  func_0012EA60(local_a8);
  func_001100D0(**(int **)(param_2 + 0x324), param_2 + 0x330);
  func_00110060(**(int **)(param_2 + 0x324), local_90);
  func_0012E6D0(param_2 + 0x370, local_60, *(int *)(iVar1 + 4));
  iVar1 = param_2 + 0x10;
  func_0006B640(iVar1, local_a8);
  *(int *)(param_2 + 0x314) = 0;
  *(int *)(param_2 + 0x31c) = 0x43a343eb;
  *(int *)(param_2 + 0x37c) = **(int **)(**(int **)(param_2 + 0x324) + 0x2c);
  puVar2 = func_0009C7A0(param_1, &D_001D4650, 0);
  func_000A22B0(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
  *(int *)(param_2 + 800) = 0;
  puVar2 = (int *)**(int **)(param_2 + 0x324);
  lb[0] = puVar2[0];
  lb[1] = puVar2[1];
  *(float *)&lb[1] = (float)((double)*(float *)&lb[1] - (double)D_001D2E24);
  lb[2] = puVar2[2];
  func_0012F7A0(lb, local_90);
  func_0012F5B0(local_9c, param_2 + 0x104, iVar1);
  func_0012E650(lb, local_9c);
  *(int *)(param_2 + 0x40) = lb[0];
  *(int *)(param_2 + 0x44) = lb[1];
  *(int *)(param_2 + 0x48) = lb[2];
  func_001105E0(*(int *)(param_1 + 0x2c), iVar1, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(int *)(param_2 + 0x380) = func_00103210(&D_001D4644);
}
