/* 6 functions from 0x000EEDB0 to 0x000EFBD4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000EEDB0(void)
{
  int func_00110300(...);
  int func_00110330(...);
  extern int D_00324620, D_00324624, D_00324628, D_0032462C, D_00324630, D_00324634, D_00324638, D_0032463C, D_00324694;
  extern char D_001DCAE4, D_001DCAD8, D_001DCAC8, D_001DCABC, D_001DCAB0, D_001DCAA4, D_001DCA94, D_001DCA88;
  int o1, o2, o3, o8;
  struct { int a[4]; int o4, o5, o6, o7; int e[2]; } L;
  o1 = func_00110300(*(int *)(D_00324620 + 0x2c), &D_001DCAE4, 0);
  o2 = func_00110300(*(int *)(D_00324624 + 0x2c), &D_001DCAD8, 0);
  o3 = func_00110300(*(int *)(D_00324628 + 0x2c), &D_001DCAC8, 0);
  L.o4 = func_00110300(*(int *)(D_0032462C + 0x2c), &D_001DCABC, 0);
  L.o5 = func_00110300(*(int *)(D_00324630 + 0x2c), &D_001DCAB0, 0);
  L.o6 = func_00110300(*(int *)(D_00324634 + 0x2c), &D_001DCAA4, 0);
  L.o7 = func_00110300(*(int *)(D_0032463C + 0x2c), &D_001DCA94, 0);
  o8 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCA88, 0);
  func_00110330(o1, 0);
  func_00110330(o2, 0);
  func_00110330(o3, 0);
  func_00110330(L.o4, 0);
  func_00110330(L.o5, 0);
  func_00110330(L.o6, 0);
  func_00110330(L.o7, 0);
  if (o8 != 0)
    func_00110330(o8, 0);
  switch (D_00324694) {
  case 3: func_00110330(o1, 1); break;
  case 4: func_00110330(o2, 1); break;
  case 5: func_00110330(o3, 1); break;
  case 6: func_00110330(L.o4, 1); break;
  case 7: func_00110330(L.o5, 1); break;
  case 8: func_00110330(L.o6, 1); break;
  case 9:
  case 14: func_00110330(L.o7, 1); break;
  case 2: func_00110330(o8, 1); break;
  }
}

static inline int PickButton(int a, int b, int c, int def)
{
  if (a > -1) return a;
  if (b > -1) return b;
  if (c > -1) return c;
  return def;
}

void func_000EEFD0(void)
{
  int func_0009F820(void);
  extern char D_0032466C, D_0032466D, D_0032466E, D_0032466F, D_00324670;
  extern char D_00324671, D_00324672, D_00324673, D_00324674, D_00324675;
  extern char D_00324676, D_00324677, D_00324678, D_00324679, D_0032467A;
  extern char D_0032467B, D_0032467C, D_0032467D, D_0032467E, D_0032467F;
  extern char D_00324680, D_00324681, D_00324682, D_00324683, D_00324684;
  extern char D_00324685, D_00324686, D_00324687, D_00324688, D_00324689;
  extern char D_0032468A, D_0032468B, D_0032468C, D_0032468D, D_0032468E;
  extern char D_0032468F, D_00324690, D_00324691, D_00324692, D_00324693;
  int m[8];

  m[3] = 0;
  m[1] = 1;
  m[2] = 2;
  m[4] = 3;
  m[7] = 4;
  m[6] = 5;
  m[0] = 6;
  m[5] = 7;
  if (!(func_0009F820() & 0x200)) m[0] = -1;
  if (!(func_0009F820() & 0x80)) m[7] = -1;
  if (!(func_0009F820() & 0x100)) m[1] = -1;
  if (!(func_0009F820() & 0x40)) m[2] = -1;
  if (!(func_0009F820() & 0x8)) m[6] = -1;
  if (!(func_0009F820() & 0x1)) m[5] = -1;
  if (!(func_0009F820() & 0x2)) m[4] = -1;
  if (!(func_0009F820() & 0x4)) m[3] = -1;

  D_00324670 = 0x15;
  D_0032466C = m[4] > -1 ? m[4] : m[5] > -1 ? m[5] : 0;
  D_0032466D = m[5] > -1 ? m[5] : m[4] > -1 ? m[4] : 0;
  D_0032466E = m[2] > -1 ? m[2] : m[6] > -1 ? m[6] : m[1] > -1 ? m[1] : 0;
  D_0032466F = m[0] > -1 ? m[0] : m[1] > -1 ? m[1] : m[6] > -1 ? m[6] : 0;

  D_00324675 = 0x13;
  D_00324671 = m[1] > -1 ? m[1] : 1;
  D_00324672 = m[1] > -1 ? m[1] : 1;
  D_00324673 = m[4] > -1 ? m[4] : m[5] > -1 ? m[5] : m[3] > -1 ? m[3] : 1;
  D_00324674 = m[6] > -1 ? m[6] : m[3] > -1 ? m[3] : m[4] > -1 ? m[4] : 1;

  D_0032467A = 0xb;
  D_00324676 = m[7] > -1 ? m[7] : 2;
  D_00324677 = m[7] > -1 ? m[7] : 2;
  D_00324678 = m[6] > -1 ? m[6] : m[2] > -1 ? m[2] : m[4] > -1 ? m[4] : 2;
  D_00324679 = m[4] > -1 ? m[4] : m[5] > -1 ? m[5] : m[2] > -1 ? m[2] : 2;

  D_0032467F = 0x16;
  D_0032467B = m[5] > -1 ? m[5] : m[4] > -1 ? m[4] : 3;
  D_0032467C = m[4] > -1 ? m[4] : m[5] > -1 ? m[5] : 3;
  D_0032467D = m[0] > -1 ? m[0] : m[6] > -1 ? m[6] : m[1] > -1 ? m[1] : 3;
  D_0032467E = m[2] > -1 ? m[2] : m[6] > -1 ? m[6] : m[3] > -1 ? m[3] : 3;

  D_00324684 = 10;
  D_00324680 = m[3] > -1 ? m[3] : 4;
  D_00324681 = m[3] > -1 ? m[3] : 4;
  D_00324682 = m[6] > -1 ? m[6] : m[1] > -1 ? m[1] : m[5] > -1 ? m[5] : 4;
  D_00324683 = m[5] > -1 ? m[5] : m[1] > -1 ? m[1] : m[6] > -1 ? m[6] : 4;

  D_00324689 = 0x12;
  D_00324685 = m[1] > -1 ? m[1] : m[0] > -1 ? m[0] : 5;
  D_00324686 = m[2] > -1 ? m[2] : m[3] > -1 ? m[3] : 5;
  D_00324687 = m[1] > -1 ? m[1] : m[2] > -1 ? m[2] : m[5] > -1 ? m[5] : 5;
  D_00324688 = m[0] > -1 ? m[0] : m[5] > -1 ? m[5] : m[1] > -1 ? m[1] : 5;

  D_0032468E = 0xc;
  D_0032468A = m[2] > -1 ? m[2] : 6;
  D_0032468B = m[2] > -1 ? m[2] : 6;
  D_0032468C = m[5] > -1 ? m[5] : m[0] > -1 ? m[0] : m[6] > -1 ? m[6] : 6;
  D_0032468D = m[6] > -1 ? m[6] : m[0] > -1 ? m[0] : m[5] > -1 ? m[5] : 6;

  D_00324693 = 0x11;
  D_0032468F = m[3] > -1 ? m[3] : m[4] > -1 ? m[4] : 7;
  D_00324690 = m[4] > -1 ? m[4] : m[3] > -1 ? m[3] : 7;
  D_00324691 = m[0] > -1 ? m[0] : m[6] > -1 ? m[6] : m[7] > -1 ? m[7] : 7;
  D_00324692 = m[1] > -1 ? m[1] : m[6] > -1 ? m[6] : m[2] > -1 ? m[2] : 7;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000EF5D0(void)
{
  extern int D_003246E0, D_00324610, D_00324650, D_00324620, D_00324624, D_00324628, D_0032462C, D_00324630, D_00324634, D_00324638, D_0032463C;
  extern int D_003246C0, D_003246C4, D_003246C8, D_00326110, D_00324600, D_00324604, D_003246BC, D_0032460C, D_003246FC, D_00324700;
  extern undefined4 D_003246F0, D_003246D0;
  extern int D_003246A8, D_003246AC, D_003246B0, D_003245F4, D_003245F8, D_003245FC, D_003246A0, D_0032469C, D_00324698, D_0032461C, D_003246A4, D_003246B4, D_00324694, D_003246B8;
  extern char D_001DCBD4, D_001DCBC8, D_001DCBBC, D_001DCBB0, D_001DCBA4, D_001DCB98, D_001DCB8C, D_001DCB80, D_001D581C, D_001D5814, D_001D68E4;
  extern char D_001DCB78, D_001DCB70, D_001DCB68, D_001DCB60, D_001DCB58, D_001DCB50, D_001DCB40, D_001DCB30, D_001DCB20, D_001D5694, D_001DCB08, D_001DCAF0;
  int func_0009C590(void *);
  void func_0009D3E0(int);
  int func_001229B0(void *);
  void func_00063F30(int, float, float);
  int func_0010F750(void *, int, int);
  void func_00110480(int, int, int);
  int func_0011F890(void *, int *);
  void func_0010FB70(int, int, int);
  int func_00110300(int, void *, int);
  void func_00110330(int, int);
  void func_000688D0(void);
  int func_0011BF40(void *, int);
  unsigned int i;
  int L[9];

  D_003246E0 = 0;
  D_00324610 = 0xbdcccccd;
  D_00324650 = 0;
  D_00324638 = func_0009C590(&D_001DCBD4);
  D_00324620 = func_0009C590(&D_001DCBC8);
  D_00324624 = func_0009C590(&D_001DCBBC);
  D_00324628 = func_0009C590(&D_001DCBB0);
  D_0032462C = func_0009C590(&D_001DCBA4);
  D_00324630 = func_0009C590(&D_001DCB98);
  D_00324634 = func_0009C590(&D_001DCB8C);
  D_0032463C = func_0009C590(&D_001DCB80);
  for (i = 0; i < 8; i++)
    func_0009D3E0((&D_00324620)[i]);
  D_003246F0 = func_001229B0(&D_001D581C);
  func_00063F30(D_003246F0, 1.2f, 1.6f);
  D_003246C0 = 0;
  D_003246C4 = 0x43660000;
  D_003246C8 = 0x44228000;
  D_003246D0 = func_0010F750(&D_001D5814, D_00326110, 0xe0);
  func_00110480(D_003246D0, D_003246F0, 8);
  memset(L, 0, sizeof(L));
  L[0] = 1;
  L[5] = 0;
  L[6] = 0x3f800000;
  L[7] = 0;
  L[8] = 0;
  L[1] = 0x3f800000;
  L[2] = 0x3f800000;
  L[3] = 0x3f800000;
  L[4] = 0;
  D_00324600 = func_0011F890(&D_001D68E4, L);
  memset(L, 0, sizeof(L));
  L[5] = 0;
  L[7] = 0;
  L[8] = 0;
  L[0] = 0;
  L[6] = 0x3f800000;
  L[1] = 0x3e99999a;
  L[2] = 0x3e99999a;
  L[3] = 0x3e99999a;
  L[4] = 0x3f800000;
  D_00324604 = func_0011F890(&D_001D68E4, L);
  func_0010FB70(D_003246D0, D_00324600, 3);
  func_0010FB70(D_003246D0, D_00324604, 3);
  D_003246BC = 0xbe99999a;
  D_0032460C = 0x40266666;
  D_003246FC = 0;
  D_00324700 = 0;
  D_003246A8 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB78, 0);
  D_003246AC = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB70, 0);
  D_003246B0 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB68, 0);
  D_003245F4 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB60, 0);
  D_003245F8 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB58, 0);
  D_003245FC = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB50, 0);
  D_003246A0 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB40, 0);
  D_0032469C = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB30, 0);
  D_00324698 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB20, 0);
  func_00110330(D_003246A8, D_003246FC == 0);
  func_00110330(D_003246AC, D_003246FC == 1);
  func_00110330(D_003246B0, D_003246FC == 2);
  func_00110330(D_003245F4, D_00324700 == 0);
  func_00110330(D_003245F8, D_00324700 == 1);
  func_00110330(D_003245FC, D_00324700 == 2);
  func_00110330(D_00324698, 1);
  func_00110330(D_0032469C, 1);
  func_00110330(D_003246A0, 1);
  func_000688D0();
  D_0032461C = func_0011BF40(&D_001D5694, 0);
  D_003246A4 = func_0011BF40(&D_001DCB08, 0);
  D_003246B4 = func_0011BF40(&D_001DCAF0, 0);
  func_000688D0();
  D_00324694 = 0;
  D_003246B8 = 0;
}

void func_000EFA10(void)
{
  int func_000688D0(...);
  int func_0011B990(...);
  extern undefined4 D_0032461C;
  extern undefined4 D_003246A4;
  extern undefined4 D_003246B4;
  int func_00110760(...);
  extern undefined4 D_00324600;
  extern undefined4 D_00324604;
  extern undefined4 D_003246F0;
  extern undefined4 D_003246D0;
  func_000688D0();
  func_0011B990(D_0032461C);
  func_0011B990(D_003246A4);
  func_0011B990(D_003246B4);
  func_000688D0();
  func_00110760(D_00324600);
  func_00110760(D_00324604);
  func_00110760(D_003246F0);
  func_00110760(D_003246D0);
  return;
}

void func_000EFA70(void)
{
  extern undefined4 D_00313B54;
  extern undefined4 D_003246CC;
  extern undefined4 D_00324694;
  switch(D_00313B54) {
  case 3:
    D_003246CC = 0;
    D_00324694 = 3;
    return;
  case 4:
    D_003246CC = 1;
    D_00324694 = 4;
    return;
  case 5:
    D_003246CC = 2;
    D_00324694 = 5;
    return;
  case 6:
    D_003246CC = 3;
    D_00324694 = 6;
    return;
  case 7:
    D_003246CC = 4;
    D_00324694 = 7;
    return;
  case 8:
    D_003246CC = 5;
    D_00324694 = 8;
  }
  return;
}

extern int _D_00313B54; char _func_000B5650(int); int _func_000ACFB0(int,int); void _func_000EFB20(void){if(_func_000B5650(1)||_func_000B5650(2)||_func_000B5650(3)||_func_000B5650(4)||_func_000B5650(5)||_func_000B5650(6)||_func_000B5650(10)||_func_000B5650(13)||_func_000B5650(16)){_func_000ACFB0(10,1);return;}if(_D_00313B54==3)_func_000ACFB0(2,1);else _func_000ACFB0(3,1);}

