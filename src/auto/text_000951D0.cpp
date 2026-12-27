/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>


/* Same as particle_emitter_init, for the second emitter kind: creates the emitter at *emitter_ref,
   fills 20 particles with random positions and velocities, sets unit colours and the default
   state, then passes the handle to the setup calls with this kind's settings. */
void particle_emitter_init_alt(int *emitter_ref, undefined4 handle){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float _D_001D27EC,_D_001D5444,_D_001D4270,_D_001D3AE0,_D_001D313C,_D_001D6E28; unsigned int i; unsigned int j; *emitter_ref=func_0011CD40(20,20,1,4,1); for(i=0;i<240;i+=12){*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()-_D_001D27EC;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()-_D_001D27EC;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()-_D_001D27EC;func_0012EA60((void *)(*(int *)(*emitter_ref+4)+i));*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+4)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+8)*_D_001D4270;}
 for(j=0;j<20;j++){
  ((float *)*(int *)(*emitter_ref+12))[j*3]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3]*_D_001D3AE0);
  ((float *)*(int *)(*emitter_ref+12))[j*3+1]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3+1]*_D_001D3AE0);
  ((unsigned int *)*(int *)(*emitter_ref+12))[j*3+2]=0x3f800000;
 }
 *(unsigned int *)(*(int *)(*emitter_ref+20))=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+4)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+12)=0x3f800000; for(i=0;i<32;i+=8){*(float *)(*(int *)(*emitter_ref+28)+i)=func_00131760()*_D_001D313C+_D_001D6E28;*(float *)(*(int *)(*emitter_ref+28)+i+4)=func_00131760()*_D_001D313C+_D_001D6E28;} *(unsigned int *)(*(int *)(*emitter_ref+36))=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+4)=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+36)+12)=0x3f800000;func_0011CDF0(handle);func_0011CE10(handle,0);func_0011CE20(handle,0);func_0011CE30(handle,0x43df0000,0x44030000);func_0011CE50(handle,0,0xbe800000,0xbe800000,0xbfc00000);func_0011CF30(handle,0xc28c0000,0xc2820000);func_0011CFC0(handle,0x42480000);}

void _func_000955D0(void)
{
  extern int D_001D71F8;
  int _func_0011D000(int, int);
  int _func_0011D270(int, int);
  int _func_0011D290(int, int);
  int _func_0011D2B0(int, int);
  int particle_emitter_init_alt(void);
  int _func_0007FC90(void);
  int _func_00085E20(void);
  int _func_000688D0(void);
  _func_0011D000((int)&D_001D71F8, (int)particle_emitter_init_alt);
  _func_0011D270((int)&D_001D71F8, (int)_func_0007FC90);
  _func_0011D290((int)&D_001D71F8, (int)_func_00085E20);
  _func_0011D2B0((int)&D_001D71F8, (int)_func_000688D0);
}

void func_00095610(void) {
    extern int D_001D71F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71F8);
}

void _func_00095620(void) { extern float D_00307BF0,D_00307BF8,D_00307BEC,D_00307BF4; D_00307BF0=0.0f; D_00307BF8=0.0f; D_00307BEC=0.0f; D_00307BF4=-1.0f; }

void func_00095650(int a0, int a1) {
    extern int D_00307BF0;
    extern int D_00307BF8;
    D_00307BF0 = a0;
    D_00307BF8 = a1;
}

#pragma optimize("y", on)
float* _func_00095670(void)
{
  extern float D_00307BF4, float_0_0, g_time, D_001D28E4, D_00307BEC, D_001D27B0, D_00307BF8, D_001D4270, D_001D2BF4, D_001D2868, float_0_1, D_00307BFC, D_00307C00;
  extern int D_00307BF0;
  float func_00131230(float);
  float func_00131250(float);
  float fVar1, local_4;
  if (D_00307BF4 >= float_0_0) {
    fVar1 = g_time - D_00307BF4;
    D_00307BF4 = g_time;
  } else {
    fVar1 = float_0_0;
    D_00307BF4 = g_time;
  }
  D_00307BEC = fVar1 * D_001D28E4 + D_00307BEC;
  while (D_00307BEC > D_001D27B0) {
    D_00307BEC = D_00307BEC - D_001D27B0;
  }
  if (D_00307BF0 == 1) {
    local_4 = 1.0f;
    if (D_00307BF8 < D_001D4270) {
      local_4 = D_00307BF8;
      local_4 *= 0.05f;
    }
    D_00307BFC = (D_001D27B0 + float_0_1 * (func_00131230(D_00307BEC * 6.28318548f) * local_4));
    D_00307C00 = (D_001D27B0 + float_0_1 * (func_00131250(D_00307BEC * D_001D2868) * local_4));
    return &D_00307BFC;
  }
  D_00307BFC = 1.0f;
  D_00307C00 = 1.0f;
  return &D_00307BFC;
}
#pragma optimize("", on)
unsigned char func_000957A0(unsigned int param_1) { extern unsigned int D_00307C04,D_00307C08; int func_00116E50(int,int,int,int); if ((D_00307C04&0x3f)==0) D_00307C08=func_00116E50(D_00307C08,D_00307C04*4+0x100,1,1); *(unsigned int*)(D_00307C08+D_00307C04*4)=param_1; D_00307C04++; return 1; }

