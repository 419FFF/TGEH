/* _func_00093CA0: the closest attempt so far, 77.8% match, by autopilot; it belongs in src/auto/text_000934F0.cpp */

void func_00093CA0(int param_1)
{
  extern undefined4 D_00306E68;
  int func_00096230(undefined4);
  extern undefined4 D_001D27B0;
  int func_00096E40(void*);
  int func_00093BC0();
  int func_0009C7A0(void*, undefined*, int);
  extern undefined D_001D6BFC;
  int func_000688D0(...);
  int func_00131990(int);
  int func_0011BF40(int, int);
  int func_0011BDD0(int, int);
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  D_00306E68 = *(int *)(param_1 + 0x2c);
  iVar5 = func_00096230((undefined4)(D_00306E68));
  iVar4 = D_00306E68;
  *(int *)(D_00306E68 + 0xf8) = iVar5;
  uVar7 = 0;
  if (*(int *)(iVar5 + 0xc) != 0) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)(*(int *)(iVar4 + 0xf8) + 0x14);
      pfVar1 = (float *)(iVar3 + 4 + iVar5);
      pfVar2 = (float *)(iVar3 + 4 + iVar5);
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 0xc;
      *pfVar2 = *pfVar1 - D_001D27B0;
    } while (uVar7 < *(uint *)(*(int *)(iVar4 + 0xf8) + 0xc));
  }
  func_00096E40((void*)(param_1));
  func_00093BC0();
  func_0009C7A0((void*)(param_1), (undefined*)(((undefined *)&D_001D6BFC)), (int)(0));
  func_000688D0();
  func_00131990((int)(0x3fe0));
  if (*(int *)(D_00306E68 + 0x508) == 0) {
    uVar6 = func_0011BF40((int)(0x3ff0), (int)(0));
    *(undefined4 *)(D_00306E68 + 0x508) = uVar6;
    uVar6 = func_0011BDD0((int)(uVar6), (int)(0));
    *(undefined4 *)(D_00306E68 + 0x50c) = uVar6;
  }
  func_00131990((int)(0x3fe0));
  func_000688D0();
  return;
}
