/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void func_000ECF20(char *name)
{
  extern int D_001E599C, D_00313B54, D_00311520, D_0032459C, D_00313B6C, D_00313A94, D_00307D08;
  extern char D_001DC980[], D_001DC97C[], D_001D76A4[], D_001DC974[], D_001DC96C[], D_001DC964[], D_001DC95C[], D_001DC954[];
  extern char D_001DC94C[], D_001DC944[], D_001DC93C[], D_001DC934[], D_001DC92C[], D_001DC924[], D_001DC91C[], D_001DC914[];
  extern char D_001DC90C[], D_001DC904[], D_001DC8FC[], D_001DC8F4[], D_001DC8EC[], D_001DC8DC[], D_001D29C7[];
  int func_00101610(...), func_0009A0D0(...), func_00104190(...), func_00068800(...), func_0011B4F0(...);
  int func_00131990(...), func_00116A90(...), func_000ECE40(...), func_0013B7E0(...), func_00105D10(...);
  int func_00116FB0(...), func_0009A160(...);
  int func_000ECB90(...);
  char buf[128];
  int mode;

  D_001E599C = -1;
  func_00101610();
  if (D_00313B54 != 2 && D_00313B54 != 1) {
    func_0009A0D0(2);
    func_00104190();
  }
  func_00068800(1);
  if (!func_0011B4F0(name, D_001DC980)) D_00311520 |= 0x8;
  else if (!func_0011B4F0(name, D_001DC97C)) D_00311520 |= 0x10;
  else if (!func_0011B4F0(name, D_001D76A4)) D_00311520 |= 0x20;
  else if (!func_0011B4F0(name, D_001DC974)) D_00311520 |= 0x40;
  else if (!func_0011B4F0(name, D_001DC96C)) D_00311520 |= 0x80;
  else if (!func_0011B4F0(name, D_001DC964)) D_00311520 |= 0x100;
  else if (!func_0011B4F0(name, D_001DC95C)) D_00311520 |= 0x200;
  else if (!func_0011B4F0(name, D_001DC954)) D_00311520 |= 0x400;
  else if (!func_0011B4F0(name, D_001DC94C)) D_00311520 |= 0x800;
  else if (!func_0011B4F0(name, D_001DC944)) D_00311520 |= 0x1000;
  else if (!func_0011B4F0(name, D_001DC93C)) D_00311520 |= 0x2000;
  else if (!func_0011B4F0(name, D_001DC934)) D_00311520 |= 0x4000;
  else if (!func_0011B4F0(name, D_001DC92C)) D_00311520 |= 0x8000;
  else if (!func_0011B4F0(name, D_001DC924)) D_00311520 |= 0x10000;
  else if (!func_0011B4F0(name, D_001DC91C)) D_00311520 |= 0x20000;
  else if (!func_0011B4F0(name, D_001DC914)) D_00311520 |= 0x40000;
  else if (!func_0011B4F0(name, D_001DC90C)) D_00311520 |= 0x80000;
  else if (!func_0011B4F0(name, D_001DC904)) D_00311520 |= 0x100000;
  else if (!func_0011B4F0(name, D_001DC8FC)) D_00311520 |= 0x200000;
  else if (!func_0011B4F0(name, D_001DC8F4)) D_00311520 |= 0x400000;
  else if (!func_0011B4F0(name, D_001DC8EC)) D_00311520 |= 0x800000;
  func_00131990(D_001DC8DC);
  D_0032459C = func_00116A90(4000, 1, 1);
  strcpy(buf, name);
  strcat(buf, ".sub");
  func_000ECE40(buf);
  mode = 0;
  if (D_00313B6C == 1) mode = D_00313B6C;
  else if (D_00313B6C == 2) mode = D_00313B6C;
  func_00131990(D_001DC8DC);
  func_0013B7E0(buf, 0, mode, func_000ECB90);
  func_00131990(D_001D29C7);
  func_00131990(D_001D29C7);
  func_00105D10(D_001D29C7);
  func_00116FB0(D_0032459C);
  if (D_00313B54 != 2 && D_00313B54 != 1) {
    *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A94 * 0x18 + 0x10) = 0;
    func_0009A160();
  }
  func_00068800(0);
}

