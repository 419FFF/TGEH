/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

void func_000E0C10(void)
{
  int func_001383B0(...);
  int func_00120E00(...);
  extern undefined4 D_00313AB8;
  int func_00120EA0(...);
  int func_00120ED0(...);
  void func_00120E70(float, float, float, float);
  int func_00120F60(...);
  int func_00120F70(...);
  int func_00120F80(...);
  extern undefined4 D_00313EF4;
  extern float D_001D29F4;
  extern float D_00313EF8;
  char func_000B5650(int);
  void func_00120E50(float, float);
  int func_001313C0(float);
  extern float D_001D27D4;
  int func_00121990(...);
  extern char D_001DA8BC;
  int get_localized_string(...);
  extern char D_001DBB00;
  extern float D_001D31C8;
  extern float D_00313EFC;
  extern float D_001DBAFC;
  extern float D_001DBAF8;
  extern float D_001D4D30;
  extern float D_001DBAF4;
  extern float D_001D31D0;
  extern float D_001D2808;
  extern float D_001D314C;
  extern float D_001D4D34;
  extern char D_001DBAEC;
  extern float D_001D3340;
  extern char D_001DBAE8;
  extern char D_001D9B80;
  extern char D_001DBAE0, D_001DBAD8;
  extern char D_001D53CC;
  extern char D_00313F0C;
  extern char D_00313EE8;
  extern char D_001D5400;
  extern char D_001D5404;
  char cVar1;
  int uVar2;
  undefined4 uVar3;
  float fVar6;
  
  func_001383B0();
  func_00120E00(D_00313AB8);
  func_00120EA0(1,1,0,0);
  func_00120ED0(4,5);
  func_00120E70(1.0f,1.0f,1.0f,1.0f);
  func_00120F60(0x3fd9999a);
  func_00120F70(0x3fd9999a);
  func_00120F80(0x3fd9999a,0x3fd9999a);
  switch(D_00313EF4) {
  case 3:
    if (D_00313EF8 > D_001D29F4) {
      if (func_000B5650(2)) func_00120E50(320.0f, 184.0f);
      else func_00120E50(320.0f, 232.0f);
      uVar3 = func_001313C0(D_001D27D4 - D_00313EF8);
      func_00121990(&D_001DA8BC,uVar3);
      return;
    }
    break;
  case 4:
    if (func_000B5650(2)) func_00120E50(320.0f, 184.0f);
    else func_00120E50(320.0f, 232.0f);
    uVar3 = get_localized_string(&D_001DBB00);
    func_00121990(uVar3);
    return;
  case 5:
    if (D_00313EFC > D_001D31C8) {
      return;
    }
    if (D_00313EFC > D_001DBAFC) {
      fVar6 = D_001D31C8 - D_00313EFC;
      goto scale;
    }
    if (D_00313EFC > D_001DBAF8) {
      uVar2 = func_001313C0((D_00313EFC - D_001D4D30) * D_001DBAF4);
      fVar6 = (float)(uVar2 & 1);
      goto draw;
    }
    if (D_00313EFC > D_001D31D0) {
      fVar6 = D_00313EFC - D_001D31D0;
scale:
      fVar6 *= D_001D2808;
draw:
      if (fVar6 > D_001D314C) {
        func_00120E00(D_00313AB8);
        func_00120EA0(1,1,0,0);
        func_00120ED0(4,5);
        func_00120E70(1.0f,1.0f,1.0f,1.0f);
        float scaled = fVar6 * D_001D4D34;
        func_00120F60(*(int*)&scaled);
        func_00120F70(*(int*)&scaled);
        func_00120F80(*(int*)&scaled,*(int*)&scaled);
        func_00120E50(320.0f,232.0f);
        uVar3 = get_localized_string(&D_001DBAEC);
        func_00121990(uVar3);
      }
    }
    if (D_00313EFC < D_001D2808) {
      func_00120E50(320.0f,232.0f);
      uVar3 = func_001313C0(D_00313EFC + D_001D3340);
      func_00121990(&D_001DBAE8,uVar3);
      return;
    }
    break;
  case 6:
    func_00120E50(320.0f,232.0f);
    uVar3 = get_localized_string(&D_001D9B80);
    func_00121990(uVar3);
    return;
  case 7:
    func_00120E50(320.0f,232.0f);
    cVar1 = func_000B5650(8);
    if (cVar1 != '\0') {
      uVar3 = get_localized_string(&D_001DBAE0);
      func_00121990(uVar3);
      return;
    }
    uVar3 = get_localized_string(&D_001DBAD8);
    func_00121990(uVar3);
    return;
  case 8:
    func_00120E50(320.0f,176.0f);
    uVar3 = get_localized_string(&D_001D53CC);
    func_00121990(uVar3);
    func_00120E50(320.0f,232.0f);
    if (D_00313F0C != '\0') {
      if (D_00313EE8 & 1) func_00120E70(1.0f,1.0f,1.0f,1.0f);
      else func_00120E70(0.5f,0.5f,0.5f,1.0f);
      uVar3 = get_localized_string(&D_001D5400);
      func_00121990(uVar3);
      func_00120E50(320.0f,280.0f);
      func_00120E70(0.5f,0.5f,0.5f,1.0f);
      uVar3 = get_localized_string(&D_001D5404);
      func_00121990(uVar3);
      return;
    }
    func_00120E70(0.5f,0.5f,0.5f,1.0f);
    uVar3 = get_localized_string(&D_001D5400);
    func_00121990(uVar3);
    func_00120E50(320.0f,280.0f);
    if (D_00313EE8 & 1) func_00120E70(1.0f,1.0f,1.0f,1.0f);
    else func_00120E70(0.5f,0.5f,0.5f,1.0f);
    uVar3 = get_localized_string(&D_001D5404);
    func_00121990(uVar3);
  }
  return;
}

void func_000E1070(void) {
 extern int D_001E556C; extern int D_00313AB8; extern char D_001DBAE8;
 int func_001383B0(...); int func_00120E00(...); int func_00120EA0(...); int func_00120ED0(...);
 int func_00120E70(...); int func_00120F60(...); int func_00120F70(...); int func_00120F80(...);
 int func_00120E50(...); int func_00121990(...);
 if(D_001E556C==-1)return;
 func_001383B0(); func_00120E00(D_00313AB8);
 func_00120EA0(1,1,0,0); func_00120ED0(4,5);
 func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
 func_00120F60(0x3fd9999a); func_00120F70(0x3fd9999a); func_00120F80(0x3fd9999a,0x3fd9999a);
 func_00120E50(0x43a00000,0x43680000);
 func_00121990(&D_001DBAE8,D_001E556C);
}

void func_000E1110(int a0) {
    extern int D_001E556C;
    D_001E556C = a0;
}

#pragma optimize("g", on)
#pragma optimize("a", on)
