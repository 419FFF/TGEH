/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("p", on)

void __fastcall _func_000ED750(long a)
{
    extern char D_001DCA6C[], D_001DCA60[], D_001DCA50[], D_001DCA3C[], D_001DCA24[], D_001DCA10[], D_001DCA00[], D_001DC9F0[];
    extern int D_00324648, D_0032464C, D_00324664;
    extern float D_0032465C, D_00324654, D_00324658, D_00324660;
    extern char *D_00324650;
    char *get_localized_string(const char *);
    const char *s, *p, *start;
    switch(a) {
    case 8: D_00324650=get_localized_string(D_001DCA6C); break;
    case 1: D_00324650=get_localized_string(D_001DCA60); break;
    case 2: D_00324650=get_localized_string(D_001DCA50); break;
    case 4: D_00324650=get_localized_string(D_001DCA3C); break;
    case 0x40: D_00324650=get_localized_string(D_001DCA24); break;
    case 0x200: D_00324650=get_localized_string(D_001DCA10); break;
    case 0x100: D_00324650=get_localized_string(D_001DCA00); break;
    case 0x80: D_00324650=get_localized_string(D_001DC9F0); break;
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
  long double v;
  if (D_0032464C <= 0) {
    int n = D_00324648 - 1;
    memcpy(buf, D_00324650, n);
    D_0032464C = n;
    buf[n] = 0;
  }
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
        float d;
        _func_00120E20(0, 0, 0x459c4000, 0x43f00000);
        _D_0032B70C = 0;
        _func_00120E00(_D_00313A74);
        _func_00120EA0(0, 1, 1, 0);
        _func_00120ED0(4, 5);
        _func_00120F60(0x3f4ccccd);
        _func_00120F70(0x3f4ccccd);
        _func_00120F80(0x3fe66666, 0x3fe66666);
        d = (float)((double)_D_001D27B0 - _D_00329234);
        _func_00120E50((float)((double)d * _D_00324660 + (double)_D_00329234 * _D_00324654), 395.0f);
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

#pragma optimize("p", on)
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
    if (!(func_001219C0(D_00324650) + D_00324654 >= (float)(D_001D2800 - D_0032465C))) {
      *(int *)&D_00324654 = *(int *)&D_00324658;
      D_00324664++;
    }
    func_00120E20(0,0,0x44200000,0x43f00000);
  }
}

#pragma optimize("p", off)
void func_000EDAE0(float x1, float y1, float x2, float y2, float scale, const char *fmt, ...)
{
 extern float _D_001D27EC;
 extern int _D_00313A74, _D_00313AB8;
 int func_0013EE4D(...);
 int func_00120E00(...);
 int func_00120E50(float, float);
 int func_00120EA0(...);
 int func_00120ED0(...);
 int func_00120F60(float);
 int func_00120F70(float);
 int func_00120F80(...);
 int func_00121990(...);
 char buf[128];
 func_0013EE4D(buf, fmt, (char *)&fmt + sizeof(fmt));
 if (!((double)scale <= (double)0.99f))
   func_00120E00(_D_00313A74);
 else
   func_00120E00(_D_00313AB8);
 func_00120E50(((double)x2 - (double)x1) * (double)_D_001D27EC + (double)x1,
               ((double)y2 - (double)y1) * (double)_D_001D27EC + (double)y1);
 func_00120EA0(1, 1, 0, 0);
 func_00120ED0(4, 5);
 func_00120F60(scale);
 func_00120F70(scale);
 func_00120F80(0x3f800000, 0x3f800000);
 func_00121990(buf);
}
#pragma optimize("", on)
void _func_000EDBC0(float, float, float, float, char);
void _func_000EDBC0(float x1, float y1, float x2, float y2, char dim, int icon)
{
  extern float D_00324640, D_001D27B0, D_001D27EC, D_003246E0, D_001D31C8;
  extern char D_001E59B8, D_001E59B0, D_001E59A8, D_00324670;
  extern int D_001E59A4, D_003246F8;
  int _func_0011BDD0(...), _func_00133F30(...), _func_0011E4A0(...);
  int color[4];
  int state[21];
  int mode;

  mode = ((double)D_00324640 < D_001D27B0 || dim) ? 2 : 1;
  state[0] = mode;
  state[1] = mode;
  state[2] = _func_0011BDD0(**(int **)(&D_001E59B8 + icon * 0x14), 0);
  state[6] = 3;
  state[10] = 4;
  state[11] = 5;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  _func_00133F30(state);
  *(float *)&color[0] = 1.0f;
  *(float *)&color[1] = 1.0f;
  color[2] = 0x3f800000;
  color[3] = *(int *)&D_00324640;
  if (dim) {
    double alpha = D_00324640;
    *(float *)&color[3] = (float)(alpha * D_001D27EC);
  }
  if (D_001E59A4 == icon || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == icon)) {
    double grow = D_003246E0;
    grow = grow * D_001D31C8;
    x1 = (float)(x1 - grow);
    x2 = (float)(x2 + grow);
    y1 = (float)(y1 - grow);
    grow += y2;
    y2 = (float)grow;
  }
  _func_0011E4A0(*(int *)&x1, *(int *)&y1, *(int *)&x2, *(int *)&y2, &D_001E59A8 + icon * 0x14, &D_001E59B0 + icon * 0x14, color, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + icon * 0x14) + 0x2a) -= 1;
}

extern undefined4 D_001D27EC;
extern undefined4 D_003246D4;
extern undefined4 D_001D27B0;
extern undefined4 D_001D27AC;
longdouble func_00131250(float param_1, float param_2);
void func_000EDBC0(float param_1, float param_2, float param_3, float param_4, int param_5);
#pragma optimize("p", on)
void _func_000EDD30(float x0, float y0, float x1, float y1)
{
    double _func_00131250(float);
    float dx = (x1 - x0) * (double)*(float *)&D_001D27EC;
    float t;
    double s;
    x1 = (y1 - y0) * (double)*(float *)&D_001D27EC;
    y1 = dx + x0;
    x0 = x1 + y0;
    t = *(float *)&D_003246D4;
    if (*(float *)&D_003246D4 > 1.0f)
        t = *(float *)&D_001D27B0;
    s = *(float *)&D_001D27B0 - (_func_00131250(t * *(float *)&D_001D27AC) + *(float *)&D_001D27B0) * *(float *)&D_001D27EC + *(float *)&D_001D27B0;
    y0 = s * dx;
    _func_000EDBC0(y1 - y0, x0 - x1 * s, y0 + y1, x0 + x1 * s, 0);
}
#pragma optimize("", on)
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

