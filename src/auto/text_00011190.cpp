/* 8 functions from 0x00011000 to 0x00011E2E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* One of the 3D icons that circle each other and merge on screen. */
struct Icon {
    float x, y, w, h;
    int mesh;
    int unk14[3];
    float matrix[16];
    int visible;
};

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
  extern float *_D_002EAF64;
  extern float *_D_002EAF68;
  extern float *_D_002EAF6C;
  extern float *_D_002EAF70;
  extern float *_D_002EAF74;
  extern float _D_002EAEA0;
  extern float _D_002EAE88;
  float new_var;
  extern float _D_002EAEA4;
  extern float _D_002EAE84;
  extern float _D_002EAF5C;
  extern float _D_002EAE68;
  extern float _D_002EAEB0;
  extern float _D_002EAE74;
  extern float _D_002EAEBC;
  extern float _D_002EAEC4;
  extern float _D_002EAE90;
  extern float _D_002EAE98;
  extern float _D_002EAEB8;
  extern float _D_002EAE7C;
  extern float _D_002EAE80;
  extern float _D_002EAED4;
  extern float _D_002EAF60;
  extern float _D_002EAECC;
  extern float _D_002EAF54;
  extern float _D_002EAF50;
  extern float _D_002EAE8C;
  extern float _D_002EAED0;
  extern float _D_002EAE94;
  float new_var2;
  extern float _D_002EAEB4;
  extern float _D_002EAE9C;
  extern float _D_002EAEE0;
  extern float _D_002EAEE4;
  extern float _D_002EAEE8;
  extern float _D_002EAEEC;
  extern float _D_002EAE78;
  extern float _D_002EAEC0;
  extern float _D_002EAE6C;
  extern float _D_002EAE64;
  extern int _D_002EAEF0;
  extern char _D_002EAF00[];
  extern float _D_001D2804;
  extern float _D_001D2800;
  extern float _D_001D27FC;
  extern float _D_001D27F8;
  extern float _D_001D27F4;
  extern float _D_001D27F0;
  extern float _D_001D27EC;
  extern float _D_001D27E8;
  extern float _D_001D27E4;
  extern float _D_001D27E0;
  extern float _D_001D27DC;
  extern float _D_001D27D8;
  extern float _D_001D27D4;
  extern float _D_001D27D0;
  extern float _D_001D27B8;
  float _func_00131250(float);
  float _func_00131230(float);
  int _func_00103210(void *);
  void _func_00103990(int, int);
  void _func_000843B0(float *, float *, float, float, float, float, float, float, float);
  int done = 0;
  float k;
  float u;
  float s;
  switch (_D_002EAEC8)
  {
    case 0:
      _D_002EAE70 = 1000.0f;
      _D_002EAF58 = 1000.0f;
      _D_002EAEAC = 1000.0f;
      _D_002EAE60 = 1000.0f;
      _D_002EAEA8 = 0.0f;
      _D_002EAEC8 = 1;
      break;

    case 1:
      _D_002EAEA8 += dt * 3.0f;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
      _D_002EAEA0 = _D_002EAF64[0];
    }
      func_00011000(dt);
      if (_D_002EAEA8 == 1.0f)
    {
      _D_002EAE88 = _D_002EAF64[1];
      _D_002EAEA4 = _D_002EAF68[0];
      _D_002EAE84 = _D_002EAF68[1];
      _D_002EAF5C = _D_002EAF6C[0];
      do
      {
        _D_002EAE68 = _D_002EAF6C[1];
        _D_002EAEB0 = _D_002EAF70[0];
        _D_002EAE74 = _D_002EAF70[1];
        new_var2 = (_func_00131250(1.9198606f) * _D_001D2804) + _D_001D2800;
        _D_002EAEBC = (_func_00131250(3.4906557f) * _D_001D2804) + _D_001D2800;
        _D_002EAE90 = new_var2;
        _D_002EAEB8 = (_func_00131250(5.061451f) * _D_001D2804) + _D_001D2800;
      }
      while (0);
      _D_002EAE80 = (_func_00131250(0.34906557f) * _D_001D2804) + _D_001D2800;
      _D_002EAEC4 = 240.0f;
      _D_002EAE98 = 240.0f;
      _D_002EAE7C = 240.0f;
      _D_002EAED4 = 240.0f;
      _D_002EAE70 = (_func_00131230(3.4906557f) * _D_001D27FC) + _D_001D27F8;
      _D_002EAF58 = (_func_00131230(1.9198606f) * _D_001D27FC) + _D_001D27F8;
      _D_002EAEAC = (_func_00131230(5.061451f) * _D_001D27FC) + _D_001D27F8;
      _D_002EAE60 = (_func_00131230(0.34906557f) * _D_001D27FC) + _D_001D27F8;
      _D_002EAEA8 = 0.0f;
      _D_002EAEC8 = 2;
    }
      break;

    case 2:
      _D_002EAEA8 += dt * 1.5f;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
    }
      func_00011000(dt);
      k = (_func_00131250((_D_002EAEA8 + _D_001D27B0) * _D_001D27F0) + _D_001D27B0) * _D_001D27EC;
      _D_002EAF64[0] = ((_D_002EAEBC - _D_002EAEA0) * k) + _D_002EAEA0;
      _D_002EAF64[1] = ((_D_002EAEC4 - _D_002EAE88) * k) + _D_002EAE88;
      _D_002EAE8C = ((_D_002EAE70 - _D_002EAF60) * k) + _D_002EAF60;
      _D_002EAF68[0] = ((_D_002EAE90 - _D_002EAEA4) * k) + _D_002EAEA4;
      _D_002EAF68[1] = ((_D_002EAE98 - _D_002EAE84) * k) + _D_002EAE84;
      _D_002EAED0 = ((_D_002EAF58 - _D_002EAECC) * k) + _D_002EAECC;
      _D_002EAF6C[0] = ((_D_002EAEB8 - _D_002EAF5C) * k) + _D_002EAF5C;
      _D_002EAF6C[1] = ((_D_002EAE7C - _D_002EAE68) * k) + _D_002EAE68;
      _D_002EAE94 = ((_D_002EAEAC - _D_002EAF54) * k) + _D_002EAF54;
      _D_002EAF70[0] = ((_D_002EAE80 - _D_002EAEB0) * k) + _D_002EAEB0;
      _D_002EAF70[1] = ((_D_002EAED4 - _D_002EAE74) * k) + _D_002EAE74;
      _D_002EAEB4 = ((_D_002EAE60 - _D_002EAF50) * k) + _D_002EAF50;
      if (_D_002EAEA8 == _D_001D27B0)
    {
      _D_002EAEA8 = 0.0f;
      _D_002EAEC8 = 3;
    }
      break;

    case 3:
      _D_002EAEA8 = _D_002EAEA8 + dt;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
      _D_002EAEC0 = 320.0f;
    }
      func_00011000(dt);
      if (_D_002EAEA8 == _D_001D27B0)
    {
      _D_002EAEA8 = 0.0f;
      _D_002EAE9C = 0.0f;
      _D_002EAEC8 = 4;
    }
      break;

    case 4:
      _D_002EAEA8 += dt * 1.5f;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
    }
      func_00011000(dt);
      _D_002EAE9C = (_D_002EAEA8 * _D_002EAEA8) * _D_001D27E8;
      _D_002EAF64[0 ^ 0] = (_func_00131250(_D_002EAE9C + _D_001D27E4) * _D_001D2804) + _D_001D2800;
      _D_002EAF68[0] = (_func_00131250(_D_002EAE9C + _D_001D27E0) * _D_001D2804) + _D_001D2800;
      _D_002EAF6C[0] = (_func_00131250(_D_002EAE9C + _D_001D27DC) * _D_001D2804) + _D_001D2800;
      _D_002EAF70[0] = (_func_00131250(_D_002EAE9C + _D_001D27D8) * _D_001D2804) + _D_001D2800;
      _D_002EAF64[1] = 240.0f;
      _D_002EAF68[1] = 240.0f;
      _D_002EAF6C[1] = 240.0f;
      _D_002EAF70[1] = 240.0f;
      _D_002EAE8C = (_func_00131230(_D_002EAE9C + _D_001D27E4) * _D_001D27FC) + _D_001D27F8;
      _D_002EAED0 = _func_00131230(_D_002EAE9C + _D_001D27E0) * _D_001D27FC;
      _D_002EAED0 = _D_002EAED0 + _D_001D27F8;
      _D_002EAE94 = (_func_00131230(_D_002EAE9C + _D_001D27DC) * _D_001D27FC) + _D_001D27F8;
      _D_002EAEB4 = (_func_00131230(_D_002EAE9C + _D_001D27D8) * _D_001D27FC) + _D_001D27F8;
      if (_D_002EAEA8 == _D_001D27B0)
    {
      _D_002EAEE8 = 1.0f;
      _D_002EAEEC = 1.0f;
      _D_002EAEE0 = 320.0f;
      _D_002EAEE4 = 240.0f;
      _D_002EAE64 = 1.0f;
      _D_002EAEC0 = 320.0f;
      _D_002EAE6C = 240.0f;
      _D_002EAEA8 = 0.0f;
      _D_002EAEC8 = 5;
      _D_002EAE78 = _D_002EAF64[2];
    }
      break;

    case 5:
      _D_002EAEA8 = _D_002EAEA8 + dt;
      if (_D_002EAEA8 >= _D_001D27B0)
    {
      _D_002EAEA8 = 1.0f;
    }
      func_00011000(dt);
      _D_002EAE9C += dt * _D_001D27D4;
      if (_D_002EAE9C > _D_001D27B0)
    {
      _D_002EAE9C = _D_002EAE9C - _D_001D27B0;
    }
      k = (_func_00131250((_D_002EAEA8 + _D_001D27B0) * _D_001D27F0) + ((double) _D_001D27B0)) * _D_001D27EC;
      _D_002EAEC0 = ((_D_002EAF74[0] - _D_001D2800) * k) + _D_001D2800;
      _D_002EAE6C = ((_D_002EAF74[1] - _D_001D27D0) * k) + _D_001D27D0;
      _D_002EAF64[0] = ((_func_00131250(_D_002EAE9C + _D_001D27E4) * (_D_001D27B0 - _D_002EAEA8)) * _D_001D2804) + _D_002EAEC0;
      new_var = _D_001D27B0;
      _D_002EAF68[0] = ((_func_00131250(_D_002EAE9C + _D_001D27E0) * (new_var - _D_002EAEA8)) * _D_001D2804) + _D_002EAEC0;
      _D_002EAF6C[0] = ((_func_00131250(_D_002EAE9C + _D_001D27DC) * (_D_001D27B0 - _D_002EAEA8)) * _D_001D2804) + _D_002EAEC0;
      _D_002EAF70[0] = ((_func_00131250(_D_002EAE9C + _D_001D27D8) * (_D_001D27B0 - _D_002EAEA8)) * _D_001D2804) + _D_002EAEC0;
      _D_002EAF64[1] = _D_002EAE6C;
      _D_002EAF68[1] = _D_002EAE6C;
      _D_002EAF6C[1] = _D_002EAE6C;
      _D_002EAF70[1] = _D_002EAE6C;
      _D_002EAE8C = ((_func_00131230(_D_002EAE9C + _D_001D27E4) * (_D_001D27B0 - _D_002EAEA8)) * _D_001D27FC) + _D_001D27F8;
      _D_002EAED0 = ((_func_00131230(_D_002EAE9C + _D_001D27E0) * (new_var - _D_002EAEA8)) * _D_001D27FC) + _D_001D27F8;
      _D_002EAE94 = ((_func_00131230(_D_002EAE9C + _D_001D27DC) * (_D_001D27B0 - _D_002EAEA8)) * _D_001D27FC) + _D_001D27F8;
      u = new_var - _D_002EAEA8;
      _D_002EAEB4 = ((_func_00131230(_D_002EAE9C + _D_001D27D8) * u) * _D_001D27FC) + _D_001D27F8;
      s = u * _D_002EAE78;
      _D_002EAF64[2] = s;
      _D_002EAF64[3] = s;
      _D_002EAF68[2] = s;
      _D_002EAF68[3] = s;
      _D_002EAF6C[2] = s;
      _D_002EAF6C[3] = s;
      _D_002EAF70[2] = s;
      _D_002EAF70[3] = s;
      _D_002EAEE0 = _D_002EAEC0;
      _D_002EAEE4 = _D_002EAE6C;
      _D_002EAEE8 = _D_002EAEA8 * _D_002EAF74[2];
      _D_002EAEEC = _D_002EAEA8 * _D_002EAF74[3];
      if (_D_002EAEA8 == _D_001D27B0)
    {
      done = 1;
      *((int *) (&_D_002EAF74[0x18])) = 0;
      _func_00103990(_func_00103210(_D_002EAF00), 0);
    }
      break;

  }

  _func_000843B0((float *) (*((int *) (&_D_002EAF64[4]))), &_D_002EAF64[8], dt, 1.3333334f, _D_002EAE8C, _D_002EAF64[0], _D_002EAF64[1], _D_002EAF64[2], _D_002EAF64[3]);
  _func_000843B0((float *) (*((int *) (&_D_002EAF68[4]))), &_D_002EAF68[8], dt, 1.3333334f, _D_002EAED0, _D_002EAF68[0], _D_002EAF68[1], _D_002EAF68[2], _D_002EAF68[3]);
  _func_000843B0((float *) (*((int *) (&_D_002EAF6C[4]))), &_D_002EAF6C[8], dt, 1.3333334f, _D_002EAE94, _D_002EAF6C[0], _D_002EAF6C[1], _D_002EAF6C[2], _D_002EAF6C[3]);
  _func_000843B0((float *) (*((int *) (&_D_002EAF70[4]))), &_D_002EAF70[8], dt, 1.3333334f, _D_002EAEB4, _D_002EAF70[0], _D_002EAF70[1], _D_002EAF70[2], _D_002EAF70[3]);
  if (_D_002EAE64 != _D_001D27B8)
  {
    _func_000843B0((float *) _D_002EAEF0, (float *) _D_002EAF00, dt, 1.3333334f, 1000.0f, _D_002EAEE0, _D_002EAEE4, _D_002EAEE8, _D_002EAEEC);
  }
  return done;
}
