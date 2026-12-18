/* _func_000A1D10: the closest attempt so far, 68.2% match, by autopilot; it belongs in src/auto/text_000A16A0.cpp */

void func_000A1D10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float param_6)
{
  extern float D_0032923C;
  int func_00115EB0(...);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  uint local_4;
  
  iVar1 = (*(undefined4 **)(param_1 + 0x18))[0xd];
  if (iVar1 != 0) {
    piVar4 = *(int **)(iVar1 + 4);
    uVar6 = 0;
    iVar5 = 0;
    if (piVar4 != (int *)(iVar1 + 0x10)) {
      while (uVar6 < 4) {
        iVar2 = piVar4[2];
        if (*(float *)(iVar2 + 0x2c) <= D_0032923C - *(float *)(iVar2 + 0x28)) {
          if (((*(int *)(param_1 + 0x14) == iVar2) || (uVar6 == 3)) && (iVar5 != 0)) {
            for (puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0x18);
                puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
              iVar1 = puVar3[2];
              if ((*(int *)(iVar1 + 0x14) == iVar5) && (uVar6 = 0, *(short *)(iVar1 + 0xc) != 0)) {
                do {
                  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + uVar6 * 8) + 0x2c) = 0;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < *(ushort *)(iVar1 + 0xc));
              }
            }
            *(undefined4 *)(iVar5 + 0x2c) = 0;
          }
          break;
        }
        piVar4 = (int *)*piVar4;
        uVar6 = uVar6 + 2;
        iVar5 = iVar2;
        if (piVar4 == (int *)(iVar1 + 0x10)) break;
      }
    }
  }
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + local_4 * 8);
      if (iVar1 != 0) {
        fVar7 = param_6;
        if ((param_1 == *(int *)(*(int *)(param_1 + 0x18) + 0x20)) &&
           (*(float *)(iVar1 + 0x2c) < param_6)) {
          fVar7 = *(float *)(iVar1 + 0x2c);
        }
        func_00115EB0(iVar1,param_2,param_3,param_4,param_5,fVar7);
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(ushort *)(param_1 + 0xc));
  }
  *(int *)(*(int *)(param_1 + 0x18) + 0x20) = param_1;
  *(short *)(*(int *)(param_1 + 0x18) + 0x24) = (short)param_3;
  *(short *)(*(int *)(param_1 + 0x18) + 0x26) = (short)param_4;
  *(short *)(*(int *)(param_1 + 0x18) + 0x28) = (short)param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x2c) = param_5;
  *(short *)(*(int *)(param_1 + 0x18) + 0x2a) = (short)param_2;
  return;
}
