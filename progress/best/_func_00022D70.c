/* _func_00022D70: the closest attempt so far, 6.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00022D70.cpp */

void func_00022D70(int param_1, uint *param_2)
{
  int func_000120B0(...);
  int func_00011D40(...);
  extern undefined4 D_001D29F4;
  int func_0004F290(...);
  int func_00014D90(...);
  int func_00110330(...);
  uint uVar1;
  longdouble lVar2;
  if (((int)*param_2 < 9) && (*(char *)(param_1 + 0x174) != '\0')) {
    *(undefined1 *)(param_1 + 0x174) = 0;
    func_000120B0(param_1 + 0x150,0x3f800000,1,1);
    lVar2 = (longdouble)func_00011D40(param_1);
    *(float *)param_2[0xac] = (float)((longdouble)*(float *)param_2[0xac] - lVar2);
    if (*(float *)param_2[0xac] < D_001D29F4 != (*(float *)param_2[0xac] == D_001D29F4)) {
      func_0004F290(param_1);
      *param_2 = 9;
      uVar1 = *param_2;
      if (param_2[0xaf] == 0) goto LAB_000020b8;
      func_00014D90(param_2[0xaf]);
      func_00110330(*(undefined4 *)(param_2[0xaf] + 0x2c),0);
      param_2[0xaf] = 0;
    }
  }
  uVar1 = *param_2;
  if (0xc < uVar1) return;
LAB_000020b8:
  return;
}
