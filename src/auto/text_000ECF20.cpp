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

#pragma optimize("p", on)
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
#pragma optimize("", on)
void func_000ED3F0(float x, float y, float w, float h, int *objs)
{
  extern float D_001D27EC;
  void __fastcall func_000ED300(int self, int unused, float x, float y, float w, float h);
  w = (float)((double)w * 0.5f);
  h = (float)((double)h * 0.5f);
  func_000ED300(objs[0], 0, x, y, w, h);
  float right = (float)((double)w + x);
  func_000ED300(objs[1], 0, right, y, w, h);
  float bottom = (float)((double)h + y);
  func_000ED300(objs[2], 0, x, bottom, w, h);
  func_000ED300(objs[3], 0, right, bottom, w, h);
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

#pragma optimize("p", on)
