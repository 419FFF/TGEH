/* _func_000842B0: the closest attempt so far, 83.1% match, by autopilot; it belongs in src/auto/text_00083B30.cpp */

void func_000842B0(int param_1, int param_2)
{
  extern undefined D_002FBBD8;
  int func_0010FB70(...);
  extern volatile D_002FBBE4[];
  extern volatile D_002FBBE0[];
  int func_0011FD20(...);
  int func_0011F920(...);
  extern undefined4 D_001E3F90;
  int func_001105E0(...);
  int func_00110000(...);
  int func_00095A30(...);
  int func_001206B0(...);
  int func_0011F960(...);
  int func_00110420(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x14;
  iVar1 = *(int *)(((undefined *)&D_002FBBD8) + iVar3);
  if (iVar1 != 0) {
    if ((param_1 != 4) && (param_1 != 0x18)) {
      func_0010FB70(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE4) + iVar3),3);
      func_0010FB70(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE0) + iVar3),3);
    }
    func_0011FD20();
    uVar2 = func_0011F920(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) - D_001E3F90;
    }
    func_001105E0(iVar1,param_2,0);
    func_00110000(iVar1);
    if (param_1 == 5) {
      *(float *)(param_2 + 0x38) = D_001E3F90 + *(float *)(param_2 + 0x38);
    }
    func_00095A30(iVar1);
    func_001206B0();
    func_0011F960(uVar2);
    if ((param_1 != 4) && (param_1 != 0x18)) {
      func_00110420(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE4) + iVar3));
      func_00110420(iVar1,*(undefined4 *)(((undefined *)&D_002FBBE0) + iVar3));
    }
  }
  return;
}
