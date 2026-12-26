/* 8 functions from 0x000B0E80 to 0x000B1ABF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

void _func_000B0E80(int a,int b){extern int D_00313DAC,D_00313DB8[],D_00313BA8,D_00313D88;int state=D_00313DAC;if(state!=11&&state!=28)return;int kind=D_00313DB8[a];D_00313BA8=a;D_00313D88=state==11?30:28;if(kind==12){switch(a){case 0:D_00313DAC=400;return;case 1:D_00313DAC=401;return;case 2:D_00313DAC=402;return;default:return;}}D_00313DAC=0x12d+(b?0xffffff02:0);}

struct Pair_000B0F10 { int a, b; };
struct Handle_000B0F10 { int unk0; };
struct Obj_000B0F10 : Handle_000B0F10 { int func_000B0F10(); };

void func_000B0F00(int a0) {
    extern int D_00313BA8;
    extern int D_00313BB0;
    D_00313BA8 = a0;
    D_00313BB0 = a0;
}


Pair_000B0F10 __fastcall _func_000B0F10(int self)
{
    extern int D_00313D74, D_00313D78;
    int _func_00138DC0(...);
    Pair_000B0F10 pair;
    if (_func_00138DC0(self, 0, 0, &pair) == 0) {
        D_00313D74 = pair.a;
        D_00313D78 = pair.b;
        Pair_000B0F10 res;
        res.a = pair.b;
        res.b = pair.a;
        return res;
    }
}

extern char D_00313B7C;
static __declspec(noinline) int _func_000B0F40(int input, int *out)
{
    int _func_001387D0(...);
    char *text;
    int count;
    int status;

    *out = 0;
    do {
        status = _func_001387D0(input, &text, &count);
    } while (status == 2);
    if (status != 0)
        return status;
    char *q = &D_00313B7C;
    for (unsigned int n = count, i = 0; n > 0; n--, i++) {
        if (text[i] != q[i])
            *out = 1;
    }
    return 0;
}

/* The check _func_000B1AC0 (the only caller of _func_000B0F40) makes each time: both were in one original
   file, where _func_000B0F40 is static and so takes its arguments in registers. */
int _func_000B1AC0_state_check(int obj)
{
    extern int D_00313DAC;
    int differs;
    int r = _func_000B0F40(obj, &differs);
    if (r == 0 && differs != 0)
        D_00313DAC = 300;
    return r;
}

