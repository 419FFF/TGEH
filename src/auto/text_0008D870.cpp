/* 6 functions from 0x0008D870 to 0x0008E776, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void __cdecl _func_0008DD30(void)
{
  extern int _D_003028DC;
  extern int _D_0030299C;
  extern void __cdecl _func_0008EC40(void);
  volatile int *p = &_D_003028DC + 1;
  do {
    *((volatile unsigned char *)p) = 0;
    p[-1] = 0;
    p[-2] = 0;
    p[3] = -1;
    p += 6;
  } while ((int)(p - 1) < (int)&_D_0030299C);
  _func_0008EC40();
}

void func_0012E700(float*, int, int);
void func_0012F810(float*, float*, int);
float func_0012E910(float*);
float func_00131210(float);
char _func_0008DD60(int o, int q, float r)
{
  float v[3];
  float m[4];
  func_0012E700(m, q, o + 0x48);
  func_0012F810(v, m, o);
  switch (*(int*)(o + 0x44)) {
  case 1:
    if (func_00131210(v[0]) - r < *(float*)(o + 0x54) && func_00131210(v[2]) - r < *(float*)(o + 0x58)) return 1;
    break;
  case 2: {
    float rad = *(float*)(o + 0x54);
    if (func_0012E910(v) - r < rad * rad) return 1;
    break; }
  case 3:
    if (func_00131210(v[0]) - r < *(float*)(o + 0x54) && func_00131210(v[1]) - r < *(float*)(o + 0x58) && func_00131210(v[2]) - r < *(float*)(o + 0x5c)) return 1;
    break;
  case 4: {
    float rad = *(float*)(o + 0x54);
    if ((v[2]*v[2] + v[0]*v[0]) - rad < rad * rad && func_00131210(v[1]) - rad < *(float*)(o + 0x58)) return 1;
    break; }
  }
  return 0;
}

void func_0008DEC0(char *self, float *out, int a)
{
  int func_0012E700(...); int func_0012F810(...); int func_00131460(...); int func_0012F610(...);
  extern float D_001D3ADC, D_001D35FC, D_001D27B8;
  float l[2]; float l2; float v[4];
  func_0012E700(v, a, self + 0x48);
  func_0012F810(l, v);
  float fx = (float)func_00131460(*(float *)(self + 0x54) * D_001D3ADC) * D_001D35FC;
  float fy = (float)func_00131460(*(float *)(self + 0x5c) * D_001D3ADC) * D_001D35FC;
  if (out) {
    out[0] = 0; out[1] = 0; out[2] = 0; out[4] = 0; out[5] = 0; out[6] = 0; out[8] = 0; out[9] = 0; out[10] = 0;
  }
  if (out) {
    func_0012F610(out, self);
    func_0012F610(out + 4, self);
    func_0012F610(out + 8, self);
    out[0] += *(float *)(self + 0x48);
    out[2] += *(float *)(self + 0x50);
  }
}

void func_0008E140(int param_1, char param_2)
{
  extern float D_001D3ADC, D_001D35FC;
  int *unaff;
  float pts[60];
  float a, b, c;
  unaff = (int *)param_1;
  pts[0] = 0.0f; pts[1] = 0.0f; pts[2] = -100.0f; pts[3] = 1.0f;
  (void)unaff; (void)param_2; (void)a; (void)b; (void)c;
}

extern float D_001D3ADC,D_001D27EC,D_001D27B8;
extern void __cdecl func_00011CB0(void*,int);
extern void __cdecl func_0008D760(int,void*);
extern void __cdecl func_0012E6D0(void*,float*,float*);
extern float __cdecl func_0012E940(void*);
extern int __cdecl func_00131460(float);
extern float __cdecl func_0012EA60(void*);
extern void __cdecl func_0012ECA0(void*,int);
extern void __cdecl func_0012F120(void*);
extern void __cdecl func_0012FCF0(void*,int);
extern void __cdecl func_0012F730(void*,void*,void*);
extern void __cdecl func_0012E590(float*,void*);
extern void __cdecl func_0008D820(int,float,float);
extern void __cdecl func_0012E650(void*,void*);
extern float __cdecl func_00131220(float);
void _func_0008E590(float *param_1,float *param_2,float *param_3,char param_4)
{
  int iVar1;
  register int *unaff_EDI;
  long double lVar2;
  float local_c0;
  int local_bc;
  float local_b8;
  char local_b0[4];
  int local_ac;
  char local_a0[48];
  float local_70,local_6c,local_68;
  char local_60[32],local_50[76];
  if (((double)*param_3 != (double)*param_2) || ((double)param_3[2] != (double)param_2[2])) {
    iVar1 = *unaff_EDI;
    func_00011CB0(local_a0,iVar1);
    local_70 = *(float *)(iVar1 + 0x48);
    local_6c = (float)((double)*(float *)(iVar1 + 0x58) + (double)*(float *)(iVar1 + 0x4c));
    local_68 = *(float *)(iVar1 + 0x50);
    func_0008D760(unaff_EDI[5],local_a0);
    func_0012E6D0(local_b0,param_3,param_2);
    lVar2 = (long double)func_0012E940(local_b0);
    iVar1 = func_00131460((float)(lVar2 * (long double)D_001D3ADC + (long double)D_001D27EC));
    func_0012EA60(local_b0);
    local_ac = 0;
    func_0012ECA0(local_b0,0x43480000);
    func_0012F120(local_50);
    func_0012FCF0(local_50,0x3fc90fdb);
    func_0012F730(local_60,local_b0,local_50);
    if (param_4 != 0) { --iVar1; func_0012E590(param_2,local_b0); }
    local_bc = *(int *)(*unaff_EDI + 0x4c);
    if (0 < iVar1) {
      do {
        local_c0 = *param_2; local_b8 = param_2[2];
        if ((float)unaff_EDI[3] == D_001D27B8 ||
           func_00131220((local_b8-param_1[2])*(local_b8-param_1[2])+(local_c0-*param_1)*(local_c0-*param_1)) < (float)unaff_EDI[3]) {
          func_0008D820(unaff_EDI[5],local_c0-local_70,local_b8-local_68);
          func_0012E650(&local_c0,local_60);
          func_0008D820(unaff_EDI[5],local_c0-local_70,local_b8-local_68);
        }
        func_0012E590(param_2,local_b0);
        --iVar1;
      } while(iVar1 != 0);
    }
  }
}

