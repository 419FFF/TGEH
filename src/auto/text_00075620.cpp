/* 7 functions from 0x00075620 to 0x000760A7, found by Ghidra. */
#include "common.h"

struct MenuEnt75 { int a; int b; void (__cdecl *cb)(int); };

void func_00075620(char param_1)
{
  extern char D_002FA5ED;
  extern int D_002FA544;
  extern int D_002FA550;
  extern int D_002FA3E8;
  extern int D_001D27B0;
  int func_00070380(...);
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  float local_4;
  
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  if (D_002FA5ED != '\0') {
    if (D_002FA544 != D_002FA550) {
      local_4 = D_002FA3E8;
    }
    else {
      local_4 = D_001D27B0 - D_002FA3E8;
    }
    local_20 = 0x41a00000;
    local_1c = 0x41a00000;
    local_18 = 0x42200000;
    local_14 = 0x41b80000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x41a00000;
    local_18 = 0x41b80000;
    local_14 = 0x42200000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x44160000;
    local_1c = 0x41a00000;
    local_18 = 0x441b0000;
    local_14 = 0x41b80000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x441a4000;
    local_1c = 0x41a00000;
    local_18 = 0x441b0000;
    local_14 = 0x42200000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x43e48000;
    local_18 = 0x42200000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x41a00000;
    local_1c = 0x43e60000;
    local_18 = 0x41b80000;
    local_14 = 0x43dc0000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x44160000;
    local_1c = 0x43e48000;
    local_18 = 0x441b0000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
    local_20 = 0x441a4000;
    local_1c = 0x43dc0000;
    local_18 = 0x441b0000;
    local_14 = 0x43e60000;
    func_00070380(&local_10,&local_20);
  }
  D_002FA5ED = param_1;
  return;
}

void func_00075810(int param_1)
{
  void func_00075620(int);
  void func_00073B40(int);
  void func_00136F90(unsigned short, unsigned short);
  extern int D_002FA5FC, D_002FA5F8, D_002FA5F4, D_002FA5F0;
  extern signed char D_00311515, D_00311516;

  if (param_1 != -2) {
    if (param_1 != -3) {
      if (param_1 == -1) {
        D_002FA5FC = D_00311515;
        D_002FA5F8 = D_00311516;
        D_002FA5F4 = D_002FA5FC;
        D_002FA5F0 = D_002FA5F8;
      } else if (param_1 & 0x40) {
        D_002FA5F4--;
      } else if (param_1 & 0x80) {
        D_002FA5F4++;
      } else if (param_1 & 0x10) {
        D_002FA5F0--;
      } else if (param_1 & 0x20) {
        D_002FA5F0++;
      } else if (param_1 & 4) {
        D_00311515 = D_002FA5F4;
        D_00311516 = D_002FA5F0;
        func_00073B40(4);
      } else if (param_1 & 2) {
        D_002FA5F4 = D_002FA5FC;
        D_002FA5F0 = D_002FA5F8;
        func_00073B40(4);
      }
      func_00136F90(D_002FA5F4, D_002FA5F0);
    }
  } else {
    func_00075620(1);
  }
}

