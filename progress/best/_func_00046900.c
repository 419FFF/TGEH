/* _func_00046900: the closest attempt so far, 42.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000461D0.cpp */

int func_00046900(char *param_1, int *param_2, int *param_3, float param_4)
{
  int func_00106830(...);
  void func_00106080(...);
  int func_00106070(...);
  float func_0012E840(...);
  void func_00106210(...);
  float func_0012E780(...);
  void func_00105F20(...);
  void func_0012E6D0(...);
  float func_0012E940(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int iVar1;
  double lVar3, lVar4;
  int local_6c, local_68, local_64, local_60, local_58, local_54;
  float local_5c;
  int local_50, local_4c, local_48, local_44, local_40, local_3c;
  float local_38, local_34, local_30, local_2c;
  int local_28, local_24, local_1c, local_18;
  float local_14, local_10, local_c;

  if (*param_1 == 0) {
    return 3;
  }
  iVar1 = func_00106830(*(int *)(param_1 + 8), param_3);
  if (iVar1 != -1) {
    func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), iVar1, &local_40);
    local_50 = local_40 - *(int *)(param_1 + 0x18);
    local_4c = local_3c - *(int *)(param_1 + 0x1c);
    if (-1 < local_50 && local_50 < *(int *)(param_1 + 0xc) && -1 < local_4c && local_4c < *(int *)(param_1 + 0xc)) {
      iVar1 = func_00106070(*(int *)(param_1 + 0xc), &local_50);
      local_68 = *(int *)(*(int *)(param_1 + 0x28) + 4);
      local_5c = 1e+06f;
      local_6c = 0;
      local_54 = -1;
      local_58 = 0;
      local_64 = -1;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          local_60 = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              if ((*(unsigned char *)(local_68 + 2) & 0x50) == 0x50) {
                local_30 = (float)local_50;
                local_2c = (float)local_4c;
                local_38 = (float)local_60;
                local_34 = (float)local_58;
                lVar3 = func_0012E840(&local_30, &local_38);
                if (lVar3 < (double)local_5c) {
                  local_28 = local_60;
                  local_24 = local_58;
                  func_00106210(param_1 + 4, &local_28, &local_14);
                  local_1c = *param_2;
                  local_18 = param_2[2];
                  lVar4 = func_0012E780(&local_14, &local_1c);
                  if ((double)param_4 < lVar4) {
                    local_54 = local_6c;
                    local_5c = (float)lVar3;
                    local_48 = local_60;
                    local_44 = local_58;
                  }
                }
              }
              local_6c = local_6c + 1;
              local_68 = local_68 + 4;
              local_60 = local_60 + 1;
            } while (local_60 != *(int *)(param_1 + 0xc));
          }
          local_58 = local_58 + 1;
          local_64 = local_54;
        } while (local_58 != *(int *)(param_1 + 0xc));
      }
      if (iVar1 == local_64) {
        *(int *)(param_1 + 0x5d4) = param_3[0];
        *(int *)(param_1 + 0x5d8) = param_3[1];
        *(int *)(param_1 + 0x5dc) = param_3[2];
        local_64 = iVar1;
      } else {
        local_1c = *(int *)(param_1 + 0x18) + local_48;
        local_18 = *(int *)(param_1 + 0x1c) + local_44;
        iVar1 = func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), &local_1c, &local_14);
        func_00105F20(*(int *)(param_1 + 8), iVar1);
        local_14 = local_14 + *(float *)(*(int *)(param_1 + 8) + 0xb0);
        local_c = local_c + *(float *)(*(int *)(param_1 + 8) + 0xb8);
        local_10 = 0.0f;
        func_0012E6D0(&local_28, param_3, &local_14);
        local_24 = 0;
        func_0012E940(&local_28);
        *(float *)(param_1 + 0x5d4) = local_14;
        *(float *)(param_1 + 0x5d8) = local_10;
        *(float *)(param_1 + 0x5dc) = local_c;
      }
      if (local_64 != -1) {
        iVar1 = func_00026F50(*(int *)(param_1 + 0x28), local_64, param_1 + 0x118, 300);
        if (iVar1 != 0) {
          *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, iVar1);
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}
