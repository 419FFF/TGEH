/* _func_000B9EE0: the closest attempt so far, 82.5% match, by autopilot; it belongs in src/auto/text_000B9390.cpp */

void func_000B9EE0(int param_1)
{
  int func_0009C590(...);
  extern char D_001D918C;
  int func_00110060(...);
  extern char D_00314414[];
  int func_0012E700(...);
  int func_001313C0(int);
  extern float D_00314338[];
  extern float D_001D2BB4;
  extern float D_001D4F88;
  extern undefined D_00314310;
  int func_0012F810(...);
  double func_00131210(int);
  int func_00103210(...);
  extern char D_001D9168;
  int func_00103990(...);
  extern float D_001D31C8;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  float local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  iVar1 = func_0009C590(((undefined *)&D_001D918C));
  func_00110060(*(undefined4 *)(iVar1 + 0x2c),local_90);
  func_00110060(*(undefined4 *)(*(int *)(((undefined *)&D_00314414) + param_1 * 0x1f0) + 0x2c),local_50);
  func_0012E700(local_a0,local_20,local_60);
  iVar1 = func_001313C0((int)(*(undefined4 *)(((undefined *)&D_00314338) + param_1 * 4)));
  iVar3 = iVar1 % 10;
  local_cc = (*(float *)(((undefined *)&D_00314338) + param_1 * 4) - (float)iVar1) + D_001D2BB4;
  iVar1 = (iVar1 - iVar3) / 10;
  if (D_001D4F88 < local_cc) {
    local_cc = 0.99;
  }
  iVar4 = 0;
  do {
    func_0012E700(local_b0,local_a0,*(int *)(((undefined *)&D_00314310) + iVar4 * 4) + 0x48);
    func_0012F810(&local_c0,local_b0,*(undefined4 *)(((undefined *)&D_00314310) + iVar4 * 4));
    lVar5 = (longdouble)func_00131210((int)(local_c0));
    if (lVar5 < (longdouble)*(float *)(*(int *)(((undefined *)&D_00314310) + iVar4 * 4) + 0x54)) {
      lVar5 = (longdouble)func_00131210((int)(local_bc));
      if (lVar5 < (longdouble)*(float *)(*(int *)(((undefined *)&D_00314310) + iVar4 * 4) + 0x58)) {
        lVar5 = (longdouble)func_00131210((int)(local_b8));
        if (lVar5 < (longdouble)*(float *)(*(int *)(((undefined *)&D_00314310) + iVar4 * 4) + 0x5c)) {
          if ((iVar4 - iVar3 == 1) || ((iVar4 == 0 && (iVar3 == 9)))) {
            iVar3 = iVar3 + 1;
            local_cc = 0.0;
            if (iVar3 == 10) {
              iVar3 = 0;
              iVar1 = iVar1 + 1;
              if (param_1 == 0) {
                uVar2 = func_00103210(((undefined *)&D_001D9168),0);
                func_00103990(uVar2);
              }
            }
          }
          else if ((iVar4 - iVar3 == -1) || ((iVar4 == 9 && (iVar3 == 0)))) {
            iVar3 = iVar3 + -1;
            local_cc = 0.0;
            if (iVar3 == -1) {
              iVar1 = iVar1 + -1;
              iVar3 = 9;
              if (iVar1 < 0) {
                iVar3 = 0;
                iVar1 = 0;
              }
            }
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  *(float *)(((undefined *)&D_00314338) + param_1 * 4) = (float)iVar1 * D_001D31C8 + (float)iVar3 + local_cc;
  return;
}
