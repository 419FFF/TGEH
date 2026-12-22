/* 4 functions from 0x00074760 to 0x00075617, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "replace_string.h"

struct MenuItem
{
  char *text;
  int action;
  int unk_0x8;
};

extern unsigned char *D_00313BAC;
extern float D_001D5704;
extern float D_001D27FC;
int func_00131410(float);
int func_00103430(int);
int func_000B0E80(int, int);
int func_0009F0C0(int);
int func_00071140(void);
extern int D_002FA548, D_002FA59C, D_002FA588, D_002FA4FC, D_002FA544, D_002FA550;
extern unsigned char D_0031151B, D_00311516, D_00311515, D_0031151A;
extern unsigned short D_00311518;
extern int D_00313A70;
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
void func_00074760(unsigned int param_1)
{
  int get_localized_string(...);
  extern char D_001D60CC;
  int func_00073410(...);
  extern int D_002FA3A8, D_002FA574, D_002FA558;
  int func_00073B40(...);
  if (param_1 == 0xffffffff) {
    if (*D_00313BAC == 0) get_localized_string(&D_001D60CC);
    func_00073410();
    if (D_00313BAC[0x106c] == 0) get_localized_string(&D_001D60CC);
    func_00073410();
    if (D_00313BAC[0x20d8] == 0) {
      get_localized_string(&D_001D60CC);
      func_00073410();
      return;
    }
    func_00073410();
  } else if (param_1 != 0xfffffffe && param_1 != 0xfffffffd) {
    if (param_1 & 4) {
      const char *a = *(const char **)(D_002FA3A8 + D_002FA574 * 0xc);
      const char *b = (const char *)get_localized_string(&D_001D60CC);
      D_002FA558 = D_002FA574;
      *(int *)(D_002FA3A8 + 4 + D_002FA574 * 0xc) = (strcmp(b, a) == 0) ? 0xc : 0xb;
      D_002FA558 = D_002FA558 - 2;
      func_00073B40(4);
      return;
    }
    if (param_1 & 2) func_00073B40(2);
  }
}

void func_00074900(int param_1)
{
  if (param_1 == -1) {
    func_00103430(D_002FA548);
    func_00103430(D_002FA59C);
    func_000B0E80(D_002FA588, 1);
    {
      unsigned char a = D_0031151B, b = D_00311516, c = D_00311515, d = D_0031151A;
      int e = *(int *)&D_00311518;
      int index = D_002FA588 * 0x106c + (int)D_00313BAC;
      func_0009F0C0(index);
      *(unsigned short *)&D_00311518 = (unsigned short)e;
      D_0031151A = d;
      D_0031151B = a;
      D_00311515 = c;
      D_00311516 = b;
      D_002FA4FC = 0x12;
    }
    return;
  }
  if (param_1 == -3 && D_002FA544 == D_002FA550 && func_00071140() == 0xb)
    D_00313A70 = *(unsigned char *)(D_002FA588 * 0x106c + 0x105c + (int)D_00313BAC);
}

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
  int func_00120E20(float,float,float,float);
  int func_00120E00(...);
  extern int D_00313AB8;
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(float);
  int func_00120F70(float);
  int func_00120F80(float,float);
  int func_00120E70(float,float,float,float);
  int get_localized_string(...);
  extern char D_001D5FBC;
  extern char D_001D5404;
  extern char D_001D5400;
  int func_00072400(...);
  int func_000B0F00(...);
  int func_000B0FA0(...);
  extern unsigned char D_002FA5BC;
  int func_00073B40(int);
  int nextState = 2;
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
        func_00120E20(130.0f,110.0f,380.0f,260.0f);
        func_00120E00(D_00313AB8);
        func_00120EA0(0,1,1,0);
        func_00120ED0(4,5);
        func_00120F60(0.75f);
        func_00120F70(0.75f);
        func_00120F80(1.5f,1.5f);
        func_00120E70(1.0f,1.0f,1.0f,1.0f);
        pcVar6 = (char *)get_localized_string(((char *)&D_001D5FBC));
        pcVar8 = local_200;
        char cVar1;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        func_00072400(local_200,get_localized_string(&D_001D5400),get_localized_string(&D_001D5404),0,D_002FA5E0);
        func_00120E20(0.0f,0.0f,640.0f,480.0f);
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
              signed char cVar1 = D_0031151B;
              signed char cVar2 = D_00311516;
              signed char cVar3 = D_00311515;
              signed char cVar4 = D_0031151A;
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

void func_00074EE0(unsigned int param_1) { if (param_1 == 0xffffffff) { int a=0,b=0,c=0; unsigned short *p=(unsigned short *)(D_00313BAC+0x2be); for (int n=0;n<6;n++,p+=0x15a) { unsigned char v=(unsigned char)*p; if(v&1)a++; if(v&2)a++; if(v&4)a++; if(v&8)a++; if(v&0x10)a++; if(v&0x20)a++; if(v&0x40)a++; if((signed char)v<0)a++; } p=(unsigned short *)(D_00313BAC+0x132a); for(int n=0;n<6;n++,p+=0x15a) { unsigned char v=(unsigned char)*p; if(v&1)b++; if(v&2)b++; if(v&4)b++; if(v&8)b++; if(v&0x10)b++; if(v&0x20)b++; if(v&0x40)b++; if((signed char)v<0)b++; } p=(unsigned short *)(D_00313BAC+0x2396); for(int n=0;n<6;n++,p+=0x15a) { unsigned char v=(unsigned char)*p; if(v&1)c++; if(v&2)c++; if(v&4)c++; if(v&8)c++; if(v&0x10)c++; if(v&0x20)c++; if(v&0x40)c++; if((signed char)v<0)c++; } int fa=func_00131410((float)a*D_001D5704*D_001D27FC); int fb=func_00131410((float)b*D_001D5704*D_001D27FC); int fc=func_00131410((float)c*D_001D5704*D_001D27FC); (void)fa;(void)fb;(void)fc; } }