extern int D_00313DAC, D_00313D88, D_00313B90, D_00313B54, D_00313B88, D_00313BA8;
int _func_00077180(...);
extern int D_00313DAC, D_00313BA8, D_00313B90, D_00313D88, D_00313B54, D_00313B88;
extern "C" int D_00313DAC;
extern "C" int D_00313D88;
extern "C" int D_00313B90;
extern "C" int D_00313B54;
extern "C" int D_00313B88;
extern "C" int D_00313BA8;
extern "C" void func_00077180(void);
extern "C" void _func_000B0FA0(int param_1)
{
  switch ((unsigned int)D_00313DAC) {
  case 3: case 29: case 40: case 41:
    switch (param_1) {
    case 0: D_00313DAC = 0x1e; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 5:
    switch (param_1) {
    case 0: D_00313DAC = 0x1e; break;
    case 1: D_00313DAC = 0x1c; break;
    case 2: D_00313DAC = 0x2c; break;
    case 3: D_00313DAC = 0x1c; break;
    }
    break;
  case 9:
    switch (param_1) {
    case 3: D_00313DAC = 0x1c; break;
    case 7: D_00313DAC = 0x20; break;
    case 8: D_00313DAC = 0x1c; break;
    }
    break;
  case 12:
    switch (param_1) {
    case 1: D_00313DAC = 0x26; break;
    case 4: D_00313DAC = 0xd; break;
    case 5: D_00313DAC = 0x2d; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 13:
    switch (param_1) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x22; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 47:
    switch (param_1) {
    case 3: D_00313DAC = 0x32; break;
    case 1: D_00313DAC = 0x26; break;
    case 6: D_00313DAC = D_00313D88; break;
    case 9: D_00313DAC = 0x259; break;
    }
    break;
  case 49:
    if (param_1 == 3) D_00313DAC = 0xb;
    break;
  case 16: case 43:
    switch (param_1) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x23; break;
    case 6: D_00313DAC = 0xc; break;
    }
    break;
  case 18:
    if (param_1 == 3) {
      D_00313DAC = 0x26;
      D_00313B90 = 0;
    }
    break;
  case 21:
    switch (param_1) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x24; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 19:
    if (D_00313B54 == 1) {
      if (param_1 == 7) D_00313DAC = 0x1c;
    } else {
      switch (param_1) {
      case 0: D_00313DAC = D_00313B88; break;
      case 1: D_00313DAC = 0x1c; break;
      case 3: D_00313DAC = D_00313B88; break;
      }
    }
    break;
  case 20:
    if (D_00313B54 == 1) {
      if (param_1 == 7) D_00313DAC = 0x1c;
    } else {
      switch (param_1) {
      case 0: D_00313DAC = D_00313B88; break;
      case 1: D_00313DAC = 0x1c; break;
      }
    }
    break;
  case 24:
    switch (param_1) {
    case 0: D_00313DAC = D_00313B88; break;
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x1c; break;
    case 5: D_00313DAC = 0x19; break;
    }
    break;
  case 25:
    switch (param_1) {
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x21; break;
    }
    break;
  case 6: case 27:
    if (param_1 == 3) {
      D_00313DAC = 0x1e;
      D_00313B90 = 0;
    }
    break;
  case 46:
    if (param_1 == 3) D_00313DAC = D_00313B54 == 2 ? 0x1c : 0x32;
    break;
  case 39:
    switch (param_1) {
    case 0: D_00313DAC = 7; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 42:
    switch (param_1) {
    case 0: D_00313DAC = D_00313B88; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 44:
    switch (param_1) {
    case 1: D_00313DAC = 2; break;
    case 3: D_00313DAC = 0x25; break;
    }
    break;
  case 11:
    D_00313DAC = 0x12f;
    break;
  case 15: case 23:
    break;
  case 300:
    switch (param_1) {
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x1f; break;
    }
    break;
  case 400:
    switch (param_1) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 0; D_00313DAC = 0x21; break;
    }
    break;
  case 401:
    switch (param_1) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 1; D_00313DAC = 0x21; break;
    }
    break;
  case 301:
    switch (param_1) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x32; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 303:
    D_00313DAC = 0xb;
    break;
  case 402:
    switch (param_1) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 2; D_00313DAC = 0x21; break;
    }
    break;
  case 502:
    switch (param_1) {
    case 0: D_00313DAC = 0x21; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 500:
    switch (param_1) {
    case 0: D_00313DAC = 0x20; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 501:
    switch (param_1) {
    case 0: D_00313DAC = 0x25; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 601:
    if (param_1 == 3) {
      func_00077180();
      D_00313DAC = 0x2f;
    }
    break;
  }
}

void func_000B15D0(void)
{
  extern undefined4 D_00313DB4;
  int func_0013B380(...);
  extern undefined4 D_00313B00;
  extern undefined4 D_00313D80;
  int func_001387C0(...);
  extern undefined4 D_00313D7C;
  int func_00136F80(...);
  int func_000688D0(...);
  int iVar1;
  
  D_00313DB4 = func_0013B380(D_00313B00);
  D_00313D80 = func_001387C0(D_00313D7C);
  iVar1 = func_00136F80(D_00313D80,D_00313D7C);
  while (iVar1 == 2) {
    func_000688D0(D_00313D80);
    D_00313D80 = func_001387C0(D_00313D7C);
    iVar1 = func_00136F80(D_00313D80,D_00313D7C);
  }
  return;
}

void _func_000B1650(int p){extern int D_00313D80,D_00313D74,D_00313D78,D_00313B00,D_00313DB4;int _func_00138DC0(...),_func_000688D0(...),_func_0013B380(...);void _func_001008C0(void),_func_00100DA0(void);int pair[2];if(p==0&&_func_00138DC0(D_00313D80,0,0,pair)==0){D_00313D74=pair[0];D_00313D78=pair[1];}_func_000688D0(D_00313D80);unsigned int n=_func_0013B380(D_00313B00)-D_00313DB4;if(n<=500)do{_func_001008C0();_func_00100DA0();n=_func_0013B380(D_00313B00)-D_00313DB4;}while(n<=500);}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_000B16E0(void)
{
    extern int D_00313B88, D_00313DAC, D_00313D80, D_00313B78, D_00313B90, D_00313B54;
    extern unsigned int D_00313D64;
    extern char *D_00313BAC;
    extern char D_002FA5B7;
    int _func_001387D0(...);
    int _func_001387F0(...);
    int _func_00138950(...);
    int _func_00138AD0(...);
    void _func_000B0AC0(...);
    void _func_00138D60(...);
    char *text;
    int handle;
    int value;
    int r;

    D_00313B88 = 0x1e;
    r = ((int (*)(void))func_000B15D0)();
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 14: D_00313DAC = 0x1d; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 6: D_00313DAC = 5; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    r = _func_001387D0(D_00313D80, &text, &D_00313D64);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 6: D_00313DAC = 5; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 14: D_00313DAC = 0x1d; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    memcpy(&D_00313B7C, text, D_00313D64);
    r = _func_001387F0(D_00313D80, D_00313B78);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00313DAC = 0x29; break;
        case 6: D_00313DAC = 5; break;
        case 9: D_00313DAC = 0x12e; break;
        case 3: D_00313DAC = 0x28; break;
        case 13: D_00313DAC = 300; break;
        case 12: D_00313DAC = 0x18; break;
        default: D_00313DAC = 0x13; break;
        }
        _func_000B1650(r);
        return;
    }
    r = _func_00138950(D_00313D80, D_00313B78, &handle);
    if (r != 0) {
        switch (r) {
        case 6: D_00313DAC = 5; break;
        default: D_00313DAC = 0x13; break;
        case 4: case 5: D_00313DAC = 0x29; break;
        case 3: D_00313DAC = 0x28; break;
        case 12: D_00313DAC = 0x18; break;
        case 13: D_00313DAC = 300; break;
        }
    } else {
        r = _func_00138AD0(handle, D_00313BAC, 0x3144);
        _func_000B0AC0(&value);
        if (D_00313B90 != 0 && r == 0 && value != D_00313B90)
            r = 13;
        if (r != 0) {
            switch (r) {
            case 4: case 5: D_00313DAC = 0x29; break;
            case 3: D_00313DAC = 0x28; break;
            case 10: case 12: D_00313DAC = 0x18; break;
            case 13: D_00313DAC = 300; break;
            case 6: D_00313DAC = 5; break;
            default: D_00313DAC = 0x13; break;
            }
        } else if (D_00313B54 != 1 && D_002FA5B7 && D_00313BAC[0] == 0 && D_00313BAC[0x106c] == 0 && D_00313BAC[0x20d8] == 0) {
            D_00313DAC = 0x12f;
        } else {
            D_00313DAC = 0xb;
        }
    }
    _func_00138D60(handle);
    _func_000B1650(r);
}
/* The check _func_000B1AC0 (the only caller of _func_000B0F40) makes each time: both were in one original
   file, where _func_000B0F40 is static and so takes its arguments in registers. */
int _func_000B1AC0_check(int obj)
{
    extern int D_00313DAC;
    int differs;
    int r = _func_000B0F40(obj, &differs);
    if (r == 0 && differs != 0)
        D_00313DAC = 300;
    return r;
}