void __fastcall func_000ED300(int self, int unused, float x, float y, float w, float h)
{
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float a[2], b[2], c[4];
  int d[21];
  d[0] = 2; d[1] = 2; d[2] = self; d[6] = 3; d[10] = 1; d[11] = 1; d[12] = 0; d[17] = 0; d[18] = 6; d[19] = 2;
  c[0] = c[1] = c[2] = c[3] = 1.0f;
  a[0] = 0.0f; a[1] = 0.0f;
  b[0] = 1.0f; b[1] = 1.0f;
  func_00133F30(d);
  func_0011E4A0(x, y, x + w, y + h, a, b, c, 1.0f);
  func_000688D0();
}

void func_000ED3F0(float x, float y, float w, float h, int *objs)
{
  extern float D_001D27EC;
  void __fastcall func_000ED300(int self, int unused, float x, float y, float w, float h);
  w = w * D_001D27EC;
  h = h * D_001D27EC;
  func_000ED300(objs[0], 0, x, y, w, h);
  func_000ED300(objs[1], 0, x + w, y, w, h);
  func_000ED300(objs[2], 0, x, y + h, w, h);
  func_000ED300(objs[3], 0, x + w, y + h, w, h);
}

void func_000ED480(void)
{
  extern char D_001D29C7, D_001D5CC4, D_001D788C, D_001DC9E4, D_001DC9CC, D_001DC9B4, D_001DC99C, D_001DC984;
  extern int D_003245F0, D_003245CC, D_003245AC, D_003245D0, D_003245B0, D_003245D4, D_003245B4, D_003245D8, D_003245B8;
  extern int D_003245A8, D_003245EC, D_00313B00, D_003245A4;
  int func_000688D0(...), func_00131780(...), func_00131990(...), func_00120BF0(...);
  int func_0011BF40(...), func_0011BDD0(...), func_0013B380(...), func_0006E860(...), func_0006E9B0(...);
  func_000688D0();
  func_00131780(&D_001D5CC4, &D_001D29C7);
  func_000688D0();
  func_000688D0();
  func_00131990(&D_001D788C);
  D_003245F0 = func_00120BF0(&D_001DC9E4);
  func_00131990(&D_001D29C7);
  func_000688D0();
  func_000688D0();
  D_003245CC = func_0011BF40(&D_001DC9CC, 0);
  D_003245AC = func_0011BDD0(D_003245CC, 0);
  D_003245D0 = func_0011BF40(&D_001DC9B4, 0);
  D_003245B0 = func_0011BDD0(D_003245D0, 0);
  D_003245D4 = func_0011BF40(&D_001DC99C, 0);
  D_003245B4 = func_0011BDD0(D_003245D4, 0);
  D_003245D8 = func_0011BF40(&D_001DC984, 0);
  D_003245B8 = func_0011BDD0(D_003245D8, 0);
  func_000688D0();
  D_003245A8 = 0;
  D_003245EC = func_0013B380(D_00313B00);
  D_003245A4 = 0;
  func_0006E860();
  func_0006E9B0();
  func_0006E860();
}

void func_000ED590(void)
{
  int func_000688D0(...);
  int func_00120DD0(...);
  extern undefined4 D_003245F0;
  extern undefined4 D_003245CC;
  int func_0011B990(...);
  extern undefined4 D_003245D0;
  extern undefined4 D_003245D4;
  extern undefined4 D_003245D8;
  int func_001317D0(...);
  extern undefined D_001D29C7;
  func_000688D0();
  func_000688D0();
  func_00120DD0(D_003245F0);
  func_000688D0();
  func_000688D0();
  *(short *)(D_003245CC + 0x2a) = *(short *)(D_003245CC + 0x2a) + -1;
  func_0011B990(D_003245CC);
  *(short *)(D_003245D0 + 0x2a) = *(short *)(D_003245D0 + 0x2a) + -1;
  func_0011B990(D_003245D0);
  *(short *)(D_003245D4 + 0x2a) = *(short *)(D_003245D4 + 0x2a) + -1;
  func_0011B990(D_003245D4);
  *(short *)(D_003245D8 + 0x2a) = *(short *)(D_003245D8 + 0x2a) + -1;
  func_0011B990(D_003245D8);
  func_000688D0();
  func_000688D0();
  func_001317D0(((undefined *)&D_001D29C7));
  func_000688D0();
  return;
}

