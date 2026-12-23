/* _func_00061810: the closest attempt so far, 75.1% match, by autopilot; it belongs in src/auto/text_00061810.cpp */

void func_00061810(void)
{
  int func_00060980(...);
  int func_00060AA0(...);
  extern int D_00307D08;
  extern int D_00313AC4;
  extern int D_00313A90;
  extern float D_001D4F80;
  extern float D_001D386C;
  extern float D_001D27B8;
  extern float D_001D2BF4;
  extern int D_00313B34;
  extern int D_00313AD0;
  extern float D_001D2B60;
  void func_00110060(int, float *);
  extern int D_00313B60;
  extern float D_002EF408;
  extern float D_002EF40C;
  extern float D_002EF410;
  extern float D_002EF414;
  extern float D_002EF418;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_0012F610(...);
  int func_00130DD0(...);
  void func_001105E0(int, const float *, int);
  extern int D_00313A6C;
  void func_0012F0F0(float *);
  extern int D_00307DF8;
  int func_00110420(...);
  int func_00110480(...);
  int func_00110000(...);
  int func_000F8FA0(...);
  float fVar1;
  float fVar2;
  int iVar3;
  float local_6c;
  float local_68;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  func_00060980();
  func_00060AA0();
  local_68 = -*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AC4 * 0x18);
  fVar1 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A90 * 0x18);
  if ((D_001D4F80 < local_68) && (local_68 < D_001D386C)) {
    local_68 = 0.0;
  }
  if ((D_001D4F80 < fVar1) && (fVar1 < D_001D386C)) {
    fVar1 = D_001D27B8;
  }
  local_68 = local_68 * D_001D2BF4;
  fVar1 = fVar1 * D_001D2BF4;
  local_6c = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  fVar2 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  if ((D_001D4F80 < local_6c) && (local_6c < D_001D386C)) {
    local_6c = 0.0;
  }
  if ((D_001D4F80 < fVar2) && (fVar2 < D_001D386C)) {
    fVar2 = D_001D27B8;
  }
  local_6c = local_6c * D_001D2B60;
  fVar2 = fVar2 * D_001D2B60;
  func_00110060((int)(D_00313B60), (float *)(&local_50));
  D_002EF408 = D_002EF408 + local_68;
  D_002EF40C = D_002EF40C + fVar1;
  D_002EF410 = local_30 * fVar2 + local_50 * local_6c + D_002EF410;
  D_002EF414 = local_2c * fVar2 + local_4c * local_6c + D_002EF414;
  D_002EF418 = local_28 * fVar2 + local_48 * local_6c + D_002EF418;
  func_0012F120(&local_50);
  func_0012FE20(&local_50,0,D_002EF40C,0);
  local_5c = 0xbf800000;
  local_58 = 0;
  local_54 = 0;
  func_0012F610(&local_5c,&local_50);
  func_00130DD0(&local_50,&local_50,&local_5c,D_002EF408);
  func_00130DD0(local_40,local_40,&local_5c,D_002EF408);
  func_00130DD0(&local_30,&local_30,&local_5c,D_002EF408);
  local_20 = D_002EF410;
  local_1c = D_002EF414;
  local_18 = D_002EF418;
  func_001105E0((int)(D_00313B60), (const float *)(&local_50), (int)(1));
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A6C * 0x18) != 0) {
    func_0012F0F0((float *)(&local_50));
    iVar3 = *(int *)(D_00307DF8 + 0x2c);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      func_00110420(iVar3,**(undefined4 **)(iVar3 + 0x2c));
    }
    func_00110480(**(undefined4 **)(D_00313B60 + 0x2c),*(undefined4 *)(D_00307DF8 + 0x2c),8);
    func_001105E0((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (const float *)(&local_50), (int)(1));
    func_00110000(*(undefined4 *)(D_00307DF8 + 0x2c));
    func_000F8FA0(D_00307DF8);
  }
  return;
}
