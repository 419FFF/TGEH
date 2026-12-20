/* 8 functions from 0x00011000 to 0x00011E2E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __cdecl func_00011000(float param_1)
{
  extern undefined4 D_002EAF64;
  extern undefined4 D_002EAF68;
  extern undefined4 D_002EAF6C;
  extern undefined4 D_002EAF70;
  int func_0012FE20(void *, int, float, int);
  char *p;
  float v;
  param_1 = param_1 * 0.33333334f;
  p = (char *)D_002EAF64;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  func_0012FE20(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF68;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  func_0012FE20(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF6C;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  func_0012FE20(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
  p = (char *)D_002EAF70;
  v = param_1 + *(float *)(p + 0x60);
  *(float *)(p + 0x60) = v;
  if (v > 1.0f) *(float *)(p + 0x60) = v - 1.0f;
  func_0012FE20(p + 0x20, 0, *(float *)(p + 0x60) * 6.28318024f, 0);
}

void func_00011130(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  extern undefined4 D_002EAF64;
  extern undefined4 D_002EAF68;
  extern undefined4 D_002EAF6C;
  extern undefined4 D_002EAF70;
  extern undefined4 D_002EAEC8;
  extern undefined4 D_002EAF74;
  int func_0012F120(...);
  extern undefined D_002EAF00;
  extern undefined4 D_002EAEF0;
  D_002EAF64 = param_1;
  D_002EAF68 = param_2;
  D_002EAF6C = param_3;
  D_002EAF70 = param_4;
  D_002EAEC8 = 0;
  D_002EAF74 = param_5;
  func_0012F120(((undefined *)&D_002EAF00));
  D_002EAEF0 = 1;
  return;
}

extern int _D_002EAEC8;
extern float _D_002EAE70;
extern float _D_002EAF58;
extern float _D_002EAEAC;
extern float _D_002EAE60;
extern float _D_002EAEA8;
extern float _D_001D2808;
extern float _D_001D27B0;
extern void __cdecl func_00011000(float);
int func_00011190(float dt)
{
    extern float *_D_002EAF64, *_D_002EAF68, *_D_002EAF6C, *_D_002EAF70, *_D_002EAF74;
    extern float _D_002EAEA0, _D_002EAE88, _D_002EAEA4, _D_002EAE84, _D_002EAF5C, _D_002EAE68, _D_002EAEB0, _D_002EAE74;
    extern float _D_002EAEBC, _D_002EAEC4, _D_002EAE90, _D_002EAE98, _D_002EAEB8, _D_002EAE7C, _D_002EAE80, _D_002EAED4;
    extern float _D_002EAF60, _D_002EAECC, _D_002EAF54, _D_002EAF50;
    extern float _D_002EAE8C, _D_002EAED0, _D_002EAE94, _D_002EAEB4, _D_002EAE9C;
    extern float _D_002EAEE0, _D_002EAEE4, _D_002EAEE8, _D_002EAEEC, _D_002EAE78, _D_002EAEC0, _D_002EAE6C, _D_002EAE64;
    extern int _D_002EAEF0; extern char _D_002EAF00[]; extern char _D_001D27BC[];
    extern float _D_001D2804, _D_001D2800, _D_001D27FC, _D_001D27F8, _D_001D27F4, _D_001D27F0, _D_001D27EC;
    extern float _D_001D27E8, _D_001D27E4, _D_001D27E0, _D_001D27DC, _D_001D27D8, _D_001D27D4, _D_001D27D0, _D_001D27B8;
    float _func_00131250(float); float _func_00131230(float);
    int _func_00103210(void*); void _func_00103990(int, int);
    void _func_000843B0(float*, float*, float, float, float, float, float, float, float);
    int done = 0;
    float k; float u; float s;
    switch (_D_002EAEC8) {
    case 0:
        _D_002EAE70 = 1000.0f; _D_002EAF58 = 1000.0f; _D_002EAEAC = 1000.0f; _D_002EAE60 = 1000.0f;
        _D_002EAEA8 = 0.0f;
        _D_002EAEC8 = 1;
        break;
    case 1:
        _D_002EAEA8 += dt * 3.0f;
        if (_D_002EAEA8 >= _D_001D27B0) _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (_D_002EAEA8 == 1.0f) {
            _D_002EAEA0 = _D_002EAF64[0]; _D_002EAE88 = _D_002EAF64[1];
            _D_002EAEA4 = _D_002EAF68[0]; _D_002EAE84 = _D_002EAF68[1];
            _D_002EAF5C = _D_002EAF6C[0]; _D_002EAE68 = _D_002EAF6C[1];
            _D_002EAEB0 = _D_002EAF70[0]; _D_002EAE74 = _D_002EAF70[1];
            _D_002EAEBC = _func_00131250(3.4906557f) * _D_001D2804 + _D_001D2800;
            _D_002EAE90 = _func_00131250(1.9198606f) * _D_001D2804 + _D_001D2800;
            _D_002EAEB8 = _func_00131250(5.061451f) * _D_001D2804 + _D_001D2800;
            _D_002EAE80 = _func_00131250(0.34906557f) * _D_001D2804 + _D_001D2800;
            _D_002EAEC4 = 240.0f; _D_002EAE98 = 240.0f; _D_002EAE7C = 240.0f; _D_002EAED4 = 240.0f;
            _D_002EAE70 = _func_00131230(3.4906557f) * _D_001D27FC + _D_001D27F8;
            _D_002EAF58 = _func_00131230(1.9198606f) * _D_001D27FC + _D_001D27F8;
            _D_002EAEAC = _func_00131230(5.061451f) * _D_001D27FC + _D_001D27F8;
            _D_002EAE60 = _func_00131230(0.34906557f) * _D_001D27FC + _D_001D27F8;
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 2;
        }
        break;
    case 2:
        _D_002EAEA8 += dt * 1.5f;
        if (_D_002EAEA8 >= _D_001D27B0) _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        k = (_func_00131250((_D_002EAEA8 + _D_001D27B0) * _D_001D27F0) + _D_001D27B0) * _D_001D27EC;
        _D_002EAF64[0] = (_D_002EAEBC - _D_002EAEA0) * k + _D_002EAEA0;
        _D_002EAF64[1] = (_D_002EAEC4 - _D_002EAE88) * k + _D_002EAE88;
        _D_002EAE8C = (_D_002EAE70 - _D_002EAF60) * k + _D_002EAF60;
        _D_002EAF68[0] = (_D_002EAE90 - _D_002EAEA4) * k + _D_002EAEA4;
        _D_002EAF68[1] = (_D_002EAE98 - _D_002EAE84) * k + _D_002EAE84;
        _D_002EAED0 = (_D_002EAF58 - _D_002EAECC) * k + _D_002EAECC;
        _D_002EAF6C[0] = (_D_002EAEB8 - _D_002EAF5C) * k + _D_002EAF5C;
        _D_002EAF6C[1] = (_D_002EAE7C - _D_002EAE68) * k + _D_002EAE68;
        _D_002EAE94 = (_D_002EAEAC - _D_002EAF54) * k + _D_002EAF54;
        _D_002EAF70[0] = (_D_002EAE80 - _D_002EAEB0) * k + _D_002EAEB0;
        _D_002EAF70[1] = (_D_002EAED4 - _D_002EAE74) * k + _D_002EAE74;
        _D_002EAEB4 = (_D_002EAE60 - _D_002EAF50) * k + _D_002EAF50;
        if (_D_002EAEA8 == _D_001D27B0) {
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 3;
        }
        break;
    case 3:
        _D_002EAEA8 = _D_002EAEA8 + dt;
        if (_D_002EAEA8 >= _D_001D27B0) _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        if (_D_002EAEA8 == _D_001D27B0) {
            _D_002EAEA8 = 0.0f;
            _D_002EAE9C = 0.0f;
            _D_002EAEC8 = 4;
        }
        break;
    case 4:
        _D_002EAEA8 += dt * 1.5f;
        if (_D_002EAEA8 >= _D_001D27B0) _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        _D_002EAE9C = _D_002EAEA8 * _D_002EAEA8 * _D_001D27E8;
        _D_002EAF64[0] = _func_00131250(_D_002EAE9C + _D_001D27E4) * _D_001D2804 + _D_001D2800;
        _D_002EAF68[0] = _func_00131250(_D_002EAE9C + _D_001D27E0) * _D_001D2804 + _D_001D2800;
        _D_002EAF6C[0] = _func_00131250(_D_002EAE9C + _D_001D27DC) * _D_001D2804 + _D_001D2800;
        _D_002EAF70[0] = _func_00131250(_D_002EAE9C + _D_001D27D8) * _D_001D2804 + _D_001D2800;
        _D_002EAF64[1] = 240.0f; _D_002EAF68[1] = 240.0f; _D_002EAF6C[1] = 240.0f; _D_002EAF70[1] = 240.0f;
        _D_002EAE8C = _func_00131230(_D_002EAE9C + _D_001D27E4) * _D_001D27FC + _D_001D27F8;
        _D_002EAED0 = _func_00131230(_D_002EAE9C + _D_001D27E0) * _D_001D27FC + _D_001D27F8;
        _D_002EAE94 = _func_00131230(_D_002EAE9C + _D_001D27DC) * _D_001D27FC + _D_001D27F8;
        _D_002EAEB4 = _func_00131230(_D_002EAE9C + _D_001D27D8) * _D_001D27FC + _D_001D27F8;
        if (_D_002EAEA8 == _D_001D27B0) {
            _D_002EAEE8 = 1.0f; _D_002EAEEC = 1.0f; _D_002EAEE0 = 320.0f; _D_002EAEE4 = 240.0f;
            _D_002EAEC0 = 320.0f; _D_002EAE6C = 240.0f;
            _D_002EAEA8 = 0.0f;
            _D_002EAEC8 = 5;
            _D_002EAE64 = 1.0f;
            _D_002EAE78 = _D_002EAF64[2];
        }
        break;
    case 5:
        _D_002EAEA8 = _D_002EAEA8 + dt;
        if (_D_002EAEA8 >= _D_001D27B0) _D_002EAEA8 = 1.0f;
        func_00011000(dt);
        _D_002EAE9C += dt * _D_001D27D4;
        if (_D_002EAE9C > _D_001D27B0) _D_002EAE9C = _D_002EAE9C - _D_001D27B0;
        k = (_func_00131250((_D_002EAEA8 + _D_001D27B0) * _D_001D27F0) + _D_001D27B0) * _D_001D27EC;
        _D_002EAEC0 = (_D_002EAF74[0] - _D_001D2800) * k + _D_001D2800;
        _D_002EAE6C = (_D_002EAF74[1] - _D_001D27D0) * k + _D_001D27D0;
        _D_002EAF64[0] = _func_00131250(_D_002EAE9C + _D_001D27E4) * (_D_001D27B0 - _D_002EAEA8) * _D_001D2804 + _D_002EAEC0;
        _D_002EAF68[0] = _func_00131250(_D_002EAE9C + _D_001D27E0) * (_D_001D27B0 - _D_002EAEA8) * _D_001D2804 + _D_002EAEC0;
        _D_002EAF6C[0] = _func_00131250(_D_002EAE9C + _D_001D27DC) * (_D_001D27B0 - _D_002EAEA8) * _D_001D2804 + _D_002EAEC0;
        _D_002EAF70[0] = _func_00131250(_D_002EAE9C + _D_001D27D8) * (_D_001D27B0 - _D_002EAEA8) * _D_001D2804 + _D_002EAEC0;
        _D_002EAF64[1] = _D_002EAE6C; _D_002EAF68[1] = _D_002EAE6C; _D_002EAF6C[1] = _D_002EAE6C; _D_002EAF70[1] = _D_002EAE6C;
        _D_002EAE8C = _func_00131230(_D_002EAE9C + _D_001D27E4) * (_D_001D27B0 - _D_002EAEA8) * _D_001D27FC + _D_001D27F8;
        _D_002EAED0 = _func_00131230(_D_002EAE9C + _D_001D27E0) * (_D_001D27B0 - _D_002EAEA8) * _D_001D27FC + _D_001D27F8;
        _D_002EAE94 = _func_00131230(_D_002EAE9C + _D_001D27DC) * (_D_001D27B0 - _D_002EAEA8) * _D_001D27FC + _D_001D27F8;
        u = _D_001D27B0 - _D_002EAEA8;
        _D_002EAEB4 = _func_00131230(_D_002EAE9C + _D_001D27D8) * u * _D_001D27FC + _D_001D27F8;
        s = u * _D_002EAE78;
        _D_002EAF64[2] = s; _D_002EAF64[3] = s;
        _D_002EAF68[2] = s; _D_002EAF68[3] = s;
        _D_002EAF6C[2] = s; _D_002EAF6C[3] = s;
        _D_002EAF70[2] = s; _D_002EAF70[3] = s;
        _D_002EAEE0 = _D_002EAEC0;
        _D_002EAEE4 = _D_002EAE6C;
        _D_002EAEE8 = _D_002EAEA8 * _D_002EAF74[2];
        _D_002EAEEC = _D_002EAEA8 * _D_002EAF74[3];
        if (_D_002EAEA8 == _D_001D27B0) {
            done = 1;
            *(int*)&_D_002EAF74[0x18] = 0;
            _func_00103990(_func_00103210(_D_001D27BC), 0);
        }
        break;
    }
    _func_000843B0((float*)*(int*)&_D_002EAF64[4], &_D_002EAF64[8], dt, 1.3333334f, _D_002EAE8C, _D_002EAF64[0], _D_002EAF64[1], _D_002EAF64[2], _D_002EAF64[3]);
    _func_000843B0((float*)*(int*)&_D_002EAF68[4], &_D_002EAF68[8], dt, 1.3333334f, _D_002EAED0, _D_002EAF68[0], _D_002EAF68[1], _D_002EAF68[2], _D_002EAF68[3]);
    _func_000843B0((float*)*(int*)&_D_002EAF6C[4], &_D_002EAF6C[8], dt, 1.3333334f, _D_002EAE94, _D_002EAF6C[0], _D_002EAF6C[1], _D_002EAF6C[2], _D_002EAF6C[3]);
    _func_000843B0((float*)*(int*)&_D_002EAF70[4], &_D_002EAF70[8], dt, 1.3333334f, _D_002EAEB4, _D_002EAF70[0], _D_002EAF70[1], _D_002EAF70[2], _D_002EAF70[3]);
    if (_D_002EAE64 != _D_001D27B8)
        _func_000843B0((float*)_D_002EAEF0, (float*)_D_002EAF00, dt, 1.3333334f, 1000.0f, _D_002EAEE0, _D_002EAEE4, _D_002EAEE8, _D_002EAEEC);
    return done;
}

void func_00011CB0(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}

unsigned char func_00011D20(char* p) { if (p[0x175] != 0 || p[0x174] != 0) return 1; return 0; }

long double func_00011D40(int param_1)
{
  extern float D_001D280C;
  extern char D_002EB02D;
  if (((*((int *) (param_1 + 0x178))) == 9) && ((*((float *) (param_1 + 0x1a0))) < D_001D280C))
  {
    D_002EB02D = 1;
  }
  return (*((float *) (((0, param_1 + 0x17c)) + ((*((int *) (param_1 + 0x178))) * 4)))) * (*((float *) (param_1 + 0x168)));
}

longdouble func_00011D80(int param_1)
{
  return (longdouble)*(float *)(param_1 + 0x17c + *(int *)(param_1 + 0x178) * 4) *
         (longdouble)*(float *)(param_1 + 0x16c);
}

void func_00011DA0(void)
{
  extern int D_002EAF84[2];
  extern int D_00313B54;
  extern int D_00308158;
  extern char D_001D2858;
  extern char D_001D2848;
  extern char D_001D2838;
  extern char D_001D2824;
  extern char D_001D2810;
  int func_000F9280(...);
  int func_00110300(...);
  int i;
  for (i = 0; i < 2; i++)
    D_002EAF84[i] = 0;
  switch (D_00313B54)
  {
    case 3:
      D_002EAF84[0] = func_000F9280(&D_001D2824);
      D_002EAF84[1] = func_000F9280(&D_001D2810);
      break;
    case 5:
      D_002EAF84[0] = func_00110300(*((int *) (D_00308158 + 0x2c)), &D_001D2848, 0);
      D_002EAF84[1] = func_00110300(*((int *) (D_00308158 + 0x2c)), &D_001D2838, 0);
      break;
    case 7:
      D_002EAF84[0] = func_000F9280(&D_001D2858);
      break;
  }
}

