/* _func_001425FF: the closest attempt so far, 54.0% match, by autopilot; it belongs in src/auto/text_00141815.cpp */

void func_001425FF(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, undefined4 param_7, undefined4 param_8)
{
  void func_00142ACC(void);
  int func_00142880(...);
  int func_00145DDC(...);
  int func_0013F815(...);
  int func_00142153(...);
  int func_00141FF5(...);
  int func_001424DA(...);
  int func_00142541(...);
  int func_00142A90(...);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int local_c;
  undefined1 local_5;
  
  local_20 = *(int *)(param_2 + 8);
  local_5 = 0;
  if ((local_20 < -1) || (*(int *)(param_5 + 4) <= local_20)) {
    func_00142ACC();
  }
  if (*param_1 == -0x1f928c9d) {
    if (((param_1[4] == 3) && (param_1[5] == 0x19930520)) && (param_1[7] == 0)) {
      iVar5 = func_00142880();
      if (*(int *)(iVar5 + 0x78) == 0) {
        return;
      }
      iVar5 = func_00142880();
      param_1 = *(int **)(iVar5 + 0x78);
      iVar5 = func_00142880();
      param_3 = *(undefined4 *)(iVar5 + 0x7c);
      local_5 = 1;
      iVar5 = func_00145DDC(param_1,1);
      if (iVar5 == 0) {
        func_00142ACC();
      }
      if (*param_1 != -0x1f928c9d) goto LAB_00002f9e;
      if (((param_1[4] == 3) && (param_1[5] == 0x19930520)) && (param_1[7] == 0)) {
        func_00142ACC();
      }
    }
    iVar5 = local_20;
    if (((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) {
      piVar6 = (int *)func_0013F815(param_5,param_7,local_20,&local_10,&local_28);
      do {
        local_24 = piVar6;
        if (local_28 <= local_10) {
          if (param_6 == '\0') {
            return;
          }
          func_00142153(param_1,1);
          return;
        }
        if ((*piVar6 <= iVar5) && (iVar5 <= piVar6[1])) {
          local_c = piVar6[4];
          local_1c = piVar6[3];
          iVar5 = local_20;
          if (0 < local_1c) {
            piVar1 = *(int **)(param_1[7] + 0xc);
            iVar2 = *piVar1;
            iVar4 = iVar2;
            piVar3 = piVar1;
            do {
              while (local_18 = iVar4, local_14 = piVar3 + 1, local_20 = iVar5, 0 < local_18) {
                iVar5 = func_00141FF5(param_1[7]);
                if (iVar5 != 0) {
                  func_001424DA(param_1,param_3,param_4,param_5,param_7,param_8);
                  piVar6 = local_24;
                  iVar5 = local_20;
                  goto LAB_00002f71;
                }
                iVar5 = local_20;
                piVar3 = local_14;
                iVar4 = local_18 + -1;
              }
              local_1c = local_1c + -1;
              local_c = local_c + 0x10;
              iVar4 = iVar2;
              piVar3 = piVar1;
            } while (0 < local_1c);
          }
        }
LAB_00002f71:
        local_10 = local_10 + 1;
        piVar6 = piVar6 + 5;
      } while( true );
    }
  }
LAB_00002f9e:
  if (param_6 == '\0') {
    func_00142541(param_1,param_2,param_3,param_4,param_5,local_20,param_7,param_8);
    return;
  }
  func_00142A90();
  return;
}
