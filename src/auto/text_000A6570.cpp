/* 20 functions from 0x000A6570 to 0x000A7263, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
struct R65B0 { int x, y, z, w; };

void func_000A6570(void)
{
  extern unsigned _D_003080AC;
  extern void func_000A2C30(int);
  extern void func_000A42E0(int);
  if (_D_003080AC == 2 || _D_003080AC == 3) {
    func_000A2C30(1);
  } else {
    func_000A2C30(0);
  }
  func_000A42E0(0);
}

extern int _D_00312AA0, _D_00312A20, _D_00312940, _D_003129B0, _D_00312AF0, _D_00312A70, _D_00312B00;
extern float _D_00312A90, _D_00312A94, _D_00312A98, _D_00312A9C, _D_00312A10, _D_00312A14, _D_00312A18, _D_00312A1C;
extern char _D_00312AB0[], _D_00312A30[];
int _func_0012F120(...);
int _func_0012FCF0(...);
extern "C" void _WriteBarrier(void);
#pragma optimize("b", off)
void _func_000A65B0(void)
{
    extern void func_0012F120(char *);
    extern void func_0012FCF0(char *, float);
    const float halfPi = 1.57079637f;
    static const float xLeft = 100.0f, xRight = 540.0f, y = 150.0f, size = 960.0f;
    _D_00312AA0 = 0x12;
    _D_00312A20 = 0x14;
    _D_00312940 = 0x13;
    _D_003129B0 = 0x2c;
    _D_00312AF0 = 0;
    func_0012F120(_D_00312AB0);
    func_0012FCF0(_D_00312AB0, halfPi);
    memcpy(&_D_00312A90, &xLeft, sizeof(float));
    memcpy(&_D_00312A94, &y, sizeof(float));
    memcpy(&_D_00312A98, &size, sizeof(float));
    memcpy(&_D_00312A9C, &size, sizeof(float));
    _D_00312A70 = 0;
    func_0012F120(_D_00312A30);
    func_0012FCF0(_D_00312A30, -halfPi);
    memcpy(&_D_00312A10, &xRight, sizeof(float));
    memcpy(&_D_00312A14, &y, sizeof(float));
    const float width[] = {960.0f};
    memcpy(&_D_00312A18, &width, sizeof(width));
    memcpy(&_D_00312A1C, &size, sizeof(float));
    _D_00312B00 = 0;
}
#pragma optimize("", on)
void func_000A6680(int a0) {
    extern int D_00312B00;
    D_00312B00 = a0;
}

int func_000A6690(void) {
    extern int D_00312B00;
    return D_00312B00;
}

#pragma optimize("b", off)
void func_000A66A0(void)
{
  extern int D_003080AC, D_00312B00;
  extern float D_00312A90, D_00312A94, D_00312A98, D_00312A9C;
  extern int D_00312AA0;
  extern float D_00312A10, D_00312A14, D_00312A18, D_00312A1C;
  extern int D_00312A20;
  extern char D_00312AB0[], D_00312A30[], D_00312950[], D_003129C0[];
  extern unsigned char D_001E48B8[], D_00314ED8;
  extern float D_00314E78, D_001D2800, D_001D27EC, D_00312A80;
  extern float D_00312930, D_003129A0;
  extern float D_00312934, D_00312938, D_0031293C;
  extern int D_00312940;
  extern float D_003129A4, D_003129A8, D_003129AC;
  extern int D_003129B0;
  extern int func_000845F0(float, float, float, float, float, float, float, int, char *, int);
  extern int func_0012F120(char *);
  volatile float halfCount;
  struct { float start; int index; } layout;
  int count;

  if (D_00312B00 != 0 && D_003080AC != 5 && D_003080AC != 6 && D_003080AC != 2)
  {
    func_000845F0(D_00312A90, D_00312A94, D_00312A98, D_00312A9C, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_00312AA0, D_00312AB0, 1);
    func_000845F0(D_00312A10, D_00312A14, D_00312A18, D_00312A1C, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_00312A20, D_00312A30, 1);
    count = D_001E48B8[D_00314ED8];
    *(volatile int *)&layout.index = count + 1;
    D_00314E78 = ((double)D_00312A10 - D_00312A90) / (float)layout.index;
    if (count & 1) {
      layout.index = count >> 1;
      double half = (double)layout.index;
      halfCount = (float)half;
      layout.start = half * D_00314E78;
      layout.start = D_001D2800 - layout.start;
    } else {
      layout.index = count >> 1;
      double half = (double)layout.index;
      halfCount = (float)half;
      layout.start = half * D_00314E78;
      double adjustment = D_00314E78;
      adjustment *= D_001D27EC;
      layout.start = D_001D2800 - layout.start + adjustment;
    }
    for (layout.index = 0; layout.index < count; layout.index++) {
        *(int *)&D_00312934 = 0x43160000;
        *(int *)&D_00312938 = 0x440c0000;
        D_0031293C = 560.0f;
        D_00312930 = (float)((float)layout.index * (double)D_00314E78 + layout.start);
        func_0012F120(D_00312950);
        func_000845F0(D_00312930, D_00312934, D_00312938, D_0031293C, 0.523598373f, 1000.0f,
                      4.0f / 3.0f, D_00312940, D_00312950, 1);
    }
    double position = halfCount;
    position += *(volatile float *)&D_00312A80;
    *(volatile int *)&D_003129A4 = 0x43160000;
    *(volatile int *)&D_003129A8 = 0x440c0000;
    *(volatile float *)&D_003129AC = 560.0f;
    D_003129A0 = (float)((float)position * (double) *(volatile float *)&D_00314E78 + layout.start);
    func_0012F120(D_003129C0);
    func_000845F0(D_003129A0, D_003129A4, D_003129A8, D_003129AC, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_003129B0, D_003129C0, 1);
  }
}
#pragma optimize("", on)
void func_000A68F0(int a0) {
    extern int D_00312A80;
    D_00312A80 = a0;
}

int func_000A6900(void) {
    extern int D_00312D78;
    return D_00312D78;
}

unsigned char func_000A6910(void)
{
  extern void *_D_00312D78;
  extern int _D_00313A94, _D_00313ABC, _D_00313B58, _D_00313B24;
  unsigned char result = 0;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  if (*(short *)(base + _D_00313A94 * 0x18 + 0x10) ||
      *(short *)(base + _D_00313ABC * 0x18 + 0x10) ||
      *(short *)(base + _D_00313B58 * 0x18 + 0x10) ||
      *(short *)(base + _D_00313B24 * 0x18 + 0x10)) result = 1;
  return result;
}

unsigned char __fastcall func_000A6970(int index, int unused)
{
  extern void *_D_00312D78;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  unsigned char result = 0;
  if (*(short *)(base + index * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

char func_000A6990(unsigned limit)
{
  extern unsigned _D_00313B00, _D_00312C4C;
  extern int func_0013B380(unsigned);
  char result = 0;
  if (func_0013B380(_D_00313B00) - _D_00312C4C > limit) result = 1;
  return result;
}

unsigned char __fastcall func_000A69C0(int unused, int unused2)
{
  extern int _D_00313ABC;
  extern void *_D_00312D78;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  unsigned char result = 0;
  if (*(short *)(base + _D_00313ABC * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

void func_000A69E0(void)
{
  extern undefined4 D_00312C34;
  switch(D_00312C34) {
  case 0:
    D_00312C34 = 1;
    return;
  case 1:
    D_00312C34 = 2;
    return;
  case 2:
    D_00312C34 = 3;
    return;
  case 3:
    D_00312C34 = 4;
    return;
  case 4:
    D_00312C34 = 0;
  }
  return;
}

void func_000A6A40(void)
{
  extern int _D_00312C34;
  switch (_D_00312C34) {
  case 0: _D_00312C34 = 4; break;
  case 1: _D_00312C34 = 0; break;
  case 2: _D_00312C34 = 1; break;
  case 3: _D_00312C34 = 2; break;
  case 4: _D_00312C34 = 3; break;
  }
}

#pragma optimize("b", on)
void __fastcall func_000A6AA0(int texture, float x, float y, float w, float h)
{
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  int state[21];
  static const float one = 1.0f;
  float color[4], uv0[2], uv1[2];
  state[0] = 1;
  state[1] = 1;
  state[10] = 1;
  state[11] = 1;
  memcpy(&color[0], &one, sizeof(float));
  memcpy(&color[1], &one, sizeof(float));
  memcpy(&color[2], &one, sizeof(float));
  color[3] = 1.0f;
  uv0[0] = 0;
  uv0[1] = 0;
  uv1[0] = 1.0f;
  uv1[1] = 1.0f;
  state[2] = texture;
  state[6] = 3;
  *(volatile int *)&state[12] = 0;
  state[18] = 6;
  *(volatile int *)&state[17] = 0;
  state[19] = 2;
  func_00133F30(state);
  func_0011E4A0(x, y, (double)x + w, (double)y + h, uv0, uv1, color, 1.0f);
  func_000688D0();
}
#pragma optimize("", on)
void __fastcall func_000A6B90(const volatile int (&tiles)[4], float x, float y, float w, float h)
{
  void __fastcall func_000A6AA0(int, float, float, float, float);
  w *= 0.5f;
  int first = tiles[0];
  h *= 0.5f;
  func_000A6AA0(first, x, y, w, h);
  float right = (double)w + x;
  _WriteBarrier();
  func_000A6AA0(tiles[1], right, y, w, h);
  y = (double)h + y;
  func_000A6AA0(tiles[2], x, y, w, h);
  func_000A6AA0(tiles[3], right, y, w, h);
}

void func_000A6C20(int text)
{
  extern int D_00312B08;
  extern volatile float D_001D557C;
  void func_00120E00(int), func_00120EA0(int, int, int, int), func_00120ED0(int, int);
  void func_00120F60(float), func_00120F70(float), func_00120F80(float, float);
  void func_00120E70(float, float, float, float), func_00120E50(float, float);
  void func_0006F4D0(int), func_00121990(int), func_000688D0(void);


  func_00120E00(D_00312B08);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  long double denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F60((float)((D_001D557C / denom)));
  denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F70((float)((D_001D557C / denom)));
  
  func_00120F80(2.5f, 2.5f);
  func_00120E50(320.f, 200.f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00121990(text);

  func_000688D0();
}

void func_000A6CE0(int text, float x, float y, float scale)
{
  extern int D_00312B08;
  extern volatile float D_001D557C;
  void func_00120E00(int), func_00120EA0(int, int, int, int), func_00120ED0(int, int);
  void func_00120F60(float), func_00120F70(float), func_00120F80(float, float);
  void func_00120E70(float, float, float, float), func_00120E50(float, float);
  void func_0006F4D0(int), func_00121990(int), func_000688D0(void);

  func_0006F4D0(1);
  func_00120E00(D_00312B08);
  func_00120EA0(0, 1, 1, 0);
  func_00120ED0(4, 5);
  long double denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F60((float)((D_001D557C / denom) * scale));
  denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F70((float)((D_001D557C / denom) * scale));
  scale *= 2.5f;
  func_00120F80(scale, scale);
  func_00120E50(x, y);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00121990(text);
  func_0006F4D0(0);
  func_000688D0();
}

void func_000A6DC0(void)
{
 extern int D_00312B08,D_00312C34;
 extern volatile float D_001D557C;
 extern float D_001D27F4,D_001D7600;
 extern char D_001D7658,D_001D7650,D_001D7648,D_001D7640,D_001D7634;
 extern int D_001E4660[];
 void func_00120E00(int),func_00120EA0(int,int,int,int),func_00120ED0(int,int);
 void func_00120F60(float),func_00120F70(float),func_00120F80(float,float),func_00120E70(float,float,float,float),func_00120E50(float,float);
 void func_0006F4D0(int),func_00121990(int),func_000688D0(void);
 float func_00121A30(int);
 func_00120E00(D_00312B08);
 func_00120EA0(1,1,1,0);
 func_00120ED0(4,5);
 long double denom=*(unsigned short*)(D_00312B08+0x258a);
 func_00120F60((float)((D_001D557C/ denom)*D_001D27F4));
 denom=*(unsigned short*)(D_00312B08+0x258a);
 func_00120F70((float)((D_001D557C/ denom)*D_001D27F4));
 func_00120F80(2.5f,2.5f);
 func_00120E70(1.0f,1.0f,1.0f,1.0f);
 func_00120E50(320.0f,100.0f);
 func_0006F4D0(0);
 switch(D_00312C34){
 case 0:func_00121990((int)&D_001D7658);break;
 case 1:func_00121990((int)&D_001D7650);break;
 case 2:func_00121990((int)&D_001D7648);break;
 case 3:func_00121990((int)&D_001D7640);break;
 case 4:func_00121990((int)&D_001D7634);break;
 }
 denom=*(unsigned short*)(D_00312B08+0x258a);
 func_00120F60((float)(D_001D557C/ denom));
 denom=*(unsigned short*)(D_00312B08+0x258a);
 func_00120F70((float)(D_001D557C/ denom));
 for(int i=0;i<5;++i){
 func_00120E50(320.0f,(float)((long double)func_00121A30(D_001E4660[i])*i+D_001D7600));
 if(i==D_00312C34)func_0006F4D0(1);else func_0006F4D0(0);
 func_00121990(D_001E4660[i]);
 }
 func_000688D0();func_0006F4D0(0);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void func_000A6F80(void)
{
  extern int D_00312C40;
  extern int *D_00313B00;
  extern volatile unsigned short D_00313A70;
  extern volatile int D_00312C4C;
  extern u64 func_0013B380(int *);
  extern void func_000B0E30(void);
  extern void func_00064440(int);
  extern void func_00064450(int);
  extern void func_000716C0(void);
  extern void func_0006E860(void);
  extern volatile int D_00312C44;
  if (D_00312C40 == 10)
  {
    func_000B0E30();
  }
  int timer = (int) func_0013B380(D_00313B00);
  unsigned int state = D_00312C44;
  D_00312C4C = timer;
  switch (D_00312C40 = state)
  {
    case 8:
      D_00313A70 = 3;
      return;

    case 9:
      D_00313A70 = 2;
      return;

    case 1:

    case 2:

    case 5:
      func_00064440(1);
      func_00064450(2);
      return;

    case 10:
      return;

    case 12:

    case 13:

    case 14:

    case 16:
      func_00064440(3);
      func_00064450(3);
      return;

    case 11:
      func_000716C0();
      return;

    default:
      func_0006E860();
      return;

  }

}
void func_000A7030(void)
{
  extern int D_00312C40, D_00312C44, D_00312B08;
  extern char D_001D76B0[], D_001D76A8[], D_001D76A4[], D_001D7698[], D_001D7688[], D_001D7678[], D_001D7668[], D_001D7660[], D_001D572C[];
  extern float D_001D2BF8, D_001D7600;
  void __fastcall func_000A6F80(unsigned int);
  void func_000ECF20(char *);
  void func_00120B80(unsigned int *, int);
  void func_000A6DC0(void);
  int func_000AFD10(char *);
  void func_000A6CE0(int, float, float, float);
  void func_000A6C20(char *);
  void func_000727F0(void);
  int func_0013E469(char *, const char *, ...);
  float func_00121A30(char *);
  void func_00064460(int, float);
  void func_0009A1E0(void);
  void func_0006E960(void);
  void func_00120BA0(void);
  extern int D_00312C80[], D_00312CB0[];
  void func_000A6B90(int *, float, float, float, float);
  unsigned int color[4];
  char text[128];

  switch (D_00312C40) {
  case 0:
    D_00312C44 = 1;
    func_000A6F80(D_00312C44);
    return;
  case 1:
    func_000ECF20(D_001D76B0);
    D_00312C44 = 2;
    func_000A6F80(D_00312C44);
    return;
  case 2:
    func_000ECF20(D_001D76A8);
    D_00312C44 = 3;
    func_000A6F80(D_00312C44);
    return;
  case 5:
    func_000ECF20(D_001D76A4);
    D_00312C44 = 9;
    func_000A6F80(D_00312C44);
    return;
  }
  color[0] = 0;
  color[1] = 0;
  color[2] = 0;
  color[3] = 0x3f800000;
  func_00120B80(color, 0);
  switch (D_00312C40) {
  case 3:
    func_000A6B90(D_00312C80, 0.0f, 0.0f, 640.0f, 480.0f);
    break;
  case 4:
    func_000A6DC0();
    break;
  case 6:
    func_000A6B90(D_00312CB0, 0.0f, 0.0f, 640.0f, 480.0f);
    func_000A6CE0(func_000AFD10(D_001D7698), 40.0f, 340.0f, 1.0f);
    break;
  case 7:
    func_000A6C20(D_001D7688);
    break;
  case 12: case 13: case 14: case 16: case 17: {
    func_0013E469(text, D_001D7660, func_000AFD10(D_001D7668), func_000AFD10(D_001D7678));
    func_000A6C20(text);
    float width = func_00121A30(D_001D572C);
    int font = D_00312B08;
    _ReadWriteBarrier();
    func_00064460(font, D_001D7600 + D_001D2BF8 * (long double)width);
    break;
  }
  case 10:
    func_000727F0();
    // fall through
  case 8: case 9: case 11:
    _ReadWriteBarrier();
    break;
  }
  func_0009A1E0();
  func_0006E960();
  func_00120BA0();
}
int func_0006F4D0(int a, undefined4 b);
void func_00120E00(undefined4 arg);
int func_00120EA0(int a, int b, int c, int d);
int func_00120ED0(int a, int b);
int func_00120F60(float a);
int func_00120F70(float a);
int func_00120F80(float a, float b);
void func_00120E50(undefined4 a, undefined4 b);
int func_00120E70(int a, int b, int c, int d);
void func_00121990(undefined4 arg);
void func_000688D0();
