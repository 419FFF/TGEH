/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

void func_000E08C0(void)
{
    extern int D_00313AB8, D_0031FDE8[], D_0031FD00[];
    extern float D_0031FD18[];
    extern unsigned char g_waterMeshVisible[];
    extern char D_001DBAD0, D_001DBACC, D_001DBAC4, D_001DBABC, D_001DBAB4;
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    void func_00120E70(float, float, float, float);
    void func_00120E50(float, float);
    void func_00121990(char *, ...);
    int x;
    unsigned int i;
    int *ip;
    float *fp;

    func_00120E00(D_00313AB8);
    func_00120EA0(0, 1, 0, 0);
    func_00120ED0(4, 5);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120F80(1.7f, 1.7f);
    func_00120E70(1.0f, 0.5f, 0.5f, 1.0f);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120E50(25.0f, 400.0f);
    func_00121990(&D_001DBAD0);
    ip = D_0031FDE8;
    x = 0x7d;
    do {
        func_00120E50((float)x, 400.0f);
        func_00121990(&D_001DBACC, *ip);
        x += 0x1e;
        ip++;
    } while (x < 0x203);
    func_00120E50(25.0f, 420.0f);
    func_00121990(&D_001DBAC4);
    fp = D_0031FD18;
    x = 0x7d;
    do {
        func_00120E50((float)x, 420.0f);
        func_00121990(&D_001DBACC, (int)(*fp * 100.0f));
        x += 0x1e;
        fp++;
    } while (x < 0x203);
    func_00120E50(25.0f, 440.0f);
    func_00121990(&D_001DBABC);
    ip = D_0031FD00;
    x = 0x7d;
    do {
        func_00120E50((float)x, 440.0f);
        func_00121990(&D_001DBACC, *ip);
        x += 0x1e;
        ip++;
    } while (x < 0x131);
    func_00120E50(25.0f, 460.0f);
    func_00121990(&D_001DBAB4);
    i = 0;
    x = 0x7d;
    do {
        func_00120E50((float)x, 460.0f);
        func_00121990(&D_001DBACC, g_waterMeshVisible[i]);
        i++;
        x += 0x14;
    } while (x < 0x1f9);
}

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
void func_000E1120(void)
{
  extern int D_0031FE80, D_00308158, D_0031FE84, D_0031FEA4, D_0031FEA8, D_0031FE8C, D_0031FECC;
  extern int D_0031FEE4, D_0031FEDC, D_0031FEE0, D_0031FEE8, D_0031FEEC;
  extern int D_0031FE94, D_0031FE98, D_0031FE9C, D_0031FEA0;
  extern char D_001DBB54, D_0031FE40, D_001DBB44, D_001DBB34, D_001DBB24, D_001DBB14, D_001DBB04;
  extern char D_001D6B24, D_001D6B1C, D_001D6B14, D_001D6B0C;
  extern unsigned short D_0031151E;
  int func_00110300(...), func_00110060(...), func_00103210(...), func_0009CBE0(...), func_00110330(...);
  int h, s;
  h = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBB54, 0);
  D_0031FE80 = h;
  if (h == 0) return;
  func_00110060(h, &D_0031FE40);
  D_0031FE84 = 0;
  D_0031FEA4 = 0;
  D_0031FEA8 = 0;
  D_0031FE8C = 0;
  D_0031FECC = 0;
  D_0031FEE4 = func_00103210(&D_001DBB44);
  D_0031FEDC = func_00103210(&D_001DBB34);
  D_0031FEE0 = func_00103210(&D_001DBB24);
  D_0031FEE8 = func_00103210(&D_001DBB14);
  D_0031FEEC = func_0009CBE0(&D_001DBB04);
  D_0031151E |= 0x100;
  s = *(int *)(D_00308158 + 0x2c);
  D_0031FE94 = func_00110300(s, &D_001D6B24, 0);
  D_0031FE98 = func_00110300(s, &D_001D6B1C, 0);
  D_0031FE9C = func_00110300(s, &D_001D6B14, 0);
  D_0031FEA0 = func_00110300(s, &D_001D6B0C, 0);
  func_00110330(D_0031FE94, 1);
  func_00110330(D_0031FE98, 1);
  func_00110330(D_0031FE9C, 1);
  func_00110330(D_0031FEA0, 1);
}
#pragma optimize("", on)
void func_000E1270(int a0) {
    extern int D_0031FEC4;
    D_0031FEC4 = a0;
}

void func_000E1280(int a,int b,float c) {
 extern int D_0031FEE4,D_0031FEEC,D_0031FE8C; extern volatile float D_0031FEBC; extern int D_0031FE88,D_0031FE90;
 int func_001031A0(...); int func_00103960(...);
 D_0031FEBC=-c; D_0031FE88=a; D_0031FE90=b;
 func_001031A0(D_0031FEE4,0x3f800000);
 func_00103960(D_0031FEE4,D_0031FEEC,1);
 D_0031FE8C=5;
}

void func_000E12E0(void)
{
  extern unsigned char D_0031151C;
  extern char D_001DBB60;
  int func_0009C590(...);
  int func_00044C90(...);
  int func_000A4010(...);
  int func_0005F310(...);
  int local[3];
  int b;
  int v;
  b = D_0031151C;
  local[0] = 0;
  local[1] = 0;
  local[2] = 0x42c80000;
  v = func_0009C590(&D_001DBB60);
  func_00044C90(v, local);
  func_000A4010(b);
  func_0005F310(0);
}

