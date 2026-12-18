/* _func_00046EB0: the closest attempt so far, 88.3% match, by autopilot; it belongs in src/auto/text_000461D0.cpp */

void func_00046EB0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float *param_6)
{
  longdouble func_0012E910(float*);
  extern float D_001D27B0;
  void func_0012EA00(float*);
  longdouble lVar1;
  float local_8;
  float local_4;
  
  *(undefined4 *)(param_1 + 0x5f4) = param_4;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x5f0) = param_3;
  *(undefined4 *)(param_1 + 0x5ec) = param_2;
  *(undefined4 *)(param_1 + 0x5f8) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;
  local_8 = *param_6 - *(float *)(param_1 + 0x5d4);
  local_4 = param_6[2] - *(float *)(param_1 + 0x5dc);
  lVar1 = (longdouble)func_0012E910((float*)(&local_8));
  if ((longdouble)D_001D27B0 < lVar1) {
    func_0012EA00((float*)(&local_8));
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    *(float *)(param_1 + 0x5e0) = local_8;
    *(float *)(param_1 + 0x5e4) = local_4;
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined1 *)(param_1 + 0x5e9) = 0;
  return;
}
