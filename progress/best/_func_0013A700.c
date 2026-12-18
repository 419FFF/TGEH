/* _func_0013A700: the closest attempt so far, 45.0% match, by autopilot; it belongs in src/auto/text_00139D80.cpp */

void func_0013A700(int param_1)
{
  int func_0012E6D0(...);
  extern char D_00332B60[];
  double func_0012E940(...);
  void func_0013A1B0(SndObj *obj, int mode);
  extern float D_001D27B0;
  extern float D_001D27EC;
  int func_0012EA60(...);
  double func_0012E8C0(...);
  extern char D_00332B50[];
  void func_0013A120(float);
  extern char D_00332B30[];
  extern float D_001D27B8;
  extern char D_00332B70[];
  extern float D_001D8FAC;
  extern int D_00332B18;
  extern float D_001DFA18;
  extern float D_001D290C;
  extern float D_001DFA14;
  int __stdcall func_001B0346(int, int);
  extern float D_001DFA10;
  int func_0013E3F4(...);
  void __stdcall func_001AF961(int, int);
  int func_0013A470(int);
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  longdouble lVar4;
  longdouble lVar5;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  func_0012E6D0(local_18,param_1 + 0x28,((undefined *)&D_00332B60));
  lVar4 = (longdouble)func_0012E940(local_18);
  fVar1 = (float)lVar4;
  if (lVar4 < (longdouble)*(float *)(param_1 + 0x5c)) {
    if (*(char *)(param_1 + 0x1d) == '\0') {
      func_0013A1B0((SndObj *)(param_1), (int)(*(undefined4 *)(param_1 + 0x24)));
    }
    if (fVar1 < *(float *)(param_1 + 0x58) == (fVar1 == *(float *)(param_1 + 0x58))) {
      local_1c = D_001D27B0 -
                 (fVar1 - *(float *)(param_1 + 0x58)) /
                 (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58));
      fVar2 = D_001D27B0;
    }
    else {
      local_1c = 1.0;
      fVar2 = (D_001D27B0 / *(float *)(param_1 + 0x58)) * fVar1;
      fVar2 = fVar2 * fVar2;
    }
    fVar2 = D_001D27B0 - fVar2 * D_001D27EC;
    func_0012EA60(local_18);
    lVar4 = (longdouble)func_0012E8C0(((undefined *)&D_00332B50),local_18);
    lVar4 = (lVar4 + (longdouble)D_001D27B0) * (longdouble)D_001D27EC;
    if (fVar1 < D_001D27B0 != (fVar1 == D_001D27B0)) {
      lVar4 = (longdouble)D_001D27EC;
    }
    lVar4 = (((longdouble)D_001D27B0 - (longdouble)fVar2) * lVar4 + (longdouble)fVar2) *
            (longdouble)local_1c;
    if (*(int *)(param_1 + 0x78) != 0) {
      lVar4 = lVar4 * (longdouble)*(float *)(*(int *)(param_1 + 0x78) + 0x18);
    }
    func_0013A120((float)(lVar4 * (longdouble)*(float *)(param_1 + 0x6c)));
    func_0012E8C0(((undefined *)&D_00332B30),local_18);
    if (*(float *)(param_1 + 0x74) == D_001D27B8) {
      lVar4 = (longdouble)D_001D27B0;
    }
    else {
      func_0012E6D0(local_c,((undefined *)&D_00332B70),param_1 + 0x48);
      lVar4 = (longdouble)func_0012E8C0(local_c,local_18);
      lVar4 = ((longdouble)D_001D8FAC -
              lVar4 * (longdouble)*(float *)(param_1 + 0x74) * (longdouble)D_00332B18) *
              (longdouble)D_001DFA18;
    }
    if (((*(byte *)(param_1 + 0x10) & 0x20) != 0) || (lVar4 != (longdouble)D_001D27B0)) {
      lVar5 = (longdouble)*(int *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0x68) < 0) {
        lVar5 = lVar5 + (longdouble)D_001D290C;
      }
      if (D_001DFA14 < (float)(lVar5 * lVar4)) {
        func_001B0346((int)(*(undefined4 *)(param_1 + 0x88)), (int)(0x2edef));
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      if ((float)(lVar5 * lVar4) < D_001DFA10) {
        func_001B0346((int)(*(undefined4 *)(param_1 + 0x88)), (int)(0xbc));
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      uVar3 = func_0013E3F4();
      func_001B0346((int)(*(undefined4 *)(param_1 + 0x88)), (int)(uVar3));
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else if ((*(char *)(param_1 + 0x1d) != '\0') && (*(int *)(param_1 + 0x24) != 0)) {
    func_001AF961((int)(*(undefined4 *)(param_1 + 0x88)), (int)(0xffffd8f0));
    func_0013A470((int)(param_1));
    return;
  }
  return;
}
