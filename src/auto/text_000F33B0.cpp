/* 7 functions from 0x000F3230 to 0x000F41D8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif

extern int D_003246EC, D_003246B8, D_00324648, D_0032464C, D_00324664;
extern float D_0032465C, D_00324654, D_00324658, D_00324660;
extern char *D_00324650;
extern char D_001DC9F0[], D_001DCA24[], D_001DCA10[], D_001DCA00[];
char *get_localized_string(const char *);
#include "menu_text.h"
#include "menu_slot.h"

/* func_000EE290 (text_000EDF00.cpp): one original file with its caller func_000F3890, so it takes its
   argument in al. */
static __declspec(noinline) void func_000EE290(bool param_1)
{
  extern int D_00324638,D_0032463C,D_003246D0,D_003246F4,D_003246CC,D_003246E8,D_00324620[64];
  int func_0009D280(...); int func_00110480(...); int func_0012F120(...); int func_0012FE20(...); int func_001105E0(...); int func_00110000(...);
  void func_0009D3E0(int);
  void func_00110420(int,int);
  int func_0012E650(...);
  int func_0012F250(...);
  int func_0012E590(...);
  __declspec(align(16)) unsigned char frame[208];
  unsigned *v=(unsigned*)(frame+4);
  void *local_d0=frame+16, *local_90=frame+80, *local_50=frame+144, *local_20=frame+192;
  float *local_60=(float*)(frame+128);

  if (!param_1) {
    func_0009D3E0(D_00324638);
    func_0009D3E0(D_0032463C);
    func_00110420(D_003246D0,*(int *)(D_00324638 + 0x2c));
    func_00110420(D_003246D0,*(int *)(D_0032463C + 0x2c));
    func_0009D3E0(D_00324620[D_003246F4]);
    func_0009D3E0(D_00324620[D_003246E8]);
    func_00110420(D_003246D0,*(int *)(D_00324620[D_003246F4] + 0x2c));
    func_00110420(D_003246D0,*(int *)(D_00324620[D_003246E8] + 0x2c));
    return;
  }
  v[0] = 0;
  v[1] = 0x437a0000;
  v[2] = 0;
  func_0012F120(local_90);
  func_0012E650(local_60,&v[0]);
  if ((unsigned)D_003246CC > 0) { D_003246F4=D_003246CC-1; } else { D_003246F4=5; }
  if ((unsigned)D_003246CC < 5) {
    D_003246E8 = D_003246CC + 1;
  }
  else {
    D_003246E8 = 0;
  }
  func_0009D280(D_00324620[D_003246CC]);
  func_00110480(D_003246D0,*(int *)(D_00324620[D_003246F4] + 0x2c),8);
  func_00110480(D_003246D0,*(int *)(D_00324620[D_003246CC] + 0x2c),8);
  func_00110480(D_003246D0,*(int *)(D_00324620[D_003246E8] + 0x2c),8);
  func_0012F120(local_d0);
  if (D_003246CC == 6) {
    func_0012FE20(local_d0,0x3fc90fd0,0,0);
  }
  else {
    func_0012FE20(local_d0,0xbfc90fd0,0,0);
    local_60[1] = (float)-(double)local_60[1];
  }
  func_0012F250(local_50,local_90,local_d0);
  func_0012E590(local_20,&v[0]);
  func_001105E0(*(int *)(D_00324620[D_003246CC] + 0x2c),local_50,0);
  func_0012FE20(local_d0,0,0x40060a8b,0);
  func_001105E0(*(int *)(D_00324620[D_003246F4] + 0x2c),local_d0,0);
  func_0012FE20(local_d0,0,0xc0060a8b,0);
  func_001105E0(*(int *)(D_00324620[D_003246E8] + 0x2c),local_d0,0);
  func_00110000(*(int *)(D_00324620[D_003246F4] + 0x2c));
  func_00110000(*(int *)(D_00324620[D_003246CC] + 0x2c));
  func_00110000(*(int *)(D_00324620[D_003246E8] + 0x2c));
}

/* The opening of func_000EFBE0 (text_000EFBE0.cpp), likewise one file with func_000F3890: enough of it to
   take its argument in al. */
static __declspec(noinline) void func_000EFBE0(bool a)
{
  extern short D_00313A78, D_00313A7A, D_00313A7C, D_00324810, D_00324814, D_00324818;
  void func_000EDA30(void);
  if (a) {
    D_00324818 = D_00313A78;
    D_00324814 = D_00313A7C;
    D_00324810 = D_00313A7A;
  }
  func_000EDA30();
}

