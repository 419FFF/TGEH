/* _func_00057610: the closest attempt so far, 66.2% match, by autopilot; it belongs in src/auto/text_00056D50.cpp */

longdouble func_00057610(int param_1, int param_2)
{
  float func_0004EF90(...);
  float func_00012070(float, float);
  extern float D_001D27B8;
  extern float D_001D386C;
  int func_0012F120(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  lVar3 = (longdouble)func_0004EF90(param_1);
  fVar1 = (float)lVar3;
  lVar3 = (longdouble)func_00012070(fVar1, *(undefined4 *)(param_2 + 0x8c));
  if (lVar3 <= (longdouble)D_001D27B8) {
    lVar2 = (longdouble)D_001D386C;
    if (lVar3 + lVar2 < (longdouble)D_001D27B8) {
      *(float *)(param_2 + 0x8c) = *(float *)(param_2 + 0x8c) + D_001D386C;
      local_a4 = (float)(lVar3 + lVar2);
      goto LAB_000028fb;
    }
    *(float *)(param_2 + 0x8c) = fVar1;
  }
  else {
    lVar2 = (longdouble)D_001D386C;
    if ((longdouble)D_001D27B8 < lVar3 - lVar2) {
      *(float *)(param_2 + 0x8c) = *(float *)(param_2 + 0x8c) - D_001D386C;
      local_a4 = (float)(lVar3 - lVar2);
      goto LAB_000028fb;
    }
    *(float *)(param_2 + 0x8c) = fVar1;
  }
  local_a4 = 0.0;
LAB_000028fb:
  func_0012F120(local_90);
  local_5c = *(undefined4 *)(param_2 + 100);
  local_60 = *(undefined4 *)(param_2 + 0x60);
  local_58 = *(undefined4 *)(param_2 + 0x68);
  local_94 = *(undefined4 *)(param_2 + 0x8c);
  local_a0 = 0;
  local_9c = 0x3f800000;
  local_98 = 0;
  func_00115170(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_2 + 0x90),local_50);
  func_0012F2E0(local_50,local_90);
  func_00068DA0(local_90,&local_a0,0);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_90,0);
  return (longdouble)local_a4;
}
