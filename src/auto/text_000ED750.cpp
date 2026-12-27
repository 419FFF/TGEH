/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

static __declspec(noinline) void _func_000ED750(int a)
{
    extern char D_001DCA6C[], D_001DCA60[], D_001DCA50[], D_001DCA3C[], D_001DCA24[], D_001DCA10[], D_001DCA00[], D_001DC9F0[];
    extern int D_00324648, D_0032464C, D_00324664;
    extern float D_0032465C, D_00324654, D_00324658, D_00324660;
    extern char *D_00324650;
    char *get_localized_string(const char *);
    switch (a) {
    case 8: D_00324650 = get_localized_string(D_001DCA6C); break;
    case 1: D_00324650 = get_localized_string(D_001DCA60); break;
    case 2: D_00324650 = get_localized_string(D_001DCA50); break;
    case 4: D_00324650 = get_localized_string(D_001DCA3C); break;
    case 0x40: D_00324650 = get_localized_string(D_001DCA24); break;
    case 0x200: D_00324650 = get_localized_string(D_001DCA10); break;
    case 0x100: D_00324650 = get_localized_string(D_001DCA00); break;
    case 0x80: D_00324650 = get_localized_string(D_001DC9F0); break;
    }
    D_00324648 = strlen(D_00324650);
    D_0032464C = 0;
    D_0032465C = 165.0f;
    D_00324654 = 485.0f;
    D_00324658 = 485.0f;
    D_00324660 = 485.0f;
    D_00324664 = 0;
}
#pragma optimize("", on)
void _func_000ED830(int a, int b, int c, int d, int e, int g)
{
  extern int D_0032464C, D_00324648;
  extern char *D_00324650;
  extern float D_00324654, D_0032465C;
  float func_001219C0(char *);
  float func_00131210(float);
  int func_00137870(float, float, float, float);
  int func_00105510(int, int, int, int, int, int);
  char buf[0x400];
  float end;
  float v;
  int color;
  int n = D_0032464C;
  if (n <= 0)
    n = D_00324648;
  n--;
  memcpy(buf, D_00324650, n);
  D_0032464C = n;
  buf[n] = 0;
  end = func_001219C0(buf) + D_00324654;
  v = 1.0f - func_00131210((320.0f - end) / D_0032465C);
  if (v < 0.0f || v > 1.0f)
    v = 0.0f;
  v = 1.0f - v;
  color = func_00137870(1.0f, 1.0f, 1.0f, 1.0f - v * v);
  func_00105510(a, b, c, color, e, g);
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
        _D_0032B70C = (int)&_func_000ED830;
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
  extern int D_00324650, D_00324664;
  extern float D_00324654, D_0032465C, D_00324658, D_00324660, D_001D2808, D_001D2800;
  int func_00120F60(...), func_00120F70(...), func_00120E20(...);
  float func_001219C0(...);
  if (D_00324650) {
    D_00324660 = D_00324654;
    D_00324654 = D_00324654 - D_001D2808;
    func_00120F60(0x3f4ccccd);
    func_00120F70(0x3f4ccccd);
    func_00120E20(0,0,0x459c4000,0x43f00000);
    if (func_001219C0(D_00324650) + D_00324654 < D_001D2800 - D_0032465C) {
      D_00324654 = D_00324658;
      D_00324664++;
    }
    func_00120E20(0,0,0x44200000,0x43f00000);
  }
}

#pragma optimize("p", off)
void func_000EDAE0(float x1, float y1, float x2, float y2, float scale, const char *fmt, ...)
{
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
  if (scale > 0.99f)
    func_00120E00(_D_00313A74);
  else
    func_00120E00(_D_00313AB8);
  func_00120E50((x2 - x1) * 0.5f + x1, (y2 - y1) * 0.5f + y1);
  func_00120EA0(1, 1, 0, 0);
  func_00120ED0(4, 5);
  func_00120F60(scale);
  func_00120F70(scale);
  func_00120F80(0x3f800000, 0x3f800000);
  func_00121990(buf);
}
#pragma optimize("", on)
static __declspec(noinline) void _func_000EDBC0(float x1, float y1, float x2, float y2, int dimmed, int icon)
{
  extern float D_00324640, D_003246E0, D_001D27B0, D_001D27EC, D_001D31C8;
  extern char D_001E59B8, D_001E59B0, D_001E59A8, D_00324670;
  extern int D_001E59A4, D_003246F8;
  int _func_0011BDD0(...), _func_00133F30(...), _func_0011E4A0(...);
  float color[4];
  int state[21];
  int mode;
  char dim = (char)dimmed;

  mode = (D_00324640 < 1.0f || dim) ? 2 : 1;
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
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = D_00324640;
  if (dim)
    color[3] = D_00324640 * 0.5f;
  if (D_001E59A4 == icon || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == icon)) {
    float grow = D_003246E0 * 10.0f;
    x1 -= grow;
    x2 += grow;
    y1 -= grow;
    y2 += grow;
  }
  _func_0011E4A0(*(int *)&x1, *(int *)&y1, *(int *)&x2, *(int *)&y2, &D_001E59A8 + icon * 0x14, &D_001E59B0 + icon * 0x14, color, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + icon * 0x14) + 0x2a) -= 1;
}

extern undefined4 D_001D27EC;
extern undefined4 D_003246D4;
extern undefined4 D_001D27B0;
extern undefined4 D_001D27AC;
longdouble func_00131250(float param_1, float param_2);
static __declspec(noinline) void _func_000EDD30(float x0, float y0, float x1, float y1, int icon)
{
    extern float _D_003246D4;
    float _func_00131250(float);
    float w = (x1 - x0) * 0.5f;
    float h = (y1 - y0) * 0.5f;
    float cx = w + x0;
    float cy = h + y0;
    float t = _D_003246D4;
    float s, sw, sh;
    if (_D_003246D4 > 1.0f)
        t = 1.0f;
    s = 1.0f - (_func_00131250(t * 6.28318024f) + 1.0f) * 0.5f + 1.0f;
    sh = h * s;
    sw = w * s;
    _func_000EDBC0(cx - sw, cy - sh, sw + cx, cy + sh, 0, icon);
}
#pragma optimize("", on)
static __declspec(noinline) int func_000EDE10(int a)
{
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

/* Part of func_000F3250, a caller of func_000ED750, for the same reason as func_000EE120_slot below. Not a
   function of the game. */
void func_000F3250_text(int a0)
{
  switch (a0) {
  case 17: _func_000ED750(1); return;
  case 18: _func_000ED750(8); return;
  case 21: _func_000ED750(4); return;
  case 22: _func_000ED750(2); return;
  }
}

/* Part of func_000F0C60, a caller of func_000EDD30 (text_000EDF00.cpp), for the same reason: the icon arrives
   in edi. Not a function of the game. */
void func_000F0C60_bonus_icon(float x0, float y0, float x1, float y1, int id)
{
  extern int D_00324694, D_003246EC;
  if (D_00324694 == 14 && D_003246EC == id)
    _func_000EDD30(x0, y0, x1, y1, id);
}

/* Part of func_000EE120, a caller of func_000EDE10: both were in one original file, where func_000EDE10
   is static and so takes its argument in a register. Not a function of the game. */
int func_000EE120_slot(void)
{
  extern int D_003246D8;
  return func_000EDE10(D_003246D8);
}