void func_000F33B0(int a0) {
    extern int D_001E59A4;
    D_001E59A4 = a0;
}

void func_000F33C0(void)
{
 extern int D_003246F4,D_003246CC,D_003246E8,D_00324620[64],D_003246D0,D_001E59A4;
 void func_0009D3E0(int); void func_00110420(int,int);
 func_0009D3E0(D_00324620[D_003246F4]);
 func_0009D3E0(D_00324620[D_003246CC]);
 func_0009D3E0(D_00324620[D_003246E8]);
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246F4]+0x2c));
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246CC]+0x2c));
 func_00110420(D_003246D0,*(int *)(D_00324620[D_003246E8]+0x2c));
 D_001E59A4=-1;
}

void _func_000F3460(void)
{
    extern int D_003246F8, D_00307D08, D_00313AC4, D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
    extern int D_00324668, D_00324694, D_003246D4;
    extern char D_00324614, D_001D52B0, D_0032466C[], D_0032466D[], D_0032466E[], D_0032466F[];
    int func_000EEFD0(...); int func_00103210(char *); int sound_play(...); int func_000F33C0(...); int func_000EDF00(...);
    int old;
    int base;
    short sv;

    old = D_003246F8;
    func_000EEFD0();
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == 1) {
        sound_play(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        *(int *)&D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (D_003246F8 > -1) {
        base = *(int *)(D_00307D08 + 0x10);
        if (*(short *)(base + 0x10 + D_00313A6C * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313A64 * 0x18)) != 1) {
            if (*(short *)(base + 0x10 + D_00313A80 * 0x18) == 0 && sv != -1) {
                if (*(short *)(base + 0x10 + D_00313B38 * 0x18) == 0 && (sv = *(short *)(base + 0x10 + D_00313B10 * 0x18)) != -1) {
                    if (*(short *)(base + 0x10 + D_00313AC0 * 0x18) != 0 || sv == 1)
                        D_003246F8 = D_0032466F[D_003246F8 * 5];
                } else {
                    D_003246F8 = D_0032466E[D_003246F8 * 5];
                }
            } else {
                D_003246F8 = D_0032466D[D_003246F8 * 5];
            }
        } else {
            D_003246F8 = D_0032466C[D_003246F8 * 5];
        }
        if (old != D_003246F8) {
            switch (D_003246F8) {
            case 0: func_000ED750(4); break;
            case 1: func_000ED750(0x100); break;
            case 2: func_000ED750(0x40); break;
            case 3: func_000ED750(2); break;
            case 4: func_000ED750(0x80); break;
            case 5: func_000ED750(8); break;
            case 6: func_000ED750(0x200); break;
            case 7: func_000ED750(1); break;
            }
        }
    }
}

void func_000F36C0(void)
{
    extern int D_00307D08, D_00313AC4, D_00313ABC, D_00313A6C, D_00313A64, D_00313A80;
    extern int D_00324668, D_00324694, D_003246D4, D_003246FC, D_003246D8, D_003246A8, D_003246AC, D_003246B0;
    extern char D_00324614, D_001D52B0, D_001D5298;
    int func_00103210(char *); int sound_play(...); int func_000F33C0(...); int func_000EDF00(...);
    void func_00110330(int, bool); int func_000EFB20(...);

    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == -1) {
        sound_play(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313ABC * 0x18) != 0) {
        sound_play(func_00103210(&D_001D5298), 0);
        if (D_003246FC == 0) {
            func_000F33C0();
            D_00324694 = 1;
        } else if (D_003246FC == 1) {
            D_00324668 = 2;
            D_003246D8 = 0xc;
            D_00324694 = 0xd;
            D_003246D4 = 0;
        } else if (D_003246FC == 2) {
            func_000F33C0();
            D_00324694 = 0;
            func_000EFB20();
        }
    } else if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A6C * 0x18) != 0 ||
        *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A64 * 0x18) == 1) {
        D_003246FC--;
        if (D_003246FC < 0)
            D_003246FC = 2;
        sound_play(func_00103210(&D_001D52B0), 0);
        func_00110330(D_003246A8, D_003246FC == 0);
        func_00110330(D_003246AC, D_003246FC == 1);
        func_00110330(D_003246B0, D_003246FC == 2);
    } else if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A80 * 0x18) != 0 ||
               *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A64 * 0x18) == -1) {
        D_003246FC++;
        if (D_003246FC > 2)
            D_003246FC = 0;
        sound_play(func_00103210(&D_001D52B0), 0);
        func_00110330(D_003246A8, D_003246FC == 0);
        func_00110330(D_003246AC, D_003246FC == 1);
        func_00110330(D_003246B0, D_003246FC == 2);
    }
}