void func_000758F0(int param_1)
{
    char *get_localized_string(char *);
    int func_0013E469(char *, char *, ...);
    void func_00073B40(int);
    void func_000708B0(void);
    void __fastcall func_00073410(int *, char *);
    extern unsigned short D_00311518;
    extern int D_002FA604;
    extern int D_002FA600;
    extern char D_002FA5BA;
    extern char D_001D6110;
    extern char D_001D6104;
    extern char D_001D60FC;
    extern char D_001D60F0;
    extern char D_001D60EC;
    extern char *D_002FA394;
    char buf[128];

    if (param_1 == -2) return;
    if (param_1 == -3) return;
    if (param_1 == -1) {
        D_002FA604 = *(unsigned int *)&D_00311518 & 1;
        D_002FA600 = D_002FA604;
    } else if (param_1 & 0xc0) {
        D_002FA600 ^= 1;
        D_002FA5BA = 1;
        if (D_002FA600)
            func_000708B0();
    } else if (param_1 & 4) {
        if (D_002FA600)
            D_00311518 |= 1;
        else
            D_00311518 &= (unsigned short)~1;
        func_00073B40(4);
    } else if (param_1 & 2) {
        if (D_002FA604)
            D_00311518 |= 1;
        else
            D_00311518 &= (unsigned short)~1;
        D_002FA5BA = 0;
        func_00073B40(4);
    }
    if (D_002FA600) {
        func_0013E469(buf, &D_001D60FC, get_localized_string(&D_001D6104), get_localized_string(&D_001D6110));
        func_00073410((int *)(D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, get_localized_string(&D_001D60F0), get_localized_string(&D_001D6110)), buf));
    } else {
        func_0013E469(buf, &D_001D60FC, get_localized_string(&D_001D6104), get_localized_string(&D_001D60EC));
        func_00073410((int *)(D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, get_localized_string(&D_001D60F0), get_localized_string(&D_001D60EC)), buf));
    }
}

void _ReadWriteBarrier(void);
void _ReadBarrier(void);
#pragma intrinsic(_ReadBarrier)
void func_00075A70(void)
{
  void func_00070190(void);
  void func_00070200(float *, float *);
  void func_00070370(void);
  extern float D_001D6114;
  extern float D_001D37D0;
  extern float D_001D386C;
  extern float D_002FA404;
  extern float D_002FA508;
  extern volatile int D_002FA608;
  float s;
  int y;
  int i;
  float r[4];
  float c[4];
  c[0] = 0.5f;
  c[1] = 0.15f;
  c[2] = 1.0f;
  c[3] = 1.0f;
  r[0] = 200.0f;
  r[1] = 240.0f;
  r[2] = 200.0f;
  r[3] = 260.0f;
  s = 1.0f;
  func_00070190();
  for (i = 0, y = 0; y < 250; i++, y += 25)
  {
    if ((D_002FA608 < 10) && (i >= D_002FA608))
    {
      c[3] = 0.8f;
      s = 0.5f;
    }
    c[2] = s;
    c[1] = (((((float) i) * D_001D6114) * D_001D37D0) + D_001D386C) * s;
    r[0] = ((float) y) + D_002FA404;
    r[2] = r[0] + 20.0f;
    if (r[0] < D_002FA508)
      r[0] = D_002FA508;
    if (r[2] < D_002FA508)
      r[2] = D_002FA508;
    c[0] = s;
    r[1] = 240.0f;
    r[3] = 241.0f;
    func_00070200(c, r);
    c[0] = s * 0.8f;
    r[1] = 242.0f;
    r[3] = 244.0f;
    func_00070200(c, r);
    c[0] = s * 0.6f;
    r[1] = 245.0f;
    r[3] = 248.0f;
    func_00070200(c, r);
    c[0] = s * 0.4f;
    r[1] = 249.0f;
    r[3] = 253.0f;
    func_00070200(c, r);
    c[0] = s * 0.2f;
    r[1] = 254.0f;
    r[3] = 259.0f;
    func_00070200(c, r);
  }
  func_00070370();
  _ReadWriteBarrier();
}
void func_00075C60(int param_1)
{
  void func_00075A70(void);
  void func_00073B40(int);
  void func_00100BC0(float);
  void func_00104050(float);
  extern int D_002FA60C, D_002FA608;
  extern short D_00313A78;
  extern char D_002FA5B8, D_0031151A;
  extern float D_001D29E0;
  long double a;

  if (param_1 != -2) {
    if (param_1 == -3) return;
    if (param_1 == -1) {
      D_002FA60C = D_00313A78;
      D_002FA608 = D_002FA60C;
    } else if (param_1 & 0x40) {
      D_002FA608--;
      D_002FA5B8 = 1;
    } else if (param_1 & 0x80) {
      D_002FA608++;
      D_002FA5B8 = 1;
    } else if (param_1 & 4) {
      D_00313A78 = D_002FA608;
      D_0031151A = D_002FA608;
      func_00073B40(4);
    } else if (param_1 & 2) {
      func_00073B40(4);
      a = D_002FA60C;
      func_00100BC0((float)(a * D_001D29E0));
      a = D_002FA60C;
      func_00104050((float)(a * D_001D29E0));
      D_002FA5B8 = 0;
      return;
    }
    if (D_002FA608 < 0) {
      D_002FA608 = 0;
    } else if (D_002FA608 > 10) {
      D_002FA608 = 10;
    }
    a = D_002FA608;
    func_00100BC0((float)(a * D_001D29E0));
    a = D_002FA608;
    func_00104050((float)(a * D_001D29E0));
    return;
  }
  func_00075A70();
}

