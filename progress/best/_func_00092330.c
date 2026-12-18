/* _func_00092330: the closest attempt so far, 69.2% match, by autopilot; it belongs in src/auto/text_00091510.cpp */

void func_00092330(int param_1)
{
  int func_00115170(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_00306E4C;
  int func_00110060(...);
  int func_0012F2E0(...);
  extern int D_00306E38;
  extern float D_001D27B8;
  int func_00110420(...);
  extern undefined4 D_00306E48;
  extern int D_00306E3C;
  int func_00110480(...);
  extern int D_0030809C;
  int func_0011CFC0(...);
  extern int D_00306E40;
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  bool bVar4;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  func_00115170(*(undefined4 *)(D_00307DF8 + 0x98),D_00306E4C,local_90);
  func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
  func_0012F2E0(local_90,local_50);
  **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) = local_60;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) + 4) = local_5c;
  bVar4 = D_00306E38 != 0;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) + 8) = local_58;
  if (bVar4) {
    uVar1 = *(uint *)(param_1 + 0x15c);
    uVar2 = 0;
    if (3 < (int)uVar1) {
      pfVar3 = (float *)(*(int *)(param_1 + 0x160) + 0x78);
      do {
        if (pfVar3[-0x16] != D_001D27B8) goto LAB_00002f23;
        if (*pfVar3 != D_001D27B8) {
          uVar2 = uVar2 + 1;
          goto LAB_00002f23;
        }
        if (pfVar3[0x16] != D_001D27B8) {
          uVar2 = uVar2 + 2;
          goto LAB_00002f23;
        }
        if (pfVar3[0x2c] != D_001D27B8) {
          uVar2 = uVar2 + 3;
          goto LAB_00002f23;
        }
        uVar2 = uVar2 + 4;
        pfVar3 = pfVar3 + 0x58;
      } while (uVar2 < uVar1 - 3);
    }
    if (uVar2 < uVar1) {
      pfVar3 = (float *)(*(int *)(param_1 + 0x160) + 0x20 + uVar2 * 0x58);
      do {
        if (*pfVar3 != D_001D27B8) break;
        uVar2 = uVar2 + 1;
        pfVar3 = pfVar3 + 0x16;
      } while (uVar2 < uVar1);
    }
LAB_00002f23:
    if (uVar2 == uVar1) {
      D_00306E38 = 0;
      func_00110420(*(undefined4 *)(D_00306E48 + 0xe0),D_00306E3C);
      func_00110480(D_0030809C,D_00306E3C,8);
    }
  }
  if ((**(int **)(D_00307DF8 + 0x110) != 0x1b) && (D_00306E38 == 0)) {
    D_00306E38 = 10;
    func_0011CFC0(D_00306E40 + 0x54,0x3a83126f);
  }
  return;
}