void _func_000ED620(void)
{
  int _func_00120B80(...), _func_000ED3F0(...), _func_000B06B0(...), _func_0006E960(...), _func_00120BA0(...), _func_0006E8C0(...), _func_0006E860(...), _func_0006E870(...);
  char _func_0006E880(...), _func_0006E890(...);
  unsigned int _func_0013B380(...);
  extern int D_003245A4, D_003245A8, D_00313AF8, D_00313A94, D_00313B00, D_00313A70, D_003245AC;
  extern unsigned int D_003245EC;
  int iVar2;
  char cVar1;
  int v[4];
  int *p = &D_003245AC;

  v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0x3f800000;
  _func_00120B80(v, 0);
  if (D_003245A4 == 0) {
    _func_000ED3F0(0, 0, 0x44200000, 0x43f00000, p);
    iVar2 = _func_000B06B0();
    if ((*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313AF8 * 0x18) == 0) &&
        (*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313A94 * 0x18) == 0)) {
      if (_func_0013B380(D_00313B00) - D_003245EC <= 0x1d4c) goto LAB_skip;
    }
    D_003245A8 = 1;
  }
LAB_skip:
  _func_0006E960();
  _func_00120BA0();
  if (_func_0006E880() == 1) {
    iVar2 = D_003245A8;
    D_003245EC = _func_0013B380(D_00313B00);
    D_003245A4 = iVar2;
    if (iVar2 == 1) {
      D_00313A70 = 2;
    } else {
      _func_0006E860();
    }
  } else {
    cVar1 = _func_0006E890();
    if (cVar1 == 0 && D_003245A8 != D_003245A4)
      _func_0006E870();
  }
  _func_0006E8C0();
}

#pragma optimize("t", on)
void __fastcall _func_000ED750(int a)
{
    extern char D_001DCA6C[], D_001DCA60[], D_001DCA50[], D_001DCA3C[], D_001DCA24[], D_001DCA10[], D_001DCA00[], D_001DC9F0[];
    extern int D_00324648, D_0032464C, D_00324664;
    extern float D_0032465C, D_00324654, D_00324658, D_00324660;
    extern char *D_00324650;
    char *func_000AFD10(const char *);
    const char *s, *p, *start;
    switch(a) {
    case 8: D_00324650=func_000AFD10(D_001DCA6C); break;
    case 1: D_00324650=func_000AFD10(D_001DCA60); break;
    case 2: D_00324650=func_000AFD10(D_001DCA50); break;
    case 4: D_00324650=func_000AFD10(D_001DCA3C); break;
    case 0x40: D_00324650=func_000AFD10(D_001DCA24); break;
    case 0x200: D_00324650=func_000AFD10(D_001DCA10); break;
    case 0x100: D_00324650=func_000AFD10(D_001DCA00); break;
    case 0x80: D_00324650=func_000AFD10(D_001DC9F0); break;
    default: goto L;
    }
L:
    D_00324648=strlen(D_00324650);
    D_0032464C=0;
    *(volatile int *)&D_0032465C=0x43250000;
    D_00324654=485.0f;
    D_00324658=485.0f;
    D_00324660=485.0f;
    D_00324664=0;
}
#pragma optimize("", on)
void _func_000ED830(int a, int b, int c, int d, int e, int g)
{
  extern int D_0032464C, D_00324648;
  extern char *D_00324650;
  extern float D_00324654, D_0032465C, D_001D2800, D_001D27B0, D_001D27B8;
  float func_001219C0(char *);
  float func_00131210(float);
  int func_00137870(int, int, int, float);
  int func_00105510(int, int, int, int, int, int);
  char buf[0x400];
  int n;
  long double v;
  if (D_0032464C < 1)
    D_0032464C = D_00324648;
  n = D_0032464C - 1;
  memcpy(buf, D_00324650, n);
  buf[D_0032464C - 1] = 0;
  D_0032464C = n;
  v = func_001219C0(buf);
  v = func_00131210((float)(((long double)D_001D2800 - (v + (long double)D_00324654)) / (long double)D_0032465C));
  v = (long double)D_001D27B0 - v;
  if (v < (long double)D_001D27B8 || (long double)D_001D27B0 < v)
    v = (long double)D_001D27B8;
  func_00105510(a, b, c, func_00137870(0x3f800000, 0x3f800000, 0x3f800000, (float)((long double)D_001D27B0 - ((long double)D_001D27B0 - v) * ((long double)D_001D27B0 - v))), e, g);
}

