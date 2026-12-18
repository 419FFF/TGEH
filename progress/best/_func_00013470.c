/* _func_00013470: the closest attempt so far, 53.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00013140.cpp */

void func_00013470(int param_1)
{
  extern float D_001D27B8, D_001D2868, D_001D286C;
  int func_00011CB0(...);
  long double func_00131210(float);
  int func_00103990(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  int iVar2 = *(int *)(param_1 + 0x110);
  float *pfVar1;
  float fVar4;
  int *puVar3;
  int local_70, local_6c, local_68;
  int local_60, local_5c, local_58;
  float local_54;
  char local_50[76];
  if ((*(int *)(iVar2 + 0x40) != 0) && ((long double)*(float *)(iVar2 + 0x48) != (long double)D_001D27B8)) {
    func_00011CB0(local_50, iVar2);
    fVar4 = (float)((long double)*(float *)(iVar2 + 0x48) + (long double)*(float *)(iVar2 + 0x44));
    pfVar1 = (float *)(iVar2 + 0x44);
    *pfVar1 = fVar4;
    if (func_00131210(fVar4) <= (long double)D_001D2868) {
      if ((long double)D_001D286C < func_00131210(*pfVar1) && *(char *)(iVar2 + 0x54) == 0) {
        func_00103990(*(int *)(iVar2 + 0x50), 0);
        *(char *)(iVar2 + 0x54) = 1;
      }
    } else {
      func_00103990(*(int *)(iVar2 + 0x4c), 0);
      *(char *)(iVar2 + 0x54) = 0;
    }
    func_000131E0(pfVar1);
    local_54 = *pfVar1;
    puVar3 = *(int **)(param_1 + 0x2c);
    local_60 = 0;
    local_5c = 0x3f800000;
    local_58 = 0;
    local_70 = puVar3[0];
    local_6c = puVar3[1];
    local_68 = puVar3[2];
    func_0012F7A0(&local_70, local_50);
    func_00068DA0(local_50, &local_60, &local_70);
    func_001105E0(*(int *)(iVar2 + 0x40), local_50, 0);
  }
}
