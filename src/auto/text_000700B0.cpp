/* 18 functions from 0x000700B0 to 0x00070FC6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct ModeCallbacks {
    void (*enter)();
    void (*exit)();
    void (*update)();
    void (*draw)();
};
struct EdgeSeg { char c; char pad[3]; int a, b, d, e; };
struct PadButton_000708D0 { int pad0[4]; short value; short pad12; int pad14; };
struct PadState_000708D0 { int pad0[4]; PadButton_000708D0 *buttons; };

int func_00133F30(...);
int func_001378E0(...);
int func_0011E4A0(...);
int func_000688D0(...);
int func_00103440(...);
int func_00103400(...);
int func_00136450(...);
int func_00100E50(...);
int func_001317D0(...);
int func_001167C0(...);

void _func_000700B0(int param_1)
{
  extern int D_003080F4;
  extern int D_001E3E90[];
  extern char D_001D5C94;
  extern float D_001D4EB0, D_001D41D4, D_001D333C, D_001D2C00;
  int func_0013E469(...);
  int func_00103210(...);
  void func_001031A0(int, float);
  void sound_play(int, int);
  float fVar1;
  float local_104;
  char local_100[256];
  int iVar2;
  int idx;

  idx = D_003080F4;
  if (idx == 0) {
    idx = 1;
  }
  fVar1 = -*(float *)(param_1 + 4);
  if (D_001E3E90[idx] != 0) {
    func_0013E469(local_100, &D_001D5C94, D_001E3E90[idx]);
    iVar2 = func_00103210(local_100);
    if (iVar2 != 0) {
      if (fVar1 < D_001D4EB0) {
        local_104 = 0.2f;
      }
      else if (fVar1 > D_001D41D4) {
        local_104 = 1.0f;
      }
      else {
        local_104 = (fVar1 - D_001D4EB0) * D_001D333C + D_001D2C00;
      }
      func_001031A0(iVar2, local_104);
      sound_play(iVar2, 0);
    }
  }
}

void func_00070180(int a0) {
    extern int D_002FA2F0;
    D_002FA2F0 = a0;
}

extern "C" void* __cdecl memset(void*, int, unsigned int);
void func_00070190(void) { int a[21]; memset(a,0,sizeof(a)); a[0]=0;a[1]=0;a[2]=0;a[6]=0;a[12]=0;a[17]=0; a[10]=4;a[11]=5;a[18]=6;a[19]=2; func_00133F30(a);func_001378E0(8,3); }

void func_00070200(float *param_1, float *param_2)
{
  int func_00137870(int, int, int, int);
  void func_00137A20(void);
  void func_00137A60(int);
  extern float D_00332740, D_00332738, D_0033273C;
  int h;
  float a, b;

  h = func_00137870(((int *)param_1)[0], ((int *)param_1)[1], ((int *)param_1)[2], ((int *)param_1)[3]);
  b = param_2[1]; a = param_2[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  b = param_2[1]; a = param_2[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  b = param_2[1]; a = param_2[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
}

void func_00070370(void) {
    int func_00137AB0(...);
    func_00137AB0();
}

void func_00070380(int x, int *p)
{
    int a[21];
    float r[4];
    memset(a, 0, sizeof(a));
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[6] = 0;
    a[12] = 0;
    a[17] = 0;
    a[10] = 4;
    a[11] = 5;
    a[18] = 6;
    a[19] = 2;
    func_00133F30(a);
    r[0] = 0.0f;
    r[1] = 0.0f;
    r[2] = 1.0f;
    r[3] = 1.0f;
    func_0011E4A0(p[0], p[1], p[2], p[3], r, r + 2, x, 0x3f800000);
    func_000688D0();
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00070430(void)
{
  extern float D_00329234, D_002FA2E8, D_001D27B0, D_002FA2D4, D_001D27B8, D_002FA2FC;
  int a[21];
  struct { int x, y, z; float w; } c;
  float r[4];
  memset(a, 0, sizeof(a));
  a[0] = 0;
  a[1] = 0;
  a[2] = 0;
  a[6] = 0;
  a[10] = 4;
  a[11] = 5;
  a[12] = 0;
  a[18] = 6;
  a[17] = 0;
  a[19] = 2;
  func_00133F30(a);
  c.x = 0;
  c.y = 0;
  c.z = 0;
  float f = (D_001D27B0 - D_00329234) * D_002FA2D4 + D_002FA2E8 * D_00329234;
  if (D_002FA2FC > D_001D27B8) {
    c.w = D_002FA2FC * D_002FA2FC;
    if ((long double)D_001D27B8 != (long double)f)
      c.w = (D_001D27B0 - c.w) * f + c.w;
  } else {
    c.w = f;
  }
  r[0] = 0;
  r[1] = 0;
  r[2] = 1.0f;
  r[3] = 1.0f;
  func_0011E4A0(0, 0, 0x44200000, 0x43f00000, r, r + 2, &c, 0x3f800000);
  func_000688D0();
}
void func_00070560(int param_1)
{
  extern int D_002FA2F4;
  extern float D_002FA304;
  extern float D_001D27B0;
  extern float D_001E3EF8;
  extern float D_002FA2E8;
  extern float D_002FA2D4;
  float t;
  D_002FA2F4 = param_1;
  t = D_001D27B0 / D_001E3EF8;
  D_002FA304 = t + t;
  D_002FA2E8 = D_002FA2E8 + D_002FA304;
  D_002FA2D4 = D_002FA2E8;
}

int func_000705A0(void) { extern int D_002FA2EC; switch (D_002FA2EC) { case 1: return 2; case 2: return 1; } return 1; }

void func_000705C0(void) {
    int func_00116780(...); int func_0011FDF0(...); int func_000688D0(...); int func_00131780(...); int func_001016A0(...); int func_001033B0(...);
    extern int D_002FA2EC, D_001E3EF8, D_002FA2F4, D_002FA2E8, D_002FA304;
    extern float D_002FA2D0, D_002FA308, D_002FA2FC, D_002FA2F8;
    extern int D_002FA2E4, D_002FA300, D_002FA2D8, D_002FA2DC, D_002FA2E0, D_002FA30C;
    extern char D_001D29C7, D_001D5CC4, D_001D5CB8, D_001D5CAC, D_001D5CA0;
    func_00116780(1);
    D_002FA2D0 = 0.0;
    if (D_002FA2EC != 3) D_002FA2EC = 0;
    D_002FA2F4 = 1;
    D_002FA2E8 = 0x3f800000;
    D_002FA304 = 0x3f000000;
    func_0011FDF0(D_001E3EF8);
    D_002FA308 = 0.0;
    D_002FA2FC = 0.0;
    D_002FA2F8 = 0.0;
    func_000688D0();
    func_00131780(&D_001D5CC4, &D_001D29C7);
    func_001016A0();
    D_002FA2E4 = func_001033B0(&D_001D5CB8);
    D_002FA300 = func_001033B0(&D_001D5CAC);
    D_002FA2D8 = func_001033B0(&D_001D5CA0);
    D_002FA2DC = func_001033B0(&D_001D5CA0);
    D_002FA2E0 = func_001033B0(&D_001D5CA0);
    D_002FA30C = 1;
    func_000688D0();
}

void func_000706B0(int p) { extern int D_002FA30C,D_002FA2F8,D_002FA300,D_002FA2E4; extern int D_002FA2D8[3]; if(!D_002FA30C)return; switch(p){case 1:func_00103440(D_002FA2E4,0);break;case 2:func_00103440(D_002FA300,0);return;case 3:func_00103440(D_002FA2D8[D_002FA2F8],0);if(++D_002FA2F8==3){D_002FA2F8=0;return;}break;}}

void func_00070720(void) { extern int D_002FA2EC,D_002FA2E4,D_002FA300,D_002FA2D8,D_002FA2DC,D_002FA2E0,D_002FA30C; extern int D_001E3F04; extern char D_001D29C7,D_001D5CDC; int (*callback)(void); func_00136450(); callback=*(int (**)(void))((char*)&D_001E3F04+D_002FA2EC*16); if(callback)callback();func_00103400(D_002FA2E4);func_00103400(D_002FA300);func_00103400(D_002FA2D8);func_00103400(D_002FA2DC);func_00103400(D_002FA2E0);func_00100E50();D_002FA30C=0;func_001317D0(&D_001D29C7);func_000688D0(1,&D_001D5CDC,0x19c);func_001167C0(); }

int func_000707B0(unsigned char flags)
{
    struct Axis { char pad[0x10]; short value; char pad2[6]; };
    struct Pad { char pad[0x10]; Axis *axes; };
    extern int D_002FA310;
    extern int D_00313B54, D_00313A94, D_00313ABC, D_00313B58, D_00313A6C, D_00313A80, D_00313B38, D_00313AC0;
    int func_000A6900(void);
    int n = 0;
    if (D_002FA310 == 0 || D_00313B54 == 1)
        D_002FA310 = func_000A6900();
    Pad *p = (Pad *)D_002FA310;
    if (flags & 1)
        n = p->axes[D_00313A94].value;
    if (flags & 4)
        n = p->axes[D_00313A94].value + n + p->axes[D_00313ABC].value;
    if (flags & 2)
        n += p->axes[D_00313B58].value;
    if (flags & 0x10) {
        n += p->axes[D_00313A6C].value;
        if (p->axes[1].value == 1)
            n++;
    }
    if (flags & 0x20) {
        n += p->axes[D_00313A80].value;
        if (p->axes[1].value == -1)
            n++;
    }
    if (flags & 0x40) {
        n += p->axes[D_00313B38].value;
        if (p->axes[0].value == -1)
            n++;
    }
    if (flags & 0x80) {
        n += p->axes[D_00313AC0].value;
        if (p->axes[0].value == 1)
            n++;
    }
    return n;
}

void func_000708B0(void) {
    extern int D_002FA310;
    int func_00122C10(...);
    func_00122C10(D_002FA310, 1148846080, 1050253722);
}

#pragma optimize("y", on)
void func_000708D0()
{
  extern ModeCallbacks D_001E3F00[];
  extern int D_00313B60;
  extern int D_002FA2EC;
  extern int D_00313B00;
  extern int D_00313B54;
  extern int D_002FA2F0;
  extern int D_002FA2F4;
  extern unsigned int D_001E4620;
  extern unsigned int D_00307D64;
  extern unsigned int D_001E4618;
  extern unsigned int D_001E46B4;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313A6C;
  extern int D_00313A94;
  extern int D_00313A80;
  extern int D_00313B38;
  extern int D_00313AC0;
  extern short **D_002FA310;
  extern float D_002FA2E8;
  extern float D_002FA2FC;
  extern float D_002FA308;
  extern float D_002FA304;
  extern float D_002FA2D4;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D313C;
  extern float D_001D314C;
  extern float D_001D5D04;
  extern float D_001D5D00;
  extern float D_001D3324;
  extern float D_001E3EF8;
  void func_00120B80(float *, int);
  void func_0012F120(void *);
  void func_00136480(int, void *);
  void func_001364D0(void *);
  void func_0009A1E0();
  void func_00120BA0();
  void func_00100DA0();
  void func_00109650();
  unsigned int func_0013B380(int);
  void func_0013B3F0(int, unsigned int);
  void func_0011FE30(unsigned int);
  void func_0011FE60(float);
  short **func_000B06B0();
  short **func_000A6900();
  __m128 matrix[4];
  float clear[4];
  clear[0] = 0;
  clear[1] = 0;
  clear[2] = 0;
  clear[3] = 0;
  func_00120B80(clear, 0);
  func_0012F120(matrix);
  func_00136480(D_00313B60, matrix);
  func_001364D0(matrix);
  void (*draw)() = D_001E3F00[D_002FA2EC].draw;
  if (draw)
  {
    draw();
  }
  if ((D_002FA2E8 > D_001D27B8) || (D_002FA2FC > D_001D27B8))
  {
    func_00070430();
  }
  func_0009A1E0();
  func_00120BA0();
  unsigned int lastTick = func_0013B380(D_00313B00);
  unsigned int limit = (D_00307D64 + D_001E4620) * D_001E46B4;
  if ((D_001E4618 * lastTick) > limit)
  {
    lastTick = (limit / D_001E4618) - 1;
    func_0013B3F0(D_00313B00, lastTick);
  }
  if ((D_001E46B4 * D_00307D64) <= (D_001E4618 * lastTick))
  {
    do
    {
      func_0011FE30(D_00307D64);
      func_0011FE60(0.0f);
      short **input = func_000B06B0();
      D_002FA310 = input;
      if ((!input) || (D_00313B54 == 1))
      {
        input = func_000A6900();
        D_002FA310 = input;
      }
      short * volatile *device = input;
      short *buttons = device[4];
      int active = (device[4][(D_00313ABC * 12) + 8] + buttons[(D_00313B58 * 12) + 8]) + buttons[(D_00313A6C * 12) + 8];
      int axis = D_00313A94 * 24;
      active += *((volatile short *) ((((char *) buttons) + axis) + 16));
      active += *((volatile short *) ((((char *) buttons) + axis) + 16));
      if (buttons[20] == 1)
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313A80 * 12) + 8];
      if (buttons[20] == (-1))
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313B38 * 12) + 8];
      if (buttons[8] == (-1))
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313AC0 * 12) + 8];
      if (buttons[8] == 1)
      {
        ++active;
      }
      int mode = D_002FA2EC;
      if (active == 0)
      {
        D_002FA308 += D_001D27B0 / D_001E4618;
        if (D_002FA308 > D_001D313C)
        {
          float amount = D_002FA2FC + D_001D314C;
          D_002FA2FC = amount;
          if (amount > D_001D5D04)
          {
            D_002FA2FC = 0.94f;
          }
          if ((D_002FA2F0 && (D_002FA308 > D_001D5D00)) && (mode == 1))
          {
            D_002FA2F4 = 2;
            float step = D_001D27B0 / D_001E3EF8;
            step += step;
            D_002FA2E8 += (D_002FA304 = step);
            D_002FA2D4 = D_002FA2E8;
          }
        }
      }
      else
      {
        D_002FA2FC = 0.0f;
        D_002FA308 = 0.0f;
      }
      if (mode != D_002FA2F4)
      {
        if (D_002FA2E8 >= D_001D27B0)
        {
          void (*exit)() = D_001E3F00[mode].exit;
          if (exit)
          {
            exit();
            mode = D_002FA2EC;
          }
          void (*enter)() = D_001E3F00[D_002FA2F4].enter;
          if (enter)
          {
            enter();
            mode = D_002FA2EC;
          }
          if (mode == 3)
          {
            func_00109650();
          }
          D_002FA2EC = D_002FA2F4;
          D_002FA2FC = 0.0f;
          D_002FA308 = 0.0f;
          float step = (D_001D27B0 / D_001E3EF8) * D_001D3324;
          D_002FA2E8 += (D_002FA304 = step);
          D_002FA2D4 = D_002FA2E8;
        }
      }
      else
      {
        void (*update)() = D_001E3F00[mode].update;
        if (update)
        {
          update();
        }
      }
      if (D_002FA2D4 > D_001D27B8)
      {
        D_002FA2D4 = D_002FA2E8;
        if ((D_002FA2E8 += D_002FA304) > D_001D27B0)
        {
          D_002FA2E8 = 1.0f;
        }
        else
          if (D_002FA2E8 < D_001D27B8)
        {
          D_002FA2E8 = 0.0f;
        }
      }
      lastTick = *((volatile unsigned int *) (&lastTick));
    }
    while ((D_001E46B4 * (++D_00307D64)) <= (D_001E4618 * lastTick));
  }
  unsigned int fraction = (D_001E4618 * lastTick) % D_001E46B4;
  func_0011FE60(((float) fraction) / ((float) D_001E46B4));
  func_00100DA0();
}
#pragma optimize("", on)

void func_00070D50(int a0) {
    extern int D_002FA2EC;
    D_002FA2EC = a0;
}

int func_00070D60(void) {
    extern int D_002FA2EC;
    return D_002FA2EC;
}

void func_00070D70(char c, float *p2, float *p3, int p4, int *p5, int *p6)
{
  extern int D_002FA320;
  extern char D_002FA31C;
  extern float D_00332740, D_00332738, D_0033273C;
  int func_00137A20(void);
  int func_00137A60(int);
  int func_00137A90(int, int);
  extern EdgeSeg D_002FA328[];
  extern int D_002FA334, D_002FA338;
  if (c == '>') {
    int o = D_002FA320 * 20;
    *(float *)((char *)&D_002FA334 + o) = p3[0];
    *(float *)((char *)&D_002FA338 + o) = p3[1];
    *((char *)D_002FA328 + o) = 0;
    D_002FA31C = 1;
    return;
  }
  if (D_002FA31C != 0) {
    if (c == '<') {
      *(float *)&D_002FA328[D_002FA320].a = p2[0];
      *(float *)&D_002FA328[D_002FA320].b = p2[1];
      D_002FA320++;
      D_002FA31C = 0;
      return;
    }
    if (D_002FA328[D_002FA320].c == 0)
      D_002FA328[D_002FA320].c = c;
    return;
  }
  {
    float x, y;
    y = p2[1]; x = p2[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[0], p6[0]);
    y = p2[1]; x = p3[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[1], p6[0]);
    y = p3[1]; x = p3[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[1], p6[1]);
    y = p3[1]; x = p3[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[1], p6[1]);
    y = p3[1]; x = p2[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[0], p6[1]);
    y = p2[1]; x = p2[0];
    func_00137A20();
    D_00332738 = x; D_0033273C = y; D_00332740 = 0;
    func_00137A60(p4);
    func_00137A90(p5[0], p6[0]);
  }
}

