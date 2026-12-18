/* _func_000749F0: the closest attempt so far, 92.2% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_00074760.cpp */

void func_000749F0(int param_1)
{
  extern unsigned char D_002FA5B8;
  extern unsigned char D_002FA5B9;
  extern unsigned char D_002FA5BA;
  extern unsigned char D_002FA5EC;
  int func_0013E469(...);
  extern char D_001D60D4;
  extern int D_002FA3C0;
  void __fastcall func_00073410(char *, int *);
  extern int D_002FA5E8;
  extern unsigned char D_002FA5B4;
  extern unsigned short D_00313A78;
  extern unsigned short D_00313A7A;
  extern unsigned char D_002FA5E5;
  extern unsigned char D_002FA5E4;
  extern int D_002FA5E0;
  int func_00072430(...);
  int func_000688D0(...);
  int func_00120E20(...);
  int func_00120E00(...);
  extern int D_00313AB8;
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(...);
  int func_00120F70(...);
  int func_00120F80(...);
  int func_00120E70(...);
  int func_000AFD10(...);
  extern char D_001D5FBC;
  extern char D_001D5404;
  extern char D_001D5400;
  int func_00072400(...);
  int func_000B0F00(...);
  int func_000B0FA0(...);
  extern unsigned char D_002FA5BC;
  int func_00073B40(int);
  const int nextState = 2;
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int uVar7;
  char *pcVar8;
  char local_280 [128];
  char local_200 [512];
  
  if (((D_002FA5B8 != '\0') || (D_002FA5B9 != '\0')) || (D_002FA5BA != '\0')) {
    D_002FA5EC = '\x01';
  }
  if (param_1 == -1) {
    func_0013E469(local_280,&D_001D60D4,D_002FA588 * 0x106c + D_00313BAC);
    func_00073410(local_280,(int *)(D_002FA3C0 + 0xc));
    const unsigned char *saves = D_00313BAC;
    int nameType = (signed char)saves[0x1062];
    int activeNameType = (unsigned char)D_00313A78;
    D_002FA5E8 = 0;
    D_002FA5B4 = 1;
    if ((((nameType != activeNameType) ||
         ((int)*(char *)(D_00313BAC + 0x1063) != (unsigned char)D_00313A7A)) ||
        (*(const unsigned short *)(saves + 0x1060) != D_00311518)) ||
       ((D_00313BAC[0x105d] != D_00311515 ||
        (D_002FA5E5 = 0, D_00313BAC[0x105e] != D_00311516)))) {
      D_002FA5E5 = 1;
    }
    D_002FA5E4 = 0;
    D_002FA5E0 = 0;
    return;
  }
  int state = D_002FA5E8;
  if (state >= nextState && param_1 == -3) {
    if (state > 5) {
    iVar5 = func_00071140();
    if (iVar5 == 0xb) {
      if (D_002FA5E4 != '\0') {
        func_000B0E80(D_002FA588,1);
        func_000B0FA0(3);
        D_002FA5E8 = nextState;
        D_002FA5E4 = 0;
        return;
      }
      D_00313A70 = *(unsigned char *)(D_002FA588 * 0x106c + 0x105c + D_00313BAC);
      return;
    }
    if (iVar5 == 7) {
      D_002FA5E4 = 1;
      return;
    }
    if ((iVar5 == 3) || (iVar5 == 4)) {
      func_00073B40(nextState);
      D_002FA550 = 0xe;
      D_002FA4FC = 0;
      D_002FA5E8 = 0;
      return;
    }
      return;
    }
    D_002FA5E8 = state + 1;
    return;
  }
    if (param_1 == -2) {
      if ((state == 1) && (D_002FA5EC != '\0')) {
        func_00072430();
        func_000688D0();
        func_00120E20(0x43020000,0x42dc0000,0x43be0000,0x43820000);
        func_00120E00(D_00313AB8);
        func_00120EA0(0,1,1,0);
        func_00120ED0(4,5);
        func_00120F60(0x3f400000);
        func_00120F70(0x3f400000);
        func_00120F80(0x3fc00000,0x3fc00000);
        func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
        pcVar6 = (char *)func_000AFD10(((char *)&D_001D5FBC));
        pcVar8 = local_200;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        func_00072400(local_200,func_000AFD10(&D_001D5400),func_000AFD10(&D_001D5404),0,D_002FA5E0);
        func_00120E20(0,0,0x44200000,0x43f00000);
        return;
      }
    }
    else if (param_1 != -3) {
      if ((param_1 & 4) != 0) {
        if (state == 0) {
        func_00103430(D_002FA548);
        func_00103430(D_002FA59C);
        D_002FA5E8 = 1;
        if ((D_002FA5E5 != '\0') && (D_002FA5EC != '\0')) {
          D_002FA5BC = 1;
          return;
        }
        func_000B0F00(D_002FA588);
        func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
        D_002FA5E8 = nextState;
        return;
        }
        {
          if (D_002FA5E5 != '\0') {
            if (D_002FA5E0 == 1) {
              func_000B0F00(D_002FA588);
              func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
            }
            else {
              func_000B0E80(D_002FA588,1);
              cVar1 = D_0031151B;
              cVar2 = D_00311516;
              cVar3 = D_00311515;
              cVar4 = D_0031151A;
              uVar7 = *(int *)&D_00311518;
              func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
              D_00311515 = cVar3;
              D_00311516 = cVar2;
              D_0031151A = cVar4;
              D_0031151B = cVar1;
              D_00311518 = (unsigned short)uVar7;
              D_002FA4FC = 0x12;
              D_00313A78 = (short)cVar4;
              D_00313A7A = (short)cVar1;
              func_000B0FA0(3);
            }
            D_002FA5E8 = nextState;
            D_002FA5EC = '\0';
          }
          D_002FA5BC = 0;
          return;
        }

      }
      if ((param_1 & 2) != 0) {
        D_002FA5BC = 0;
        func_00073B40(nextState);
        return;
      }
      int selection = D_002FA5E0;
      if ((param_1 & 0x40) && (selection != 0)) {
        D_002FA5E0 = selection - 1;
        return;
      }
      if (((char)param_1 < '\0') && (selection == 0)) {
        D_002FA5E0 = 1;
      }
    }
  return;
}
