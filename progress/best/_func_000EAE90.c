/* _func_000EAE90: the closest attempt so far, 84.7% match, by autopilot; it belongs in src/auto/text_000EA520.cpp */

void func_000EAE90(void)
{
  int func_0009C590(void *);
  extern char D_001DC750;
  void func_00110060(int, void *);
  extern int *D_00307DF8;
  extern char D_00323EE0;
  extern char D_00324520;
  void func_00115170(int, int, void *);
  extern int D_003244CC;
  void func_0012F7A0(void *, void *);
  float func_00131610(float, float);
  extern float D_00324540;
  extern float D_00324548;
  extern float D_0032456C;
  extern float D_00323F10;
  extern float D_00323F18;
  extern float D_00324570;
  float func_00131220(float);
  extern float D_00324558;
  extern float D_00324550;
  extern float D_00324574;
  extern int D_00323F20;
  void func_00056C00(int, void *);
  extern char D_00323F28;
  int *func_0009C7A0(int, void *, int);
  extern char D_001D2968;
  void func_000A22B0(int, int, int, int, int, float);
  extern float D_00324568;
  extern float D_00324180;
  extern int D_00324190;
  void func_000EA3E0(int);
  extern float D_001E461C;
  extern float D_001D27B8;
  extern float D_001D35FC;
  extern float D_001D3AE4;
  extern float D_001D9074;
  extern float D_001D29F4;
  extern float D_001D27EC;
  extern char D_001DC76C;
  extern char D_001DC760;
  extern float D_003244C4;
  extern char D_003244C0;
  float func_000A2310(int);
  extern char D_003241E0;
  extern int D_003244C8;
  void func_0012E5F0(void *, void *, void *);
  void func_0012ECA0(void *, float);
  void func_00011CB0(void *, void *);
  extern char D_003241A0;
  extern int D_003241D0;
  extern int D_003241D4;
  extern int D_003241D8;
  int func_001031C0(int, void *);
  extern char D_001DC758;
  void func_00103990(int, int);
  int func_000A2370(int);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  longdouble lVar6;
  float local_170;
  undefined4 local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_150 [48];
  float local_120;
  undefined4 local_11c;
  float local_118;
  undefined4 local_114;
  undefined1 local_110 [48];
  undefined1 local_e0 [16];
  undefined1 local_d0 [64];
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  iVar2 = func_0009C590((void *)(((undefined *)&D_001DC750)));
  func_00110060((int)(*(undefined4 *)(D_00307DF8 + 0x2c)), (void *)(((undefined *)&D_00323EE0)));
  func_00110060((int)(*(undefined4 *)(iVar2 + 0x2c)), (void *)(((undefined *)&D_00324520)));
  func_00115170((int)(*(undefined4 *)(iVar2 + 0x98)), (int)(D_003244CC), (void *)(local_150));
  local_170 = local_120;
  local_16c = local_11c;
  local_168 = local_118;
  local_164 = local_114;
  func_00110060((int)(*(undefined4 *)(iVar2 + 0x2c)), (void *)(local_90));
  func_0012F7A0((void *)(&local_170), (void *)(local_90));
  lVar6 = (longdouble)func_00131610(D_00324540, D_00324548);
  D_0032456C = (float)lVar6;
  lVar6 = (longdouble)func_00131610(D_00323F10 - local_170, D_00323F18 - local_168);
  D_00324570 = (float)lVar6;
  lVar6 = (longdouble)
          func_00131220((D_00323F18 - D_00324558) * (D_00323F18 - D_00324558) +
                         (D_00323F10 - D_00324550) * (D_00323F10 - D_00324550));
  D_00324574 = (float)lVar6;
  switch(D_00323F20) {
  case 0:
    func_00056C00((int)(iVar2), (void *)(((undefined *)&D_00323F28)));
    return;
  case 1:
    D_00323F20 = 2;
    puVar5 = (undefined4 *)func_0009C7A0((int)(iVar2), (void *)(((undefined *)&D_001D2968)), (int)(0));
    func_000A22B0((int)(iVar2 + 100), (int)(2), (int)(*puVar5), (int)(puVar5[1]), (int)(puVar5[2]), 0x3e4ccccd);
    D_00324568 = 0.0;
    D_00324180 = 0.0;
    return;
  case 2:
    if (D_00324190 == 0) {
      func_000EA3E0((int)(iVar2));
    }
    D_00324180 = D_00324180 + D_001E461C;
    if ((((D_001D27B8 < D_00324180) && (D_00324190 == 0)) && (D_001D35FC < D_00324574)) &&
       (((D_00324574 < D_001D3AE4 && (D_001D9074 < D_00324570)) &&
        ((D_00324570 < D_001D29F4 && (D_001D27EC < D_00324568)))))) {
      D_00323F20 = 3;
      D_00324568 = 0.0;
      return;
    }
    break;
  case 3:
    puVar5 = (undefined4 *)func_0009C7A0((int)(iVar2), (void *)(((undefined *)&D_001DC76C)), (int)(0));
    func_000A22B0((int)(iVar2 + 100), (int)(1), (int)(*puVar5), (int)(puVar5[1]), (int)(puVar5[2]), 0x3e4ccccd);
    puVar5 = (undefined4 *)func_0009C7A0((int)(iVar2), (void *)(((undefined *)&D_001DC760)), (int)(0));
    D_003244C4 = (float)*puVar5;
    D_003244C0 = 0;
    D_00323F20 = 4;
    return;
  case 4:
    iVar1 = iVar2 + 100;
    D_00324568 = 0.0;
    lVar6 = (longdouble)func_000A2310((int)(iVar1));
    if ((D_003244C0 == '\0') && ((longdouble)D_003244C4 <= lVar6)) {
      D_00324190 = 1;
      D_003241E0 = 0;
      func_00115170((int)(*(undefined4 *)(iVar2 + 0x98)), (int)(D_003244C8), (void *)(local_50));
      func_00115170((int)(*(undefined4 *)(iVar2 + 0x98)), (int)(D_003244CC), (void *)(local_110));
      func_0012E5F0((void *)(&local_160), (void *)(local_e0), (void *)(local_e0));
      func_0012ECA0((void *)(&local_160), 0x3f000000);
      func_00110060((int)(*(undefined4 *)(iVar2 + 0x2c)), (void *)(local_d0));
      func_00011CB0((void *)(((undefined *)&D_003241A0)), (void *)(local_d0));
      func_0012F7A0((void *)(&local_160), (void *)(local_d0));
      D_003241D0 = local_160;
      D_003241D4 = local_15c;
      D_003241D8 = local_158;
      D_003244C0 = '\x01';
      uVar3 = func_001031C0((int)(iVar2), (void *)(((undefined *)&D_001DC758)));
      func_00103990((int)(uVar3), (int)(0));
    }
    iVar4 = func_000A2370((int)(iVar1));
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)func_0009C7A0((int)(iVar2), (void *)(((undefined *)&D_001D2968)), (int)(0));
      func_000A22B0((int)(iVar1), (int)(2), (int)(*puVar5), (int)(puVar5[1]), (int)(puVar5[2]), 0x3e4ccccd);
      D_00323F20 = 2;
      D_00324180 = 0.0;
    }
  }
  return;
}