float _func_000957F0(float *p, float **out, int flag)
{
  extern int D_00307C04;
  extern float **D_00307C08;
  extern float D_001D27F8, D_001D2888, float_0_0;
  int _func_001100A0(float *, int **);
  int _func_0012F7A0(float *, int *);
  int _func_0012F890(float *, int *);
  char _func_0011B020(float *, float *, float *, float *, int, float *);
  float _func_00097180(float *, float, float);
  float *o;
  int *m;
  float c[4], dy, b[4], a[4], e[4], dummy[16];
  float r;
  int i;
  if (out) *out = 0;
  for (i = 0; i < D_00307C04; i++) {
    o = D_00307C08[i];
    _func_001100A0(o, &m);
    c[0] = ((float *)m)[0x30/4];
    c[1] = ((float *)m)[0x34/4];
    c[2] = ((float *)m)[0x38/4];
    c[3] = 1.0f;
    _func_0012F7A0(c, m);
    if (p[0] < c[0] + o[0] + o[4] && (o[0] - o[4]) + c[0] < p[0] &&
        p[2] < (c[2] + o[2]) + o[6] && (o[2] - o[6]) + c[2] < p[2]) {
      a[0] = p[0] - ((float *)m)[0x30/4];
      a[1] = (p[1] - ((float *)m)[0x34/4]) - D_001D27F8;
      a[2] = p[2] - ((float *)m)[0x38/4];
      a[3] = 1.0f;
      b[0] = p[0] - ((float *)m)[0x30/4];
      b[1] = (p[1] - ((float *)m)[0x34/4]) + D_001D2888;
      b[2] = p[2] - ((float *)m)[0x38/4];
      b[3] = 1.0f;
      _func_0012F890(a, m);
      _func_0012F890(b, m);
      if (_func_0011B020(o, a, b, e, 0, dummy)) {
        _func_0012F7A0(e, m);
        if (out) *out = o;
        dy = e[1] - p[1];
        r = dy;
        if (flag) r = _func_00097180(o, p[0], p[2]) + dy;
        if (r >= float_0_0) return r;
      }
    }
  }
  return float_0_0;
}

int func_000959D0(int param_1, undefined4 param_2)
{
  int stricmp_ci(int, undefined4);
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(byte *)(param_1 + 0x20) & 8) != 0) &&
     (iVar2 = stricmp_ci(*(undefined4 *)(param_1 + 0x38),param_2), iVar2 == 0)) {
    return param_1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (((*(byte *)((int)puVar1 + 6) & 1) == 0) &&
       (iVar2 = func_000959D0(*puVar1,param_2), iVar2 != 0)) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return iVar2;
}

#pragma optimize("y", on)
void _func_00095A30(int p) { unsigned char *s=(unsigned char*)p; extern int D_00325314[]; int _func_0011FED0(int,char*); if(D_00325314[s[0x22]*7] && !(s[0x20]&1)){ __m128 dummy = _mm_setzero_ps(); char b[0x40]; _func_0011FED0(p,b); ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b,0); } int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095A30(*(int*)n); n=*(int*)(n+0xc); } }
#pragma optimize("", on)
void _func_00095AA0(int p) {
 unsigned char *s=(unsigned char*)p; extern int D_00325314[]; extern int D_003268B0;
 int i=s[0x22]; int _func_0011BDD0(int,int);
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   for(unsigned int j=0; j<*(unsigned short*)(a+4); j++) { int c=*(int*)(*(int*)(a+8)+j*0x30+0x28); if(c) *(int*)(c+0x54)=0; }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095AA0(*(int*)n); n=*(int*)(n+0xc); }
}

#pragma optimize("y", on)
