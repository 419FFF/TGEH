/* _func_000A7270: the closest attempt so far, 96.4% match, by permuter; it belongs in src/auto/text_000A7270.cpp */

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
