/* _func_0005F110: the closest attempt so far, 72.5% match, by deep-permuter; it belongs in src/auto/text_0005EB20.cpp */

void func_0005F110(void)
{
  int func_00110420(...);
  extern int D_00313B60;
  int func_00110480(...);
  extern int D_002EED64;
  int func_00110060(...);
  extern float D_001D541C;
  extern undefined4 D_002EEC00;
  extern undefined4 D_002EECA0;
  int func_001105E0(...);
  int func_00110000(...);
  int func_0012ED50(...);
  extern float D_002EEF08;
  extern float D_002EEF00;
  int func_0012E5C0(...);
  extern float D_002EEF0C;
  extern float D_001D2B98;
  int func_00130620(...);
  extern float D_002EEF10;
  extern undefined4 D_002EEF14;
  extern undefined4 D_002EEE68;
  float __cdecl func_00131300(float);
  extern float D_002EEC50;
  extern float D_001D27B0;
  extern float D_002EECA8;
  extern float D_001D5410;
  longdouble lVar1;
  undefined1 local_90[48];
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50[32];
  undefined1 local_30[16];
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  func_00110420(D_00313B60, *(*((undefined4 **) (D_00313B60 + 0x2c))));
  func_00110480(*(*((undefined4 **) ((*((int *) (D_002EED64 + 0x2c))) + 0x2c))), D_00313B60, 8);
  func_00110060(*((undefined4 *) (D_002EED64 + 0x2c)), local_50);
  local_1c = local_1c + D_001D541C;
  D_002EEF10++;
  D_002EEF10--;
  func_00110060(D_00313B60, local_90);
  if ((D_002EEC00 == 1) || (D_002EECA0 == 1))
  {
    local_5c = local_1c;
    local_58 = local_18;
    local_60 = local_20;
    local_54 = local_14;
    func_001105E0(D_00313B60, local_90, 0);
    func_00110000(D_00313B60);
  }
  else
  {
    D_002EEF14++;
    D_002EEF14--;
    func_0012ED50((undefined *) (&D_002EEF08), local_30, -D_002EEF00);
    func_0012E5C0((undefined *) (&D_002EEF08), &local_20);
    D_002EEF0C = D_002EEF0C + D_001D2B98;
    func_00130620(local_90, (undefined *) (&D_002EEF08), &local_20, 0);
    local_5c = D_002EEF0C;
    local_58 = D_002EEF10;
    local_60 = D_002EEF08;
    local_54 = D_002EEF14;
    func_001105E0(D_00313B60, local_90, 0);
  }
  local_5c = D_002EEF0C;
  local_58 = D_002EEF10;
  local_60 = D_002EEF08;
  local_54 = D_002EEF14;
  func_001105E0(D_00313B60, local_90, 1);
  func_00110000(D_00313B60);
  D_002EEE68 = 0x41f00000;
  lVar1 = (longdouble) func_00131300(0x3f1c61aa);
  D_002EEC50 = (float) (((longdouble) D_001D27B0) / lVar1);
  D_002EECA8 = (float) ((((longdouble) D_001D27B0) / lVar1) * ((longdouble) D_001D5410));
  return;
}