#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif
extern int D_003246EC, D_003246B8, D_00324648, D_0032464C, D_00324664;
extern float D_0032465C, D_00324654, D_00324658, D_00324660;
extern char *D_00324650;
extern char D_001DC9F0[], D_001DCA24[], D_001DCA10[], D_001DCA00[];
char *get_localized_string(const char *);
#include "menu_text.h"
#include "menu_slot.h"
extern int D_003246F4, D_003246CC, D_003246E8, D_003246D0, D_001E59A4;
extern int D_00324620[1024];
int func_0009D3E0(int);
int func_00110420(int, int);
void _func_000F3890(void)
{
  extern int D_002EEC00, D_002EECA0, D_00324694, D_0032481C, D_003246CC, D_003246F0, D_003246D8, D_003246F8, D_00324668;
  extern float D_00324610, D_003246E0, D_001D27B0, D_001D27B8, D_003246D4, D_001D55B8, D_003246E4, D_00324640, D_003246DC;
  extern char D_001E5BB8, D_00324614, D_0031078C, D_00310A40, D_001D52B0, D_001D5298;
  extern char **D_00307D08;
  extern int D_00313B40, D_00313B58, D_00313A88, D_00313A90, D_00313AC4;
  void func_000A3170(int, int);
  void func_000EDE70(void);
  void func_0009F370(void);
  void func_000EE040(void);
  void func_00110000(int);
  void func_000EFA70(void);
  void func_000EE570(void);
  void func_000EE890(void);
  void func_000EE290(int);
  void func_000EE7B0(void);
  void func_000EEC80(void);
  void func_000F0240(int *, int *, int);
  void func_000EEDB0(void);
  void func_000F36C0(void);
  void func_000EDA30(void);
  void func_000F3460(void);
  void func_000EFBE0(int);
  int func_00103210(void *);
  void sound_play(int, int);
  void func_000EE120(void);
  unsigned int func_0009F820(void);
  int l0, l1;
  int flag;
  char busy;
  int c;
  Ent_F3890 *t;

  if (D_002EEC00 == 6 || D_002EECA0 == 6)
    return;
  func_000A3170(0, 0);
  c = D_00324694;
  if (c == 2)
    func_000A3170(0, 1);
  else if (c == 9)
    func_000A3170(1, 0);
  else if (c == 3 || c == 4 || c == 5 || c == 6 || c == 7 || c == 8)
    func_000A3170(1, 1);
  D_003246E0 += D_00324610;
  if (D_003246E0 > D_001D27B0 || D_003246E0 < D_001D27B8)
    D_00324610 = -D_00324610;
  D_0032481C = D_00324694;
  func_000EDE70();
  if (D_003246B8 != 0)
  {
    func_0009F370();
    D_003246CC = 7;
    func_000EE040();
    D_00324694 = 0xe;
    func_00110000(D_003246F0);
    D_003246D4 = 0.0f;
    D_003246B8 = 0;
  }
  flag = 0;
  busy = 0;
  switch (D_00324694)
  {
  case 0:
    func_0009F370();
    func_000EFA70();
    func_000EE570();
    func_00110000(D_003246F0);
    busy = 1;
    D_003246F8 = -1;
    break;
  case 15:
  {
    char back = D_00324614;
    busy = 1;
    if (D_001E5BB8)
    {
      if (back)
        D_003246D4 = D_003246D4 - D_001D55B8;
      else
        D_003246D4 = D_001D55B8 + D_003246D4;
    }
    if (D_003246D4 > D_001D27B0 || D_003246D4 < D_001D27B8)
    {
      D_003246D4 = 0.0f;
      if (!back)
        D_003246D4 = 1.0f;
      func_000EE890();
      D_00324694 = D_003246D8;
      func_000F33C0();
      D_003246CC = func_000EDE10(D_00324694);
      if (D_00324614)
      {
        func_000EE290(0);
        func_000EE570();
      }
      else
        func_000EE290(1);
    }
    else
      func_000EE890();
    break;
  }
  case 11:
    busy = 1;
    D_003246D4 += D_001D55B8;
    if (D_003246D4 > D_001D27B0)
    {
      D_003246D4 = 1.0f;
      D_00324694 = D_003246D8;
      func_000F33C0();
      D_003246CC = func_000EDE10(D_00324694);
      func_000EE570();
    }
    else
      func_000EE7B0();
    break;
  case 13:
    busy = 1;
    D_003246D4 += D_001D55B8;
    if (D_003246D4 > D_001D27B0)
    {
      D_003246D4 = 1.0f;
      D_00324694 = D_003246D8;
      if (D_003246D8 == 0xc)
      {
        func_000EEC80();
        break;
      }
      D_003246CC = func_000EDE10(D_003246D8);
      flag = 1;
      goto skip;
    }
    if (D_00324694 == 2)
    {
      D_003246CC = func_000EDE10(2);
      flag = 1;
      goto skip;
    }
    break;
  case 14:
    D_003246D4 = 2.5f;
    if (D_00324664 > 0 || (*(Ent_F3890 **)(D_00307D08 + 4))[D_00313B40].w != 0 || (*(Ent_F3890 **)(D_00307D08 + 4))[D_00313A88].w != 0)
    {
      func_000F33C0();
      D_00324694 = 1;
    }
    break;
  }
  c = D_00324694;
  if (c != 0 && c != 10 && c != 1 && c != 11 && c != 13 && c != 15 && c != 14)
    flag = 1;
skip:
  if (busy)
    D_003246E4 = -0.2f;
  else
    D_003246E4 = 0.2f;
  D_00324640 += D_003246E4;
  if (D_00324640 > D_001D27B0)
    D_00324640 = 1.0f;
  else if (D_00324640 < D_001D27B8)
    D_00324640 = 0.0f;
  func_000F0240(&l1, &l0, D_00324694);
  func_000EEDB0();
  if (flag)
  {
    t = *(Ent_F3890 **)(D_00307D08 + 4);
    if (t[D_00313B40].w != 0 || (t[D_00313B58].w != 0 && D_00324694 != 0xc))
    {
      sound_play(func_00103210(&D_001D5298), 0);
      func_000F33C0();
      D_00324694 = 1;
      return;
    }
    c = D_00324694;
    if (c == 2)
      func_000F36C0();
    else if (c == 9)
      func_000F3460();
    else if (c == 0xc)
      func_000EFBE0(D_0032481C != 0xc);
    else
    {
      unsigned short w = t[D_00313A90].w;
      if (w == 0xffff)
      {
        if (!D_0031078C)
          goto done;
        if (c == 3 && !D_00310A40)
          goto done;
        sound_play(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_003246D8 = l0;
        D_003246DC = -1.0f;
        D_00324694 = 0xb;
        D_003246D4 = 0.0f;
      }
      else if (w == 1)
      {
        if (!D_0031078C)
          goto done;
        if (c == 4 && !D_00310A40)
          goto done;
        sound_play(func_00103210(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_003246D8 = l1;
        D_003246DC = 1.0f;
        D_00324694 = 0xb;
        D_003246D4 = 0.0f;
      }
      else
      {
        w = t[D_00313AC4].w;
        if (w == 1)
        {
          sound_play(func_00103210(&D_001D52B0), 0);
          D_00324668 = D_00324694;
          D_003246D8 = 2;
          D_00324694 = 0xf;
          D_00324614 = 0;
          D_003246D4 = 0.0f;
          func_000F33C0();
          func_000EE120();
        }
        else if (w == 0xffff)
        {
          sound_play(func_00103210(&D_001D52B0), 0);
          D_00324668 = D_00324694;
          D_003246D8 = 9;
          D_00324694 = 0xf;
          D_00324614 = 0;
          D_003246D4 = 0.0f;
          func_000F33C0();
          func_000EE120();
          D_003246F8 = -1;
          D_00324650 = 0;
          if (func_0009F820() & 4)
          {
            func_000ED750(4);
            D_003246F8 = 0;
          }
          else if (func_0009F820() & 0x100)
          {
            D_00324650 = get_localized_string(D_001DCA00);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 1;
          }
          else if (func_0009F820() & 0x40)
          {
            D_00324650 = get_localized_string(D_001DCA24);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 2;
          }
          else if (func_0009F820() & 2)
          {
            func_000ED750(2);
            D_003246F8 = 3;
          }
          else if (func_0009F820() & 0x80)
          {
            D_00324650 = get_localized_string(D_001DC9F0);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 4;
          }
          else if (func_0009F820() & 8)
          {
            func_000ED750(8);
            D_003246F8 = 5;
          }
          else if (func_0009F820() & 0x200)
          {
            D_00324650 = get_localized_string(D_001DCA10);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 6;
          }
          else if (func_0009F820() & 1)
          {
            func_000ED750(1);
            D_003246F8 = 7;
          }
        }
      }
    }
  }
done:
  func_000EDA30();
}
#include <string.h>
