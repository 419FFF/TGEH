/* _func_000CAFA0: the closest attempt so far, 57.2% match, by autopilot; it belongs in src/auto/text_000CAA90.cpp */

void func_000CAFA0(int param_1, int param_2, int param_3)
{
  unsigned int func_000CAD00(int param_1, int param_2, int param_3, int param_4, char param_5);
  extern undefined4 D_0031A9FC;
  extern undefined4 D_0031AA00;
  extern undefined4 D_0031A9F8;
  extern undefined4 D_0031AA04;
  extern undefined4 D_0031AC70;
  extern undefined4 D_0031AC74;
  int func_001031C0(...);
  extern undefined4 D_00318D14;
  extern undefined D_001DAA10;
  int func_00103990(...);
  extern float D_001E4AC0[];
  extern float D_001E4ADC[];
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = func_000CAD00((int)(param_1), (int)(-param_2), (int)(0), (int)(param_3), (char)(1));
  if (cVar1 != '\0') {
    D_0031A9FC = (float)(param_2 * 6);
    D_0031AA00 = (float)(param_3 * 6);
    D_0031A9F8 = 4;
    D_0031AA04 = param_1;
    D_0031AC70 = -D_0031A9FC;
    D_0031AC74 = -D_0031AA00;
    uVar2 = func_001031C0(D_00318D14,((undefined *)&D_001DAA10),0);
    func_00103990(uVar2);
    *(float *)(((undefined *)&D_001E4AC0) + param_1 * 4) = (float)param_2 + *(float *)(((undefined *)&D_001E4AC0) + param_1 * 4)
    ;
    *(float *)(((undefined *)&D_001E4ADC) + param_1 * 4) = (float)param_3 + *(float *)(((undefined *)&D_001E4ADC) + param_1 * 4)
    ;
    func_000CAD00((int)(param_1), (int)(-param_2), (int)(0), (int)(param_3), (char)(0));
  }
  return;
}
