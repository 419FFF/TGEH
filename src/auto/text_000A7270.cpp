/* 13 functions from 0x000A7270 to 0x000A81DF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void _func_000A7270(void)
{
 extern int D_00312C44, D_00312C40, D_00312D78, D_00313A64, D_00313AC0, D_00313B10, D_00313B38, D_00313ABC, D_00313A80, D_00313A6C, D_00313A94, D_00312C34, D_00313B6C, D_00313A9C;
 char func_0006E880(void), func_0006E890(void), func_000A6910(void), func_000A6990(int), func_000A69C0(void);
 extern char D_001D29C7, D_001D76BC, D_001D76C4;
 char __fastcall func_000A6970(int);
 int func_0006E870(void), func_0006E8C0(void), func_0006F410(void), func_000A69E0(void), func_000A6A40(void), func_000688D0(void), func_00071140(void);
 int func_00131780(...), func_000AFB90(...), func_001317D0(...), func_00064B50(...);
 void __fastcall func_000A6F80(unsigned int);
 unsigned int cur; int r; short s; int *tab; int a, b; char c;
 if (func_0006E880() == 1) {
  cur = D_00312C44;
  func_000A6F80(cur);
 } else if (!func_0006E890()) {
  cur = D_00312C44;
  if (cur != D_00312C40) {
   switch (cur) {
   case 10: case 12: case 13: case 14: case 16:
    func_000A6F80(cur);
    break;
   default:
    func_0006E870();
   }
  }
 }
 func_0006F410();
 func_0006E8C0();
 switch (D_00312C40) {
 case 0:
  if (func_000A6910() == 1 || func_000A6990(0x4e2) == 1) D_00312C44 = 1;
  break;
 case 3:
  if (func_000A6990(0x4e2) == 1) D_00312C44 = 10;
  break;
 case 4:
  if (func_000A6970(D_00313A80) == 1 || (s = *(short *)(*(int *)(D_00312D78 + 0x10) + 0x10 + D_00313A64 * 0x18)) == -1) {
   func_000A69E0();
  } else if (func_000A6970(D_00313A6C) == 1 || s == 1) {
   func_000A6A40();
  } else if (func_000A6970(D_00313ABC) == 1) {
   switch (D_00312C34) {
   case 0: D_00313B6C = 0; D_00312C44 = 0xb; break;
   case 1: D_00313B6C = 1; D_00312C44 = 0xb; break;
   case 2: D_00313B6C = 2; D_00312C44 = 0xb; break;
   case 3: D_00313B6C = 3; D_00312C44 = 0xb; break;
   case 4: D_00313B6C = 4; D_00312C44 = 0xb; break;
   }
  }
  break;
 case 0xb:
  func_000688D0();
  func_00131780(&D_001D76C4, &D_001D29C7);
  D_00313A9C = func_000AFB90(&D_001D76BC);
  func_001317D0(&D_001D29C7);
  func_000688D0();
  D_00312C40 = 10;
  D_00312C44 = 10;
  break;
 case 10:
  if (r == 0xb || r == 3) D_00312C44 = 5;
  r = func_00071140();
  break;
 case 12:
  if (func_000A69C0() == 1) D_00312C44 = 5;
  break;
 case 13:
  if (func_000A69C0() == 1) D_00312C44 = 5;
  break;
 case 14:
  if (func_000A69C0() == 1) D_00312C44 = 5;
  break;
 case 16:
  if (func_000A69C0() == 1) D_00312C44 = 5;
  break;
 case 17:
  if (func_000A69C0() == 1) D_00312C44 = 5;
  break;
 case 6:
  if (func_000A6970(D_00313A94) == 1) D_00312C44 = 9;
  else if (func_000A6990(0x1d4c) == 1) D_00312C44 = 7;
  break;
 case 7:
  if (func_000A6910() == 1) D_00312C44 = 6;
  break;
 case 1: break;
 case 2: break;
 case 5: break;
 case 8: break;
 case 9: break;
 case 15: break;
 }
 tab = (int *)*(int *)(D_00312D78 + 0x10);
 a = (*(short *)((char *)tab + 0x10 + D_00313AC0 * 0x18) == 0 && *(short *)((char *)tab + 0x10 + D_00313B10 * 0x18) != 1) ? 0 : 1;
 b = (*(short *)((char *)tab + 0x10 + D_00313B38 * 0x18) == 0 && *(short *)((char *)tab + 0x10 + D_00313B10 * 0x18) != -1) ? 0 : 1;
 c = 0;
 if (*(short *)((char *)tab + 0x10 + D_00313ABC * 0x18) != 0) c = 1;
 func_00064B50(*(int *)&c, b, a);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("p", on)
void func_000A75D0(void)
{
  extern void *D_00312B08;
  extern unsigned int D_00312B10, D_00312B20, D_00312B24, D_00312B28, D_00312B2C, D_00312B40, D_00312B44, D_00312B48, D_00312B4C, D_00312B70, D_00312B74, D_00312B78, D_00312B7C, D_00312D74, D_00312C30, D_00312C38, D_00312C3C, D_001E46B4;
  extern int *D_00313B00;
  extern char D_001D29C7[];
  void func_000688D0(void);
  u64 func_0013B380(int *);
  void func_000ECF20(char *);
  extern char D_001D7894[];
  void func_00131780(char *, char *);
  extern char D_001D5CC4[];
  void func_00100790(undefined4);
  void func_00116780(unsigned char);
  void func_00131990(char *);
  extern char D_001D788C[];
  void *func_00120BF0(char *);
  extern char D_001D7880[];
  int func_0011BF40(char *, int);
  extern char D_001D7864[];
  extern undefined4 D_00312C50;
  int func_0011BDD0(int, char);
  extern char D_001D784C[];
  extern undefined4 D_00312C60;
  extern undefined4 D_00312C64;
  extern undefined4 D_00312C68;
  extern undefined4 D_00312C6C;
  extern int D_00313B6C;
  extern char D_001D77B8[];
  extern undefined4 D_00312C80;
  extern char D_001D7794[];
  extern undefined4 D_00312C84;
  extern char D_001D7770[];
  extern undefined4 D_00312C88;
  extern char D_001D774C[];
  extern char D_001D7830[];
  extern char D_001D7814[];
  extern char D_001D77F8[];
  extern char D_001D77DC[];
  extern undefined4 D_00312C8C;
  extern char D_001D7730[];
  extern undefined4 D_00312CB0;
  extern char D_001D7714[];
  extern undefined4 D_00312CB4;
  extern char D_001D76F8[];
  extern undefined4 D_00312CB8;
  extern char D_001D76DC[];
  extern undefined4 D_00312CBC;
  extern char D_001D5238[];
  void func_0006E9B0(void);
  int func_000AFB90(char *);
  extern char D_001D64A0[];
  extern int D_00312C34;
  void func_00105BE0(void);
  extern int D_00312C44;
  void __fastcall func_000A6F80(unsigned int);
  extern float D_00312C48;
  extern int D_00312B0C;
  
  func_000ECF20(D_001D7894);
  func_000688D0();
  func_00131780(D_001D5CC4, D_001D29C7);
  func_000688D0();
  func_00100790(0);
  func_00116780(1);
  func_000688D0();
  func_00131990(D_001D788C);
  D_00312B08 = func_00120BF0(D_001D7880);
  func_00131990(D_001D29C7);
  func_000688D0();
  func_000688D0();
  D_00312B10 = func_0011BF40(D_001D7864, 0);
  D_00312C50 = func_0011BDD0(D_00312B10, 0);
  D_00312B20 = func_0011BF40(D_001D784C, 0);
  D_00312C60 = func_0011BDD0(D_00312B20, 0);
  D_00312B24 = func_0011BF40(D_001D784C, 0);
  D_00312C64 = func_0011BDD0(D_00312B24, 0);
  D_00312B28 = func_0011BF40(D_001D784C, 0);
  D_00312C68 = func_0011BDD0(D_00312B28, 0);
  D_00312B2C = func_0011BF40(D_001D784C, 0);
  D_00312C6C = func_0011BDD0(D_00312B2C, 0);
  switch (D_00313B6C) {
  case 1:
    D_00312B40 = func_0011BF40(D_001D77B8, 0);
    D_00312C80 = func_0011BDD0(D_00312B40, 0);
    D_00312B44 = func_0011BF40(D_001D7794, 0);
    D_00312C84 = func_0011BDD0(D_00312B44, 0);
    D_00312B48 = func_0011BF40(D_001D7770, 0);
    D_00312C88 = func_0011BDD0(D_00312B48, 0);
    D_00312B4C = func_0011BF40(D_001D774C, 0);
    D_00312C8C = func_0011BDD0(D_00312B4C, 0);
    break;
  default:
    D_00312B40 = func_0011BF40(D_001D7830, 0);
    D_00312C80 = func_0011BDD0(D_00312B40, 0);
    D_00312B44 = func_0011BF40(D_001D7814, 0);
    D_00312C84 = func_0011BDD0(D_00312B44, 0);
    D_00312B48 = func_0011BF40(D_001D77F8, 0);
    D_00312C88 = func_0011BDD0(D_00312B48, 0);
    D_00312B4C = func_0011BF40(D_001D77DC, 0);
    D_00312C8C = func_0011BDD0(D_00312B4C, 0);
    break;
  }
  D_00312B70 = func_0011BF40(D_001D7730, 0);
  D_00312CB0 = func_0011BDD0(D_00312B70, 0);
  D_00312B74 = func_0011BF40(D_001D7714, 0);
  D_00312CB4 = func_0011BDD0(D_00312B74, 0);
  D_00312B78 = func_0011BF40(D_001D76F8, 0);
  D_00312CB8 = func_0011BDD0(D_00312B78, 0);
  D_00312B7C = func_0011BF40(D_001D76DC, 0);
  D_00312CBC = func_0011BDD0(D_00312B7C, 0);
  D_00312D74 = func_0011BF40(D_001D5238, 0);
  func_000688D0();
  func_0006E9B0();
  D_00312C30 = func_000AFB90(D_001D64A0);
  D_00312C34 = 0;
  D_00312B0C = 0x19;
  D_00312C48 = 0.0f;
  D_00312C38 = 0;
  D_00312C3C = (unsigned)(D_00312B0C * (int)func_0013B380(D_00313B00)) / D_001E46B4;
  func_00105BE0();
  D_00312C44 = 0;
  _ReadWriteBarrier();
  func_000A6F80(0);
  _ReadWriteBarrier();
}
#pragma optimize("", on)
