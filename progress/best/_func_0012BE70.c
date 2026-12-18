/* _func_0012BE70: the closest attempt so far, 91.3% match, by autopilot; it belongs in src/auto/text_0012BD40.cpp */

void func_0012BE70(int param_1, int param_2)
{
  extern undefined D_00010000;
  int iVar1;
  
  *(uint *)(param_1 + 0xc) = (uint)*(byte *)(param_2 + 0x2c);
  iVar1 = (int)*(short *)(param_1 + 0xb2);
  if (*(short *)(param_1 + 0xb2) == 0) {
    iVar1 = *(int *)(param_2 + 0x28);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(param_1 + 0x30) = 0x40;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x20;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined **)(param_1 + 0x54) = ((undefined *)&D_00010000);
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if ((*(byte *)(param_1 + 0x9e) & 0xf) < 4) {
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  if ((*(byte *)(param_1 + 0x9e) & 0xf0) < 0x40) {
    *(undefined1 *)(param_1 + 0x85) = 0;
  }
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 6;
  return;
}
