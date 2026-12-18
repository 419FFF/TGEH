/* _func_0009BF40: the closest attempt so far, 75.6% match, by autopilot; it belongs in src/auto/text_0009B5C0.cpp */

void func_0009BF40(int param_1)
{
  int func_00110170(...);
  int func_00110060(...);
  void func_0009BDB0(int param_1, volatile float *param_2, volatile float *param_3, undefined4 param_4);
  int func_0012F7A0(...);
  int func_0012E5F0(...);
  void func_0012ECA0(int, float);
  int func_0012E6D0(...);
  int func_0006B5A0(...);
  extern char D_001D3CC4;
  float func_0012E940(...);
  int iVar1;
  uint uVar2;
  int iVar3;
  longdouble lVar4;
  uint local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [76];
  
  func_00110170(*(undefined4 *)(param_1 + 0x2c));
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
  local_70 = 3.4028235e+38;
  local_6c = 3.4028235e+38;
  local_68 = 3.4028235e+38;
  local_60 = -3.4028235e+38;
  local_5c = -3.4028235e+38;
  local_58 = -3.4028235e+38;
  func_0009BDB0((int)(*(undefined4 *)(param_1 + 0x2c)), (volatile float *)(&local_70), (volatile float *)(&local_60), (undefined4)(local_50));
  if ((*(char *)(param_1 + 0x14) == '\x02') || (*(char *)(param_1 + 0x14) == '\x04')) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar3 = 0;
    local_84 = 0;
    if (*(int *)(iVar1 + 0x24) != 0) {
      do {
        if (*(int *)(iVar3 + 0x44 + *(int *)(iVar1 + 0x28)) == 3) {
          local_74 = 0x3f800000;
          uVar2 = 0;
          do {
            if ((uVar2 & 1) == 0) {
              local_80 = *(float *)(*(int *)(iVar1 + 0x28) + 0x48 + iVar3) -
                         *(float *)(*(int *)(iVar1 + 0x28) + iVar3 + 0x54);
            }
            else {
              local_80 = *(float *)(iVar3 + 0x54 + *(int *)(iVar1 + 0x28)) +
                         *(float *)(iVar3 + *(int *)(iVar1 + 0x28) + 0x48);
            }
            if ((uVar2 & 2) == 0) {
              local_7c = *(float *)(iVar3 + 0x4c + *(int *)(iVar1 + 0x28)) -
                         *(float *)(iVar3 + *(int *)(iVar1 + 0x28) + 0x58);
            }
            else {
              local_7c = *(float *)(iVar3 + 0x58 + *(int *)(iVar1 + 0x28)) +
                         *(float *)(iVar3 + *(int *)(iVar1 + 0x28) + 0x4c);
            }
            if ((uVar2 & 4) == 0) {
              local_78 = *(float *)(iVar3 + 0x50 + *(int *)(iVar1 + 0x28)) -
                         *(float *)(iVar3 + *(int *)(iVar1 + 0x28) + 0x5c);
            }
            else {
              local_78 = *(float *)(*(int *)(iVar1 + 0x28) + 0x5c + iVar3) +
                         *(float *)(*(int *)(iVar1 + 0x28) + iVar3 + 0x50);
            }
            func_0012F7A0(&local_80,*(int *)(iVar1 + 0x28) + iVar3);
            if (local_60 < local_80) {
              local_60 = local_80;
            }
            if (local_5c < local_7c) {
              local_5c = local_7c;
            }
            if (local_58 < local_78) {
              local_58 = local_78;
            }
            if (local_80 < local_70) {
              local_70 = local_80;
            }
            if (local_7c < local_6c) {
              local_6c = local_7c;
            }
            if (local_78 < local_68) {
              local_68 = local_78;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < 8);
        }
        local_84 = local_84 + 1;
        iVar3 = iVar3 + 0x70;
      } while (local_84 < *(uint *)(iVar1 + 0x24));
    }
  }
  if (local_60 < local_70) {
    local_70 = 0.0;
    local_60 = 0.0;
  }
  if (local_5c < local_6c) {
    local_6c = 0.0;
    local_5c = 0.0;
  }
  if (local_58 < local_68) {
    local_68 = 0.0;
    local_58 = 0.0;
  }
  func_0012E5F0(param_1 + 0x40,&local_70,&local_60);
  func_0012ECA0((int)(param_1 + 0x40), 0x3f000000);
  iVar1 = param_1 + 0x30;
  func_0012E6D0(iVar1,&local_60,&local_70);
  func_0012ECA0((int)(iVar1), 0x3f000000);
  if (*(char *)(param_1 + 0x14) != '\0') {
    func_0006B5A0(param_1,((undefined *)&D_001D3CC4));
  }
  lVar4 = (longdouble)func_0012E940(iVar1);
  *(float *)(param_1 + 0x50) = (float)lVar4;
  return;
}
