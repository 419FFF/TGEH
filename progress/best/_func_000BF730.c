/* _func_000BF730: the closest attempt so far, 76.3% match, by autopilot; it belongs in src/auto/text_000BF200.cpp */

void func_000BF730(int *param_1)
{
  int func_00110060(...);
  extern int D_00314D90;
  extern int D_00307DF8;
  extern undefined4 D_001D27B0;
  extern undefined4 D_00314E50;
  extern undefined4 D_001D322C;
  extern undefined4 D_00314E5C;
  int iVar1;
  undefined1 local_90 [48];
  float local_60;
  float local_58;
  undefined1 local_50 [48];
  float local_20;
  float local_18;
  
  if (param_1[0x3f] < 6) {
    func_00110060(*(undefined4 *)(D_00314D90 + 0x2c),local_50);
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_90);
    iVar1 = *param_1;
    if (((((iVar1 != 0xc) && (iVar1 != 0xb)) && (iVar1 != 0x17)) &&
        ((((iVar1 != 0 && (iVar1 != 1)) && ((iVar1 != 0xe && ((iVar1 != 0x13 && (iVar1 != 0xd))))))
         && (iVar1 != 0x11)))) &&
       (((iVar1 != 0x12 || (D_001D27B0 <= D_00314E50)) &&
        ((local_60 - local_20) * (local_60 - local_20) +
         (local_58 - local_18) * (local_58 - local_18) < D_001D322C)))) {
      *param_1 = 0x16;
      iVar1 = D_00307DF8;
      D_00314E5C = 0;
      if (*(char *)(D_00307DF8 + 0x175) == '\0') {
        *(int *)(D_00307DF8 + 0x160) = D_00314D90;
        *(undefined1 *)(iVar1 + 0x174) = 1;
        *(undefined4 *)(iVar1 + 0x178) = 0;
        *(undefined4 *)(iVar1 + 0x16c) = 0x3f800000;
      }
    }
  }
  return;
}
