/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern float float_1_0, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_002F7780, D_001D5724, float_0_1, float_0_0;

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)

#pragma optimize("", on)

/* One step of the scene's state machine: 1 starts it, 2 scrolls and waits for the
   stop flag, 6 runs the main phase and waits for the exit condition, 5 fades out,
   3 tears the scene down and 4 is idle. Called once per frame. */
void __cdecl _func_00067800(void)
{
    extern int _D_002F77A8, _D_00313ABC, _D_00313B40;
    extern float _D_002F7794, _D_002F7780, _D_002F7788, _D_002F7790, _D_002F77A4;
    extern float _D_001D2BF4, float_1_0, _D_001D27F4, _D_001D2E24, float_0_1, float_0_0;
    extern char _D_002F778C;
    extern char *_D_00307D08;
    extern void __cdecl _func_000667E0(void);
    extern void __cdecl _func_000669E0(void);
    extern void __cdecl _func_000ACFB0(int, int);
    switch (_D_002F77A8) {
    case 1:
        _func_000667E0();
        _D_002F77A8 = 2;
        break;
    case 2:
        _D_002F7794 = 0.0500000007f + _D_002F7794;
        if (_D_002F7794 > float_1_0)
            _D_002F7794 = 1.0f;
        _D_002F77A4 = _D_002F7780;
        _D_002F7780 = _D_002F7780 - _D_001D27F4;
        if (_D_002F778C) {
            _D_002F77A4 = 0.0f;
            _D_002F7780 = 0.0f;
            _D_002F7788 = 0.0f;
            _D_002F7790 = 0.0f;
            _D_002F77A8 = 6;
            _D_002F778C = 0;
        }
        break;
    case 6:
        _D_002F77A4 = _D_002F7780;
        _D_002F7780 = _D_002F7780 + 1.5f;
        if (_D_002F77A4 > 30.0f) {
            _D_002F7790 = _D_002F7788;
            _D_002F7788 = _D_002F7788 + 1.5f;
        }
        if (_D_002F778C) {
            if (_D_00307D08) {
                if (*(short *)(*(char **)(_D_00307D08 + 0x10) + _D_00313ABC * 0x18 + 0x10) != 0
                    || *(short *)(*(char **)(_D_00307D08 + 0x10) + _D_00313B40 * 0x18 + 0x10) != 0)
                    _D_002F77A8 = 5;
            } else {
                _D_002F77A8 = 5;
            }
        }
        break;
    case 5:
        _D_002F7794 = _D_002F7794 - float_0_1;
        if (_D_002F7794 < float_0_0) {
            _D_002F77A8 = 3;
            _D_002F7794 = 0.0f;
        }
        break;
    case 3:
        _func_000669E0();
        _D_002F77A8 = 4;
        _func_000ACFB0(0xb, 0);
        break;
    }
}

void func_000679B0(int a0) {
    extern int D_002F77A8;
    D_002F77A8 = a0;
}

int func_000679C0(void) {
    extern int D_002F77A8;
    return D_002F77A8;
}

void vec3_sub_out(void*, void*, void*);
void vec3_world_to_local(void*, void*, void*);
float fabs_f(float);
float func_0012E910(void*);
unsigned char func_000679D0(char *a, void *b)
{
  float v[4];
  float m[4];
  vec3_sub_out(m, b, a + 0x48);
  vec3_world_to_local(v, m, a);
  switch (*(int*)(a + 0x44)) {
  case 2: {
    float rad = *(float*)(a + 0x54);
    if (func_0012E910(v) < rad * rad) return 1;
    break; }
  case 3:
    if (fabs_f(v[0]) < *(float*)(a + 0x54) && fabs_f(v[1]) < *(float*)(a + 0x58) && fabs_f(v[2]) < *(float*)(a + 0x5c)) return 1;
    break;
  case 4: {
    float rad = *(float*)(a + 0x54);
    if (v[0]*v[0] + v[2]*v[2] < rad * rad && fabs_f(v[1]) < *(float*)(a + 0x58)) return 1;
    break; }
  case 1:
    if (fabs_f(v[0]) < *(float*)(a + 0x54) && fabs_f(v[2]) < *(float*)(a + 0x58)) return 1;
    break;
  }
  return 0;
}
