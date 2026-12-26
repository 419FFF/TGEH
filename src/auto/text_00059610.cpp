/* 6 functions from 0x00059610 to 0x0005A03A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

int _func_00059610(void *arg)
{
    int _func_00059390(...);
    *((char *)arg + 0x4c) = 0;
    return _func_00059390(arg);
}

void func_00059630(char *p, float t, float *o)
{
    int func_00059320(char *, float, float *);
    extern float D_001D27B0;
    extern float D_001D27B8;
    float __cdecl func_00131230(float);
    float __cdecl func_00131250(float);
    float s, c, a, k;

    if (*p == 0) {
        if (t < *(float *)(p + 0x44)) {
            a = *(float *)(p + 0x70) / *(float *)(p + 0x44) * t;
            s = func_00131230(a);
            c = func_00131250(a);
            o[6] = (c * *(float *)(p + 0x50) + s * *(float *)(p + 0x58)) * *(float *)(p + 0x24) + *(float *)(p + 0x14);
            o[7] = (c * *(float *)(p + 0x54) + s * *(float *)(p + 0x5c)) * *(float *)(p + 0x24) + *(float *)(p + 0x18);
            o[3] = c * *(float *)(p + 0x58) - s * *(float *)(p + 0x50);
            o[4] = c * *(float *)(p + 0x5c) - s * *(float *)(p + 0x54);
        } else if (t < *(float *)(p + 0x48)) {
            k = (t - *(float *)(p + 0x44)) / (*(float *)(p + 0x48) - *(float *)(p + 0x44));
            o[6] = (*(float *)(p + 0x30) - *(float *)(p + 0x28)) * k + *(float *)(p + 0x28);
            o[7] = (*(float *)(p + 0x34) - *(float *)(p + 0x2c)) * k + *(float *)(p + 0x2c);
            o[3] = *(float *)(p + 0x38);
            o[4] = *(float *)(p + 0x3c);
        } else {
            if (t > 1.0f)
                t = 1.0f;
            k = 1.0f - *(float *)(p + 0x48);
            if (k == D_001D27B8)
                k = 1.0f;
            else
                k = 1.0f - (1.0f - t) / k;
            a = k * *(float *)(p + 0x74);
            s = func_00131230(a);
            c = func_00131250(a);
            o[6] = (c * *(float *)(p + 0x60) + s * *(float *)(p + 0x68)) * *(float *)(p + 0x24) + *(float *)(p + 0x1c);
            o[7] = (c * *(float *)(p + 0x64) + s * *(float *)(p + 0x6c)) * *(float *)(p + 0x24) + *(float *)(p + 0x20);
            o[3] = c * *(float *)(p + 0x68) - s * *(float *)(p + 0x60);
            o[4] = c * *(float *)(p + 0x6c) - s * *(float *)(p + 0x64);
        }
    } else {
        func_00059320(p, t, o);
    }
    o[0] = o[4];
    o[1] = -o[3];
}

void func_00059820(void)
{
  extern undefined4 D_002EEBE8;
  int func_000688D0(...);
  extern undefined4 D_002EEBA4;
  int func_0011BF40(...);
  extern undefined D_001D5254;
  extern undefined4 D_002EEBEC;
  int func_0011BDD0(...);
  extern undefined4 D_002EEBE4;
  extern undefined4 D_00312D74;
  extern undefined D_001D5238;
  D_002EEBE8 = 0;
  func_000688D0();
  D_002EEBA4 = func_0011BF40(((undefined *)&D_001D5254),0);
  D_002EEBEC = func_0011BDD0(D_002EEBA4,0);
  D_002EEBE4 = 0;
  if (D_00312D74 == 0) {
    D_00312D74 = func_0011BF40(((undefined *)&D_001D5238),0);
  }
  func_000688D0();
  return;
}

void func_00059880(void)
{
  extern undefined4 D_002EEBA4;
  int func_0011B990(...);
  extern undefined4 D_002EEBE4;
  extern undefined4 D_00312D74;
  int iVar1;
  
  iVar1 = D_002EEBA4;
  *(short *)(D_002EEBA4 + 0x2a) = *(short *)(D_002EEBA4 + 0x2a) + -1;
  func_0011B990(iVar1);
  iVar1 = D_002EEBE4;
  if (D_002EEBE4 != 0) {
    *(short *)(D_002EEBE4 + 0x2a) = *(short *)(D_002EEBE4 + 0x2a) + -1;
    func_0011B990(iVar1);
  }
  if (D_00312D74 != 0) {
    func_0011B990(D_00312D74);
  }
  D_00312D74 = 0;
  return;
}

static __declspec(noinline) void _func_000598D0(int a, int b, int c, int d, int e, float *out)
{
  extern float D_001D27B8;
  extern char D_001D526C[];
  float _func_001219C0(...);
  out[0] = a ? _func_001219C0(a) : D_001D27B8;
  out[1] = b ? _func_001219C0(b) : D_001D27B8;
  out[2] = c ? _func_001219C0(c) : D_001D27B8;
  out[3] = d ? _func_001219C0(d) : D_001D27B8;
  if (c) out[2] = _func_001219C0(D_001D526C) + out[2];
  if (d) out[3] = _func_001219C0(D_001D526C) + out[3];
  out[4] = _func_001219C0(e);
}

extern int _D_002EEBC8;
extern float _D_002FA028;
extern float _D_001D27B0;
extern float _D_001D27EC;
extern float _D_001D37AC;
extern float _D_001D527C;
extern float _D_001D27B4;
extern void func_00120F60(float);
extern void func_00120F70(float);
extern float func_00121A30(const char *);
extern float func_001219C0(const char *);
extern int _D_002EEBC8; extern float _D_002FA028; extern float _D_001D27B0; extern float _D_001D27EC; extern float _D_001D37AC; extern float _D_001D527C; extern float _D_001D27B4; extern void func_00120F60(float); extern void func_00120F70(float); extern float func_00121A30(const char *); extern float func_001219C0(const char *); void func_00059980(int param_1, const char *param_2, const char *param_3, const char *param_4) { volatile int marker=10; float a,b,c,d,e; int mode=_D_002EEBC8; if(mode==-1){func_00120F60(0.9f);func_00120F70((_D_002FA028+_D_001D27B0+_D_001D27EC)*_D_001D37AC);}else{func_00120F60(0.9f);func_00120F70(0.9f);} a=param_1?func_00121A30((const char*)param_1):0.0f;b=param_2?func_00121A30(param_2):0.0f;c=((_D_001D527C-a)+b)*_D_001D27B4+b+a;d=param_1?func_001219C0((const char*)param_1):0.0f;e=param_2?func_001219C0(param_2):0.0f; {char buf[512]; float m[5]; _func_000598D0(param_1,(int)param_2,(int)param_3,(int)param_4,(int)buf,m); func_00120F60(m[0]+m[1]+m[2]+m[3]+m[4]);}}

