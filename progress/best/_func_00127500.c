/* _func_00127500: the closest attempt so far, 69.8% match, by autopilot; it belongs in src/auto/text_00127310.cpp */

void func_00127500(int param_1, uint param_2)
{
  extern float D_001D27FC;
  int func_0013AB30(...);
  int func_0013ADF0(...);
  int func_0013AC00(...);
  float fVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  
  if (*(int *)(param_2 + 0xbc) != 0) {
    uVar2 = 0;
    pfVar3 = (float *)(param_1 + 0x1e4);
    uVar4 = param_2;
    fVar1 = D_001D27FC;
    do {
      if (pfVar3[-0x20] == 0.0) {
        *(int *)(param_1 + 0x164 + uVar2 * 4) = *(int *)(param_2 + 0xbc);
        *(undefined4 *)(param_1 + 0x1e4 + uVar2 * 4) = *(undefined4 *)(param_2 + 0xc0);
        if (uVar2 < 0x20) goto LAB_0000228d;
        break;
      }
      if (*pfVar3 < fVar1) {
        fVar1 = *pfVar3;
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar2 < 0x20);
    func_0013AB30(*(undefined4 *)(param_1 + 0x164 + uVar4 * 4));
    func_0013ADF0(*(undefined4 *)(param_1 + 0x164 + uVar4 * 4));
    *(undefined4 *)(param_1 + 0x164 + uVar4 * 4) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined4 *)(param_1 + 0x1e4 + uVar4 * 4) = *(undefined4 *)(param_2 + 0xc0);
LAB_0000228d:
    func_0013AC00(*(undefined4 *)(param_2 + 0xbc),*(undefined4 *)(param_2 + 0xc0));
    *(undefined4 *)(param_2 + 0xbc) = 0;
  }
  return;
}
