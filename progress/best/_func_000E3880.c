/* _func_000E3880: the closest attempt so far, 80.0% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

void func_000E3880(undefined4 param_1, int param_2, int *param_3, int param_4)
{
  extern undefined4 D_001E5840;
  int func_00110330(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_000E37C0(...);
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_50 [56];
  float local_18;
  
  piVar2 = *(int **)(param_2 + 0x2c4);
  puVar3 = (undefined4 *)(param_2 + 0x2c4);
  iVar4 = 0;
  if (D_001E5840 != 1) {
    do {
      *puVar3 = puVar3[1];
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 != D_001E5840 + -1);
  }
  func_00110330(*(undefined4 *)(*piVar2 + 0x2c),0);
  *(undefined1 *)(piVar2 + 2) = 0;
  *(int **)(param_2 + 0x2c0 + D_001E5840 * 4) = param_3;
  func_00110330(*(undefined4 *)(*param_3 + 0x2c),1);
  *(undefined1 *)(param_3 + 2) = 1;
  *(int *)(param_2 + 0xb84) = param_3[1];
  func_00110060(*(undefined4 *)(**(int **)(param_2 + 700 + D_001E5840 * 4) + 0x2c),local_50);
  fVar1 = *(float *)(*param_3 + 0x38);
  local_18 = fVar1 + fVar1 + local_18;
  func_001105E0(*(undefined4 *)(*param_3 + 0x2c),local_50,0);
  func_00110000(*(undefined4 *)(*param_3 + 0x2c));
  iVar4 = func_000E37C0(*param_3);
  if (param_4 != 1) {
    if (param_4 == 2) {
      param_3[3] = 3;
      return;
    }
    if (param_4 == 3) {
      param_3[3] = 0xc;
      return;
    }
    if (param_4 != 4) {
      if (param_4 == 5) {
        param_3[3] = iVar4 << 4;
        return;
      }
      if (param_4 == 6) {
        param_3[3] = iVar4 << 8;
        return;
      }
      if (param_4 == 7) {
        param_3[3] = 0x3000;
      }
      return;
    }
  }
  param_3[3] = 0;
  return;
}
