/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>


/* Same as particle_emitter_init, for the second emitter kind: creates the emitter at *emitter_ref,
   fills 20 particles with random positions and velocities, sets unit colours and the default
   state, then passes the handle to the setup calls with this kind's settings. */
void particle_emitter_init_alt(int *emitter_ref, undefined4 handle){int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float float_half,_D_001D5444,_D_001D4270,_D_001D3AE0,_D_001D313C,_D_001D6E28; unsigned int i; unsigned int j; *emitter_ref=mesh_alloc(20,20,1,4,1); for(i=0;i<240;i+=12){*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()-float_half;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()-float_half;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()-float_half;func_0012EA60((void *)(*(int *)(*emitter_ref+4)+i));*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+4)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+8)*_D_001D4270;}
 for(j=0;j<20;j++){
  ((float *)*(int *)(*emitter_ref+12))[j*3]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3]*_D_001D3AE0);
  ((float *)*(int *)(*emitter_ref+12))[j*3+1]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3+1]*_D_001D3AE0);
  ((unsigned int *)*(int *)(*emitter_ref+12))[j*3+2]=0x3f800000;
 }
 *(unsigned int *)(*(int *)(*emitter_ref+20))=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+4)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+12)=0x3f800000; for(i=0;i<32;i+=8){*(float *)(*(int *)(*emitter_ref+28)+i)=func_00131760()*_D_001D313C+_D_001D6E28;*(float *)(*(int *)(*emitter_ref+28)+i+4)=func_00131760()*_D_001D313C+_D_001D6E28;} *(unsigned int *)(*(int *)(*emitter_ref+36))=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+4)=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+36)+12)=0x3f800000;particle_clear_channels(handle);func_0011CE10(handle,0);func_0011CE20(handle,0);func_0011CE30(handle,0x43df0000,0x44030000);func_0011CE50(handle,0,0xbe800000,0xbe800000,0xbfc00000);func_0011CF30(handle,0xc28c0000,0xc2820000);func_0011CFC0(handle,0x42480000);}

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
  extern float D_00307BF4, float_0_0, g_time, D_001D28E4, D_00307BEC, float_1_0, D_00307BF8, D_001D4270, D_001D2BF4, D_001D2868, float_0_1, D_00307BFC, D_00307C00;
  extern int D_00307BF0;
  float Sin(float);
  float Cos(float);
  float fVar1, local_4;
  if (D_00307BF4 >= float_0_0) {
    fVar1 = g_time - D_00307BF4;
    D_00307BF4 = g_time;
  } else {
    fVar1 = float_0_0;
    D_00307BF4 = g_time;
  }
  D_00307BEC = fVar1 * D_001D28E4 + D_00307BEC;
  while (D_00307BEC > float_1_0) {
    D_00307BEC = D_00307BEC - float_1_0;
  }
  if (D_00307BF0 == 1) {
    local_4 = 1.0f;
    if (D_00307BF8 < D_001D4270) {
      local_4 = D_00307BF8;
      local_4 *= 0.05f;
    }
    D_00307BFC = (float_1_0 + float_0_1 * (Sin(D_00307BEC * 6.28318548f) * local_4));
    D_00307C00 = (float_1_0 + float_0_1 * (Cos(6.28318548f * D_00307BEC) * local_4));
    return &D_00307BFC;
  }
  D_00307BFC = 1.0f;
  D_00307C00 = 1.0f;
  return &D_00307BFC;
}
#pragma optimize("", on)
unsigned char func_000957A0(unsigned int param_1) { extern unsigned int D_00307C04,D_00307C08; int heap_realloc(int,int,int,int); if ((D_00307C04&0x3f)==0) D_00307C08=heap_realloc(D_00307C08,D_00307C04*4+0x100,1,1); *(unsigned int*)(D_00307C08+D_00307C04*4)=param_1; D_00307C04++; return 1; }

