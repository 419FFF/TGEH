/* _func_000E35C0: the closest attempt so far, 62.1% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

void func_000E35C0(float param_1, undefined4 *param_2)
{
  int func_000E34A0(int param_1, undefined4 *param_2);
  int func_00110000(undefined4 *param_1);
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = (int)param_1;
  bVar2 = false;
  puVar4 = (undefined4 *)((int)param_1 + 0xaa0);
  iVar5 = 0x12;
  do {
    if (bVar2) {
      puVar4[8] = 0;
      *puVar4 = 5;
    }
    else {
      *puVar4 = 1;
      if (param_2 == puVar4 + -3) {
        bVar2 = true;
      }
    }
    puVar4 = puVar4 + -0x1d;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar1 = *(int *)((int)param_1 + 0xb80);
  iVar5 = (int)param_1 + 0xb08;
  param_1 = 0.0;
  func_000E34A0((int)(iVar3), (undefined4 *)(iVar5));
  piVar7 = (int *)(iVar3 + 0xb18);
  func_00110000((undefined4 *)(*(undefined4 *)(*(int *)(iVar3 + 0xb18) + 0x2c)));
  iVar6 = 0x12;
  do {
    if (piVar7[-0x1e] == 1) {
      param_1 = param_1 + *(float *)(*piVar7 + 0x38) + *(float *)(piVar7[-0x1d] + 0x38);
      piVar7[-0x16] = iVar1;
      piVar7[-0x1a] = (int)(*(float *)(iVar3 + 0xb24) - param_1);
      func_000E34A0((int)(iVar3), (undefined4 *)(iVar5));
      func_00110000((undefined4 *)(*(undefined4 *)(piVar7[-0x1d] + 0x2c)));
    }
    piVar7 = piVar7 + -0x1d;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}
