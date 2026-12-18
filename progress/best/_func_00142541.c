/* _func_00142541: the closest attempt so far, 37.2% match, by autopilot; it belongs in src/auto/text_00141815.cpp */

void C_00142541::func_00142541(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8)
{
  int func_00142880(...);
  int func_0013F69C(...);
  int func_0013F815(...);
  int func_001424DA(...);
  uint in_ECX = (uint)this;
  int iVar1;
  int *piVar2;
  uint local_c;
  uint local_8;
  
  if ((*param_1 != -0x7ffffffd) &&
     (((local_c = in_ECX, local_8 = in_ECX, iVar1 = func_00142880(), *(int *)(iVar1 + 0x70) == 0 ||
       (iVar1 = func_0013F69C(param_1,param_2,param_3,param_4,param_5,param_7,param_8), iVar1 == 0)
       ) && (piVar2 = (int *)func_0013F815(param_5,param_7,param_6,&local_8,&local_c),
            local_8 < local_c)))) {
    do {
      if (((*piVar2 <= param_6) && (param_6 <= piVar2[1])) &&
         ((iVar1 = *(int *)(piVar2[3] * 0x10 + piVar2[4] + -0xc), iVar1 == 0 ||
          (*(char *)(iVar1 + 8) == '\0')))) {
        func_001424DA(param_1,param_3,param_4,param_5,param_7,param_8);
      }
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 5;
    } while (local_8 < local_c);
  }
  return;
}