/* Tests the point p against every mine slide: if it is inside a slide's footprint, finds the slide's
   surface height under p (its matrix's translation plus the transformed local hit point) and returns the
   height above p.y, or 0 when no slide is hit. The slide is stored in *hit_slide when it is given, and
   with_offset adds the slide's surface offset at p's x and z. */
float _func_000957F0(float *p, float **hit_slide, int with_offset)
{
  extern int D_00307C04;
  extern float **D_00307C08;
  extern float D_001D27F8, D_001D2888, float_0_0;
  int node_get_front_matrix(float *, int **);
  int _func_0012F7A0(float *, int *);
  int _func_0012F890(float *, int *);
  char _func_0011B020(float *, float *, float *, float *, int, float *);
  float _func_00097180(float *, float, float);
  float *slide;
  int *matrix;
  float centre[4], dy, probe_above[4], probe_below[4], hit[4], unused[16];
  float result;
  int i;
  if (hit_slide) *hit_slide = 0;
  for (i = 0; i < D_00307C04; i++) {
    slide = D_00307C08[i];
    node_get_front_matrix(slide, &matrix);
    centre[0] = ((float *)matrix)[0x30/4];
    centre[1] = ((float *)matrix)[0x34/4];
    centre[2] = ((float *)matrix)[0x38/4];
    centre[3] = 1.0f;
    _func_0012F7A0(centre, matrix);
    if (p[0] < centre[0] + slide[0] + slide[4] && (slide[0] - slide[4]) + centre[0] < p[0] &&
        p[2] < (centre[2] + slide[2]) + slide[6] && (slide[2] - slide[6]) + centre[2] < p[2]) {
      probe_below[0] = p[0] - ((float *)matrix)[0x30/4];
      probe_below[1] = (p[1] - ((float *)matrix)[0x34/4]) - D_001D27F8;
      probe_below[2] = p[2] - ((float *)matrix)[0x38/4];
      probe_below[3] = 1.0f;
      probe_above[0] = p[0] - ((float *)matrix)[0x30/4];
      probe_above[1] = (p[1] - ((float *)matrix)[0x34/4]) + D_001D2888;
      probe_above[2] = p[2] - ((float *)matrix)[0x38/4];
      probe_above[3] = 1.0f;
      _func_0012F890(probe_below, matrix);
      _func_0012F890(probe_above, matrix);
      if (_func_0011B020(slide, probe_below, probe_above, hit, 0, unused)) {
        _func_0012F7A0(hit, matrix);
        if (hit_slide) *hit_slide = slide;
        dy = hit[1] - p[1];
        result = dy;
        if (with_offset) result = _func_00097180(slide, p[0], p[2]) + dy;
        if (result >= float_0_0) return result;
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
void _func_00095A30(int p) { unsigned char *s=(unsigned char*)p; extern int g_nodeRenderCallbacks[]; int node_build_render_matrix(int,char*); if(g_nodeRenderCallbacks[s[0x22]*7] && !(s[0x20]&1)){ __m128 dummy = _mm_setzero_ps(); char b[0x40]; node_build_render_matrix(p,b); ((void (*)(int,char*,int))g_nodeRenderCallbacks[s[0x22]*7])(p,b,0); } int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095A30(*(int*)n); n=*(int*)(n+0xc); } }
#pragma optimize("", on)
void _func_00095AA0(int p) {
 unsigned char *s=(unsigned char*)p; extern int g_nodeRenderCallbacks[]; extern int g_meshNodeType;
 int i=s[0x22]; int _func_0011BDD0(int,int);
 if(g_nodeRenderCallbacks[i*7] && !(s[0x20]&1) && i==g_meshNodeType) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   for(unsigned int j=0; j<*(unsigned short*)(a+4); j++) { int c=*(int*)(*(int*)(a+8)+j*0x30+0x28); if(c) *(int*)(c+0x54)=0; }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095AA0(*(int*)n); n=*(int*)(n+0xc); }
}

#pragma optimize("y", on)
