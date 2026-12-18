/* _func_000C4370: the closest attempt so far, 88.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4370(float param_1, float param_2, float param_3)
{
  extern char D_00315194, D_00315190, D_00315454;
  extern float D_00314F80, D_00314F84, D_00314F88;
  extern char D_00315198, D_0031519C, D_003151A0, D_003151A4, D_003151A8, D_003151AC;
  extern int D_00315C9C;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int func_00110330(...);
  int func_00110000(...);
  int func_00103990(...);
  char *pc = &D_00315194;
  int i = 0;
  float fv;
  __declspec(align(16)) float m[15];
  do {
    if (*pc == 0) {
      i = i * 0x2c;
      param_3 = 1.0f / param_3;
      *(float *)(&D_00315198 + i) = D_00314F80;
      *(float *)(&D_0031519C + i) = D_00314F84;
      *(float *)(&D_003151A0 + i) = D_00314F88;
      *(float *)(&D_003151A4 + i) = (param_1 * 1600.0f - D_00314F80) * param_3;
      *(float *)(&D_003151A8 + i) = ((param_2 * 1200.0f + 5000.0f) - D_00314F84) * param_3;
      fv = 50000.0f - D_00314F88;
      (&D_00315194)[i] = 1;
      *(float *)(&D_003151AC + i) = fv * param_3;
      func_0012F120(m);
      func_0012FE20(m, 0, 0, 0);
      m[12] = *(float *)(&D_00315198 + i);
      m[13] = *(float *)(&D_0031519C + i);
      m[14] = *(float *)(&D_003151A0 + i);
      func_001105E0(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), m, 0);
      func_00110330(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), 1);
      func_00110000(*(int *)(*(int *)(&D_00315190 + i) + 0x2c));
      func_00103990(D_00315C9C, 0);
      return;
    }
    pc += 0x2c;
    i++;
  } while ((int)pc < (int)&D_00315454);
}
