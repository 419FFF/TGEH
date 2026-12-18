/* _func_000E7460: the closest attempt so far, 91.1% match, by autopilot; it belongs in src/auto/text_000E7120.cpp */

void func_000E7460(int param_1, char param_2)
{
  extern char D_00323E40;
  void func_00110060(int, void*);
  void func_0012F120(void*);
  int func_00115100(int, const char*);
  extern char D_001DC4A8;
  void func_00116800(int);
  extern int D_00307D04;
  void func_001155F0(int, int, void*);
  void func_00116820();
  void func_00115170(int, int, void*);
  extern int D_00307DF8;
  void func_0012F7A0(void*, void*);
  void func_0012E6D0(void*, void*, void*);
  float func_0012EA60(void*);
  void func_0012F6D0(void*, void*);
  float func_00131550(float);
  extern float D_001D27B8;
  extern float D_00323E38;
  extern float D_001E461C;
  extern float D_001D27EC;
  extern float D_001DC4A4;
  extern float D_001DC4A0;
  void func_00068DA0(void*, void*, int);
  extern float D_00323E3C;
  void func_0012F610(void*, void*);
  void func_001156D0(int);
  undefined4 uVar1;
  longdouble lVar2;
  longdouble lVar3;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_110 [64];
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  D_00323E40 = '\x01';
  func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (void*)(local_90));
  func_0012F120((void*)(local_110));
  uVar1 = func_00115100((int)(*(undefined4 *)(param_1 + 0x98)), (const char*)(((undefined *)&D_001DC4A8)));
  func_00116800((int)(D_00307D04));
  func_001155F0((int)(*(undefined4 *)(param_1 + 0x98)), (int)(uVar1), (void*)(local_110));
  func_00116820();
  func_00115170((int)(*(undefined4 *)(param_1 + 0x98)), (int)(uVar1), (void*)(local_d0));
  func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (void*)(local_50));
  local_130 = *(undefined4 *)(D_00307DF8 + 0xe8);
  local_12c = *(undefined4 *)(D_00307DF8 + 0xec);
  local_128 = *(undefined4 *)(D_00307DF8 + 0xf0);
  func_0012F7A0((void*)(&local_130), (void*)(local_50));
  local_120 = local_a0;
  local_11c = local_9c;
  local_118 = local_98;
  func_0012F7A0((void*)(&local_120), (void*)(local_90));
  func_0012E6D0((void*)(&local_14c), (void*)(&local_130), (void*)(&local_120));
  func_0012EA60((void*)(&local_14c));
  func_0012F6D0((void*)(&local_14c), (void*)(local_90));
  local_148 = 0.0;
  func_0012EA60((void*)(&local_14c));
  lVar2 = (longdouble)func_00131550(-(local_14c / local_144));
  if (param_2 == '\0') {
    lVar2 = (longdouble)D_001D27B8;
  }
  if (lVar2 <= (longdouble)D_00323E38) {
LAB_000024d5:
    if ((lVar2 < (longdouble)D_00323E38) &&
       (lVar3 = (longdouble)D_00323E38 - (longdouble)D_001E461C * (longdouble)D_001D27EC,
       D_00323E38 = (float)lVar3, lVar3 < lVar2)) {
      D_00323E38 = (float)lVar2;
    }
  }
  else {
    lVar3 = (longdouble)D_001E461C * (longdouble)D_001D27EC + (longdouble)D_00323E38;
    D_00323E38 = (float)lVar3;
    if (lVar2 < lVar3) {
      D_00323E38 = (float)lVar2;
      goto LAB_000024d5;
    }
  }
  if ((longdouble)D_00323E38 != lVar2) {
    D_00323E40 = '\0';
  }
  if (D_00323E38 <= D_001DC4A4) {
    if (D_00323E38 < D_001DC4A0) {
      D_00323E38 = -1.2217306;
    }
  }
  else {
    D_00323E38 = 1.2217306;
  }
  local_140 = 0;
  local_13c = 0x3f800000;
  local_138 = 0;
  local_134 = D_00323E38;
  func_00068DA0((void*)(local_110), (void*)(&local_140), (int)(0));
  func_00116800((int)(D_00307D04));
  func_001155F0((int)(*(undefined4 *)(param_1 + 0x98)), (int)(uVar1), (void*)(local_110));
  func_00116820();
  func_0012E6D0((void*)(&local_14c), (void*)(&local_130), (void*)(&local_120));
  func_0012EA60((void*)(&local_14c));
  func_0012F6D0((void*)(&local_14c), (void*)(local_90));
  local_14c = 0.0;
  func_0012EA60((void*)(&local_14c));
  lVar2 = (longdouble)func_00131550(local_148 / local_144);
  if (param_2 == '\0') {
    lVar2 = (longdouble)D_001D27B8;
  }
  if ((longdouble)D_00323E3C < lVar2) {
    lVar3 = (longdouble)D_001E461C * (longdouble)D_001D27EC + (longdouble)D_00323E3C;
    D_00323E3C = (float)lVar3;
    if (lVar3 <= lVar2) goto LAB_00002685;
    D_00323E3C = (float)lVar2;
  }
  if ((lVar2 < (longdouble)D_00323E3C) &&
     (lVar3 = (longdouble)D_00323E3C - (longdouble)D_001E461C * (longdouble)D_001D27EC,
     D_00323E3C = (float)lVar3, lVar3 < lVar2)) {
    D_00323E3C = (float)lVar2;
  }
LAB_00002685:
  if ((longdouble)D_00323E3C != lVar2) {
    D_00323E40 = '\0';
  }
  if (D_00323E3C <= D_001DC4A4) {
    if (D_00323E3C < D_001DC4A0) {
      D_00323E3C = -1.2217306;
    }
  }
  else {
    D_00323E3C = 1.2217306;
  }
  local_140 = 0x3f800000;
  local_13c = 0;
  local_138 = 0;
  local_134 = D_00323E3C;
  func_0012F610((void*)(&local_140), (void*)(local_110));
  func_00068DA0((void*)(local_110), (void*)(&local_140), (int)(0));
  func_00116800((int)(D_00307D04));
  func_001155F0((int)(*(undefined4 *)(param_1 + 0x98)), (int)(uVar1), (void*)(local_110));
  func_00116820();
  if ((param_2 == '\0') && (D_00323E40 != '\0')) {
    func_001156D0((int)(*(undefined4 *)(param_1 + 0x98)));
  }
  return;
}