void __cdecl _func_000ED920(void)
{
    int _func_00120E20(...), _func_00120E00(...), _func_00120EA0(...), _func_00120ED0(...), _func_00120F60(...), _func_00120F70(...), _func_00120F80(...), _func_001054B0(...), _func_00121990(...), _func_00105990(...), _func_000688D0(...);
    int _func_00120E50(float, float);
    extern int _D_00324650, _D_00313A74, _D_0032B70C, _D_003250F8, _D_00324648, _D_0032464C;
    extern float _D_001D27B0, _D_00329234, _D_00324660, _D_00324654;
    if (_D_00324650) {
        _func_00120E20(0, 0, 0x459c4000, 0x43f00000);
        _D_0032B70C = 0;
        _func_00120E00(_D_00313A74);
        _func_00120EA0(0, 1, 1, 0);
        _func_00120ED0(4, 5);
        _func_00120F60(0x3f4ccccd);
        _func_00120F70(0x3f4ccccd);
        _func_00120F80(0x3fe66666, 0x3fe66666);
        _func_00120E50((_D_001D27B0 - _D_00329234) * (double)_D_00324660 + _D_00329234 * (double)_D_00324654, 395.0f);
        _D_003250F8 = 0;
        _func_001054B0(_D_00324648);
        _D_0032464C = _D_00324648;
        _func_00121990(_D_00324650);
        _D_0032B70C = 0;
        if (_D_003250F8) _func_00105990();
        _func_000688D0();
        _func_00120E20(0, 0, 0x44200000, 0x43f00000);
    }
}

void func_000EDA30(void)
{
  extern int D_00324650, D_00324660, D_00324664;
  extern float D_00324654, D_001D2808, D_001D2800, D_0032465C, D_00324658;
  int func_00120F60(...), func_00120F70(...), func_00120E20(...);
  double func_001219C0(...);
  if (D_00324650) {
    D_00324660 = *(int *)&D_00324654;
    D_00324654 = D_00324654 - D_001D2808;
    func_00120F60(0x3f4ccccd);
    func_00120F70(0x3f4ccccd);
    func_00120E20(0,0,0x459c4000,0x43f00000);
    if (!(func_001219C0(D_00324650) + D_00324654 >= D_001D2800 - D_0032465C)) {
      D_00324664++;
      D_00324654 = D_00324658;
    }
    func_00120E20(0,0,0x44200000,0x43f00000);
  }
}

void _func_000EDBC0(float param_1, float param_2, float param_3, float param_4, char param_5)
{
  extern float D_00324640, D_001D27B0, D_001D27EC, D_003246E0, D_001D31C8;
  extern char D_001E59B8, D_001E59B0, D_001E59A8, D_00324670;
  extern int D_001E59A4, D_003246F8;
  int _func_0011BDD0(...), _func_00133F30(...), _func_0011E4A0(...);
  int unaff_EDI = 0;
  int local_64[3];
  float local_58;
  int l54, l50, l4c, l3c, l2c, l28, l24, l10, l0c, l08;
  float fVar1;
  int iVar2;

  if (D_00324640 < D_001D27B0 || (l54 = 1, param_5 != 0))
    l54 = 2;
  iVar2 = unaff_EDI * 0x14;
  l50 = l54;
  l4c = _func_0011BDD0(**(int **)(&D_001E59B8 + iVar2), 0);
  l3c = 3; l2c = 4; l28 = 5; l24 = 0; l0c = 6; l10 = 0; l08 = 2;
  _func_00133F30(&l54);
  local_64[0] = 0x3f800000; local_64[1] = 0x3f800000; local_64[2] = 0x3f800000;
  local_58 = D_00324640;
  if (param_5 != 0)
    local_58 = D_00324640 * D_001D27EC;
  if (D_001E59A4 == unaff_EDI || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == unaff_EDI)) {
    fVar1 = D_003246E0 * D_001D31C8;
    param_1 = param_1 - fVar1;
    param_3 = param_3 + fVar1;
    param_2 = param_2 - fVar1;
    param_4 = fVar1 + param_4;
  }
  _func_0011E4A0(param_1, param_2, param_3, param_4, &D_001E59A8 + iVar2, &D_001E59B0 + iVar2, local_64, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + iVar2) + 0x2a) -= 1;
}

