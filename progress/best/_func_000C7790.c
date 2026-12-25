/* _func_000C7790: the closest attempt so far, 56.9% match, by deep-permuter; it belongs in src/auto/text_000C6D70.cpp */

void func_000C7790(float *param_1, float *param_2, float param_3, float param_4, int param_5, float param_6, float param_7, undefined4 param_8)
{
  int func_0012E7B0(...);
  extern float D_001D27B8;
  extern float D_001D27B0;
  void func_0012EE00(float *, const float *, const float *);
  float func_0012EA60(float *);
  int func_001378E0(...);
  extern undefined4 D_001D6784;
  float func_00131230(float);
  float func_00131250(float);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A70(...);
  extern float D_001D2C00;
  int func_00137A90(...);
  extern undefined4 D_003160A4;
  int func_00137AB0(...);
  float fVar1;
  extern undefined4 D_003160A0;
  float fVar2;
  longdouble lVar3;
  undefined4 new_var3;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 new_var2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float new_var;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  lVar3 = (longdouble) func_0012E7B0(param_1, param_2);
  local_5c = (*param_1) - (*param_2);
  local_88 = param_1[1] - param_2[1];
  local_54 = param_1[2] - param_2[2];
  if ((local_5c == D_001D27B8) && (local_54 == D_001D27B8))
  {
    local_8c = local_5c + D_001D27B0;
    local_84 = local_54;
  }
  else
  {
    local_84 = local_54 + D_001D27B0;
    local_8c = local_5c;
  }
  local_58 = local_88;
  func_0012EE00((float *) (&local_44), (const float *) (&local_5c), (const float *) (&local_8c));
  func_0012EE00((float *) (&local_5c), (const float *) (&local_8c), (const float *) (&local_44));
  func_0012EA60((float *) (&local_5c));
  func_0012EA60((float *) (&local_44));
  func_001378E0(3, 7);
  local_90 = 0;
  if (0 < param_5)
  {
    local_50 = param_7 - param_6;
    local_74 = (float) param_5;
    local_60 = ((float) lVar3) * D_001D6784;
    do
    {
      fVar1 = (float) local_90;
      local_90 = local_90 + 1;
      local_4c = ((fVar1 * local_50) / local_74) + param_6;
      local_48 = ((((float) local_90) * local_50) / local_74) + param_6;
      lVar3 = (longdouble) func_00131230(local_4c);
      local_68 = (float) lVar3;
      lVar3 = (longdouble) func_00131250(local_4c);
      local_70 = (float) lVar3;
      lVar3 = (longdouble) func_00131230(local_48);
      local_64 = lVar3;
      lVar3 = (longdouble) func_00131250(local_48);
      local_6c = (float) lVar3;
      local_8c = (local_70 * local_5c) + (local_44 * local_68);
      local_88 = (local_70 * local_58) + (local_40 * local_68);
      local_84 = (local_70 * local_54) + ((local_3c * local_68) * 1.0f);
      func_0012EA60((float *) (&local_8c));
      local_80 = (local_6c * local_5c) + (local_44 * local_64);
      local_7c = (local_6c * local_58) + (local_40 * local_64);
      if (!param_1)
      {
      }
      local_78 = (local_6c * local_54) + (local_3c * local_64);
      func_0012EA60((float *) (&local_80));
      local_38 = (local_8c * param_4) + (*param_2);
      local_34 = (local_88 * param_4) + param_2[1];
      local_30 = (local_84 * param_4) + param_2[2];
      local_2c = (local_8c * param_3) + (*param_1);
      local_28 = (local_88 * param_3) + param_1[1];
      local_24 = (local_84 * param_3) + param_1[2];
      local_20 = (local_80 * param_4) + (*param_2);
      local_1c = (local_7c * param_4) + param_2[1];
      local_18 = (local_78 * param_4) + param_2[2];
      local_14 = (local_80 * param_3) + (*param_1);
      local_10 = (local_7c * param_3) + param_1[1];
      local_c = (local_78 * param_3) + param_1[2];
      local_8 = fVar1 / local_74;
      local_4 = ((float) local_90) / local_74;
      func_00137A20();
      D_00332738 = local_38;
      D_0033273C = local_34;
      D_00332740 = local_30;
      func_00137A70(param_8);
      new_var = local_60 + D_003160A4;
      fVar1 = local_8 * D_001D2C00;
      new_var2 = D_003160A0;
      func_00137A90(fVar1 + new_var2, new_var);
      func_00137A20();
      D_00332738 = local_2c;
      D_0033273C = local_28;
      D_00332740 = local_24;
      func_00137A70(param_8);
      func_00137A90(fVar1 + new_var2, D_003160A4);
      func_00137A20();
      D_00332738 = local_20;
      D_0033273C = local_1c;
      new_var3 = D_003160A4;
      D_00332740 = local_18;
      func_00137A70(param_8);
      fVar2 = local_4 * D_001D2C00;
      func_00137A90(fVar2 + D_003160A0, local_60 + new_var3);
      func_00137A20();
      D_00332738 = local_20;
      D_0033273C = local_1c;
      D_00332740 = local_18;
      func_00137A70(param_8);
      func_00137A90(fVar2 + new_var2, local_60 + new_var3);
      func_00137A20();
      D_00332738 = local_2c;
      D_0033273C = local_28;
      D_00332740 = local_24;
      func_00137A70(param_8);
      func_00137A90(fVar1 + new_var2, new_var3);
      func_00137A20();
      D_00332738 = local_14;
      D_0033273C = local_10;
      D_00332740 = local_c;
      func_00137A70(param_8);
      func_00137A90(fVar2 + D_003160A0, new_var3);
    }
    while (local_90 < param_5);
  }
  func_00137AB0();
  return;
}
