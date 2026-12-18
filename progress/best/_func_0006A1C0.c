/* _func_0006A1C0: the closest attempt so far, 66.4% match, by autopilot; it belongs in src/auto/text_00069AC0.cpp */

void func_0006A1C0(undefined4 param_1, int param_2, float *param_3, int param_4, code *param_5)
{
  int func_00110060(...);
  int func_0011AFD0(...);
  int func_0012F7A0(...);
  int func_00011CB0(...);
  int func_001127A0(...);
  float func_00131210(...);
  int func_00131220(...);
  int func_0012E910(...);
  extern float D_001D27B8;
  int iVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  int local_18c;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_148;
  int *local_144;
  undefined4 local_140;
  int *local_13c;
  undefined4 local_138;
  int *local_134;
  undefined1 local_130 [48];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 local_f0 [64];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  bVar3 = false;
  local_18c = 0;
  if (*(int *)(param_4 + 0x96c) != 0) {
    piVar5 = (int *)(param_4 + 8);
    do {
      if ((!bVar3) && (*piVar5 != 0)) {
        if (*(char *)(*piVar5 + 0x14) == '\x03') {
          func_00110060(piVar5[-1],local_50);
          cVar4 = func_0011AFD0(piVar5[-1],param_2,param_3,local_50);
          if (cVar4 != '\0') {
            if (param_5 != (code *)0x0) {
              local_144 = piVar5 + -2;
              local_148 = param_1;
              (*param_5)(&local_148);
            }
            bVar3 = true;
          }
        }
        iVar1 = *piVar5;
        if (*(char *)(iVar1 + 0x14) == '\x04') {
          if (*(int *)(iVar1 + 0xe4) == 3) {
            func_00110060(*(undefined4 *)(iVar1 + 0x2c),local_130);
            iVar1 = *piVar5;
            local_170 = *(undefined4 *)(iVar1 + 0xe8);
            local_16c = *(undefined4 *)(iVar1 + 0xec);
            local_168 = *(undefined4 *)(iVar1 + 0xf0);
            func_0012F7A0(&local_170,local_130);
            local_100 = local_170;
            local_fc = local_16c;
            local_f8 = local_168;
            func_00011CB0(local_f0,local_130);
            iVar1 = *piVar5;
            local_b0 = *(undefined4 *)(iVar1 + 0xf4);
            local_ac = *(undefined4 *)(iVar1 + 0xf8);
            local_a8 = *(undefined4 *)(iVar1 + 0xfc);
            cVar4 = func_001127A0(param_2,param_3,local_f0);
            if (cVar4 != '\0') {
              if (param_5 != (code *)0x0) {
                local_13c = piVar5 + -2;
                local_140 = param_1;
                (*param_5)(&local_140);
              }
              bVar3 = true;
            }
          }
          iVar1 = *piVar5;
          if (*(int *)(iVar1 + 0xe4) == 4) {
            local_158 = *(float *)(param_2 + 0x30);
            local_154 = *(float *)(param_2 + 0x34);
            local_150 = *(float *)(param_2 + 0x38);
            local_180 = *(float *)(iVar1 + 0xe8);
            local_17c = *(float *)(iVar1 + 0xec);
            local_178 = *(float *)(iVar1 + 0xf0);
            func_00110060(*(undefined4 *)(iVar1 + 0x2c),local_90);
            func_0012F7A0(&local_180,local_90);
            local_160 = local_180 - local_158;
            local_15c = local_178 - local_150;
            lVar6 = (longdouble)func_00131210(local_17c - local_154);
            lVar7 = (longdouble)func_00131220(param_3[2] * param_3[2] + *param_3 * *param_3);
            fVar2 = *(float *)(*piVar5 + 0xf4);
            lVar8 = (longdouble)func_0012E910(&local_160);
            if (((((float)lVar6 - param_3[1]) - *(float *)(*piVar5 + 0xf8) < D_001D27B8) &&
                ((lVar8 - (longdouble)(float)lVar7) - (longdouble)fVar2 < (longdouble)D_001D27B8))
               && (bVar3 = true, param_5 != (code *)0x0)) {
              local_134 = piVar5 + -2;
              local_138 = param_1;
              (*param_5)(&local_138);
            }
          }
        }
      }
      local_18c = local_18c + 1;
      piVar5 = piVar5 + 3;
    } while (local_18c != *(int *)(param_4 + 0x96c));
  }
  return;
}
