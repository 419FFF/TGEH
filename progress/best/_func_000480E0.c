/* _func_000480E0: the closest attempt so far, 78.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000480E0.cpp */

void func_000480E0(int param_1, float param_2)
{
  int func_00110060(...);
  extern undefined4 D_001D27FC;
  int func_0012F7A0(...);
  int func_0012E590(...);
  int func_000F8F40(...);
  int func_00069540(...);
  int func_00069E60(...);
  int func_0012F610(...);
  int func_0012E650(...);
  int func_001105E0(...);
  char cVar1;
  undefined4 uVar2;
  undefined4 local_a58;
  float local_a54;
  undefined4 local_a50;
  undefined4 local_a4c;
  float local_a48;
  undefined4 local_a44;
  undefined4 local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  undefined4 local_a30;
  undefined4 local_a2c;
  undefined4 local_a28;
  __declspec(align(16)) undefined1 local_a20 [64];
  undefined1 local_9d8 [72];
  undefined4 local_990;
  float local_98c;
  undefined4 local_988;
  undefined1 local_980 [2460];
  undefined4 local_14;
  
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_a20);
  local_a4c = *(undefined4 *)(param_1 + 0xe8);
  local_a48 = *(float *)(param_1 + 0xec) + *(float *)&D_001D27FC;
  local_a44 = *(undefined4 *)(param_1 + 0xf0);
  local_a30 = 0;
  local_a2c = 0xc3fa0000;
  local_a28 = 0;
  func_0012F7A0(&local_a4c,local_a20);
  func_0012E590(&local_a30,&local_a4c);
  local_14 = 0;
  uVar2 = func_000F8F40(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c));
  local_14 = func_00069540(&local_a4c,0x43fa0000,local_980,uVar2);
  cVar1 = func_00069E60(&local_a4c,&local_a30,local_980,local_9d8,0);
  if (cVar1 != '\0') {
    local_a58 = local_990;
    local_a3c = *(undefined4 *)(param_1 + 0xe8);
    local_a50 = local_988;
    local_a54 = local_98c;
    local_a34 = *(undefined4 *)(param_1 + 0xf0);
    local_a38 = 0;
    func_0012F610(&local_a58,local_a20);
    func_0012E650(&local_a58,&local_a3c);
    *(float *)(local_a20 + 0x34) = local_a54 + param_2;
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_a20,1);
  }
  return;
}