void func_00075D70(int param_1)
{
  void func_00075A70(void);
  void func_00073B40(int);
  void func_00100BE0(float);
  extern int D_002FA614, D_002FA610;
  extern short D_00313A7A;
  extern char D_002FA5B9, D_0031151B;

  if (param_1 != -2) {
    if (param_1 != -3) {
      if (param_1 == -1) {
        D_002FA614 = D_00313A7A;
        D_002FA610 = D_002FA614;
      } else if (param_1 & 0x40) {
        D_002FA610--;
        D_002FA5B9 = 1;
      } else if (param_1 & 0x80) {
        D_002FA610++;
        D_002FA5B9 = 1;
      } else if (param_1 & 4) {
        D_00313A7A = D_002FA610;
        D_0031151B = D_002FA610;
        func_00073B40(4);
      } else if (param_1 & 2) {
        func_00073B40(4);
        func_00100BE0(D_002FA614 * 0.1f);
        D_002FA5B9 = 0;
        return;
      }
      if (D_002FA610 < 0) {
        D_002FA610 = 0;
      } else if (D_002FA610 > 10) {
        D_002FA610 = 10;
      }
      func_00100BE0(D_002FA610 * 0.1f);
    }
  } else {
    func_00075A70();
  }
}

void func_00075E50(void)
{
  int func_000707B0(...);
  int func_000706B0(...);
  int func_00073B40(...);
  int func_0009F010(...);
  int func_000716C0(...);
  extern int D_002FA544;
  extern int D_002FA574;
  extern MenuEnt75 *D_002FA380[];
  extern char D_002FA5B6;
  extern char D_002FA5B7;
  extern char *D_00313BAC;
  extern int D_002FA4FC;
  MenuEnt75 *e;
  void (__cdecl *pcVar1)(int);
  int iVar2;

  if (func_000707B0(0x40) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x40);
  }
  if (func_000707B0(0x80) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x80);
  }
  if (func_000707B0(0x10) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x10);
  }
  if (func_000707B0(0x20) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x20);
  }
  if (func_000707B0(10) != 0) {
    pcVar1 = D_002FA380[D_002FA544][D_002FA574].cb;
    if (pcVar1 != 0) {
      pcVar1(2);
      func_000706B0(2);
    } else if (D_002FA544 != 0) {
      func_00073B40(2);
    } else {
      func_000706B0(2);
    }
  }
  if (func_000707B0(4) != 0) {
    func_000706B0(1);
    iVar2 = D_002FA380[D_002FA544][D_002FA574].b;
    e = &D_002FA380[D_002FA544][D_002FA574];
    if (iVar2 != 10 && iVar2 != 7) {
      pcVar1 = e->cb;
      if (pcVar1 != 0) {
        pcVar1(4);
        return;
      }
      func_00073B40(4);
      return;
    }
    D_002FA5B6 = 0;
    D_002FA5B7 = 0;
    if (e->b == 7) {
      D_002FA5B7 = 1;
      if (*D_00313BAC == 0 && D_00313BAC[0x106c] == 0 && D_00313BAC[0x20d8] == 0) {
        D_002FA5B6 = 1;
      }
    }
    func_0009F010();
    func_000716C0();
    D_002FA4FC = D_002FA380[D_002FA544][D_002FA574].b;
  }
}