extern undefined4 D_001D27EC;
extern undefined4 D_003246D4;
extern undefined4 D_001D27B0;
extern undefined4 D_001D27AC;
longdouble func_00131250(float param_1, float param_2);
void func_000EDBC0(float param_1, float param_2, float param_3, float param_4, int param_5);
void _func_000EDD30(float param_1, float param_2, float param_3, float param_4)
{
  // fld st, dword ptr [esp+0x10]; fsub st, dword ptr [esp+0x8]; fmul st, dword ptr [_D_001D27EC]
  float temp1 = param_3; // Assume param_3 is at esp+0x10 (or similar)
  float temp2 = param_1; // Assume param_1 is at esp+0x8 (or similar)
  float fVar5 = (temp1 - temp2) * D_001D27EC; 

  // fld st, dword ptr [esp+0x14]; fsub st, dword ptr [esp+0xc]; fmul st, dword ptr [_D_001D27EC]
  float temp3 = param_4; // Assume param_4 is at esp+0x14
  float temp4 = param_2; // Assume param_2 is at esp+0xc (or similar)
  float fVar1 = (temp3 - temp4) * D_001D27EC;

  // fld st, dword ptr [esp]; fadd st, dword ptr [esp+0x8]; ffstp dword ptr [esp+0x14], st
  float p1_new = fVar5 + param_1; 
  
  // fld st, dword ptr [esp+0x10]; fadd st, dword ptr [esp+0xc]; ffstp dword ptr [esp+0x8], st
  float p2_new = fVar1 + param_2;

  // fld st, dword ptr [_D_003246D4]; fld st, dword ptr [_D_003246D4]
  float fVar2 = D_003246D4; 
  if (D_001D27B0 < D_003246D4) { // Original: fcomp st, dword ptr [_D_001D27B0]; fnstsw ax; test ah, 0x41; jne short 0xe6c
    fVar2 = D_001D27B0;
  }

  // lVar3 calculation:
  longdouble lVar3 = (longdouble)func_00131250(fVar2 * D_001D27AC, fVar5);

  // Replicating the arithmetic structure for lVar3:
  lVar3 = ((longdouble)D_001D27B0 - (lVar3 + (longdouble)D_001D27B0) * (longdouble)D_001D27EC) 
          + (longdouble)D_001D27B0;

  // lVar4 calculation:
  longdouble lVar4 = (longdouble)fVar1 * lVar3; 

  // fVar5 update:
  float fVar5_new = (float)(lVar3 * (longdouble)fVar5);

  // temp_var and temp_var2 calculations:
  float temp_var = param_1 - fVar5_new; 
  float temp_var2 = (param_2 - lVar4) / 2.0f; 

  // final_var calculation (unused in the call below, but keeping structure):
  float final_var = (param_1 - temp_var) + (param_2 - lVar4); 

  func_000EDBC0(temp_var, temp_var2, fVar5_new + param_1, 
                 (float)((longdouble)param_2 - lVar4), 0);
}

int __fastcall func_000EDE10(int a) {
  switch (a) {
  case 2: return 6;
  case 4: return 1;
  case 5: return 2;
  case 6: return 3;
  case 7: return 4;
  case 8: return 5;
  case 9: return 7;
  default: return 0;
  }
}

void func_000EDE70(void)
{
  void func_0012F120(...), func_0012FE20(...), func_001105E0(...);
  extern int D_003246C0, D_003246C4, D_003246C8, D_003246F0;
  extern int D_0032460C, D_003246BC, D_00324600;
  __declspec(align(16)) char local[0x40];

  func_0012F120(local);
  func_0012FE20(local, 0, 0x40490fd0, 0);
  *(int *)(local + 0x30) = D_003246C0;
  *(int *)(local + 0x34) = D_003246C4;
  *(int *)(local + 0x38) = D_003246C8;
  func_001105E0(D_003246F0, local, 0);
  func_0012F120(local);
  func_0012FE20(local, D_003246BC, D_0032460C, 0);
  func_001105E0(D_00324600, local, 0);
}

