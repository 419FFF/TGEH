/* _func_00084420: the closest attempt so far, 87.1% match, by autopilot; it belongs in src/auto/text_00083B30.cpp */

int func_00084420(int param_1, float *param_2, float *param_3)
{
  extern undefined D_002FBBD8;
  int func_00110170(...);
  extern undefined4 D_001D68F0;
  int *piVar1;
  float fVar2;
  float local_4;
  
  local_4 = 0.0;
  if (*(int *)(param_1 + 0xe0) != -1) {
    for (piVar1 = *(int **)(*(int *)(((undefined *)&D_002FBBD8) + *(int *)(param_1 + 0xe0) * 0x14) + 0x28);
        piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
      func_00110170(*piVar1);
      if ((*(int *)(param_1 + 0xe0) == 0x16) || (*(int *)(param_1 + 0xe0) == 0x17)) {
        *(float *)(*piVar1 + 0xd8) = *(float *)(*piVar1 + 0xd8) * D_001D68F0;
      }
      if (local_4 < *(float *)(*piVar1 + 0xd8)) {
        local_4 = *(float *)(*piVar1 + 0xd8);
      }
    }
    fVar2 = -local_4;
    *param_2 = fVar2;
    param_2[1] = fVar2;
    param_2[2] = fVar2;
    param_3[1] = local_4;
    *param_3 = local_4;
    param_3[2] = local_4;
  }
  return 1;
}
