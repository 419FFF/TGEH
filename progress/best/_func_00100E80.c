/* _func_00100E80: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00100A60.cpp */

void func_00100E80(void)
{
  int func_000B5650(...);
  int func_00100D10(...);
  extern int D_003080AC;
  extern undefined4 D_002EEC00;
  extern undefined4 D_00307DF8;
  int func_00100C80(...);
  int func_00100C30(...);
  extern undefined4 D_001D29E0;
  extern volatile float D_001D27B8;
  extern undefined D_00324D70;
  extern undefined4 D_00324D68;
  extern char D_00324D64;
  int func_00103210(...);
  extern undefined D_001E5EDC;
  int func_00116800(...);
  extern undefined4 D_00307D04;
  int func_00103990(...);
  int func_00116820(...);
  int func_00100CF0(...);
  int func_00100CA0(...);
  int func_00100D60(...);
  extern int D_001E5ED8;
  char cVar1;
  undefined4 uVar2;
  longdouble lVar3;
  
  cVar1 = func_000B5650(6);
  if (cVar1 != '\0') {
    func_00100D10(0);
  }
  if (D_003080AC != 2) {
    if (D_002EEC00 != 6) {
      if ((**(int **)(D_00307DF8 + 0x110) == 3) && ((*(int **)(D_00307DF8 + 0x110))[0x5d] == 1))
      {
        lVar3 = (longdouble)func_00100C80();
        func_00100C30((float)(lVar3 - (longdouble)D_001D29E0));
        lVar3 = (longdouble)func_00100C80();
        if (lVar3 < (longdouble)D_001D27B8 != (lVar3 == (longdouble)D_001D27B8)) {
          if (D_00324D70 == '\0') {
            D_00324D68 = 0;
            D_00324D70 = '\x01';
            D_00324D64 = '\0';
          }
          else if (D_00324D64 != '\0') {
            uVar2 = func_00103210(*(undefined4 *)(((undefined *)&D_001E5EDC) + D_00324D68 * 4));
            func_00116800(D_00307D04);
            func_00103990(uVar2,0);
            func_00116820();
            D_00324D68 = D_00324D68 + 1 & 0x80000007;
            D_00324D64 = '\0';
            if ((int)D_00324D68 < 0) {
              D_00324D68 = (D_00324D68 - 1 | 0xfffffff8) + 1;
            }
          }
        }
      }
      else {
        D_00324D70 = '\0';
        lVar3 = (longdouble)func_00100C80();
        func_00100C30((float)(lVar3 + (longdouble)D_001D29E0));
      }
      lVar3 = (longdouble)func_00100CF0();
      func_00100CA0((float)(lVar3 + (longdouble)D_001D29E0));
      if (cVar1 == '\0') {
        lVar3 = (longdouble)func_00100D60();
        func_00100D10((float)(lVar3 + (longdouble)D_001D29E0));
      }
      return;
    }
    lVar3 = (longdouble)func_00100C80();
    func_00100C30((float)(lVar3 - (longdouble)D_001D29E0));
    lVar3 = (longdouble)func_00100C80();
    if (lVar3 < (longdouble)D_001E5ED8) {
      func_00100C30(D_001E5ED8);
    }
    lVar3 = (longdouble)func_00100C80();
    func_00100CA0((float)lVar3);
    lVar3 = (longdouble)func_00100C80();
    func_00100D10((float)lVar3);
    D_00324D70 = 0;
    return;
  }
  lVar3 = (longdouble)func_00100C80();
  func_00100C30((float)(lVar3 - (longdouble)D_001D29E0));
  lVar3 = (longdouble)func_00100CF0();
  func_00100CA0((float)(lVar3 - (longdouble)D_001D29E0));
  lVar3 = (longdouble)func_00100D60();
  func_00100D10((float)(lVar3 - (longdouble)D_001D29E0));
  return;
}
