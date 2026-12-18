/* _func_0009BDB0: the closest attempt so far, 87.1% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_0009B5C0.cpp */

void func_0009BDB0(int param_1, volatile float *param_2, volatile float *param_3, undefined4 param_4)
{
  extern undefined D_00325320;
  int func_00110060(...);
  int func_0012F560(...);
  int func_0012F7A0(...);
  undefined4 *puVar1;
  uint uVar2;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  __declspec(align(16)) undefined1 local_50 [76];
  
  *(int*)&local_70 = 0xff7fffff;
  *(int*)&local_6c = 0xff7fffff;
  *(int*)&local_68 = 0xff7fffff;
  *(int*)&local_60 = 0x7f7fffff;
  *(int*)&local_5c = 0x7f7fffff;
  *(int*)&local_58 = 0x7f7fffff;
  if (*(code **)(((undefined *)&D_00325320) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != (code *)0x0) {
    (**(code **)(((undefined *)&D_00325320) + (uint)*(byte *)(param_1 + 0x22) * 0x1c))
              (param_1,&local_60,&local_70);
    func_00110060(param_1,local_50);
    func_0012F560(local_50,param_4);
    uVar2 = 0;
    do {
      if ((uVar2 & 1) == 0) {
        local_80 = local_60;
      }
      else {
        local_80 = local_70;
      }
      if ((uVar2 & 2) == 0) {
        local_7c = local_5c;
      }
      else {
        local_7c = local_6c;
      }
      if ((uVar2 & 4) == 0) {
        local_78 = local_58;
      }
      else {
        local_78 = local_68;
      }
      func_0012F7A0(&local_80,local_50);
      if (*param_3 < local_80) {
        *param_3 = local_80;
      }
      if (param_3[1] < local_7c) {
        param_3[1] = local_7c;
      }
      if (param_3[2] < local_78) {
        param_3[2] = local_78;
      }
      if (local_80 < *param_2) {
        *param_2 = local_80;
      }
      if (local_7c < param_2[1]) {
        param_2[1] = local_7c;
      }
      if (local_78 < param_2[2]) {
        param_2[2] = local_78;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 8);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_0009BDB0(*puVar1,param_2,param_3,param_4);
    }
  }
  return;
}
