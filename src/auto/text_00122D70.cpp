/* 10 functions from 0x00122D70 to 0x001238D5, found by Ghidra. */
#include "common.h"
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Chan122 { float value; int pad4; int target; float limit; short over; short hit; float timer; };
struct Trig122 { int pad0; char done; char pad5[3]; float weight; float start; float length; };
struct Anim122 { unsigned char flags; char pad1[3]; int mode; int pad8; unsigned int count; Chan122 *chans; unsigned int ntrig; Trig122 *trigs; unsigned int cap; unsigned int pos; char *buf; };

void func_00123170(int a0, int a1, int a2) {
    extern int D_001E7D50;
    extern int D_001E7D54;
    extern int D_001E7D58;
    D_001E7D50 = a0;
    D_001E7D54 = a1;
    D_001E7D58 = a2;
}

unsigned char func_00123190(float *p,float *lo,float *hi,int arg){extern int D_003268B0;extern int D_00325314[];int func_001100A0(...),func_001151F0(...),func_0012F2E0(...),func_0012F4C0(...),func_0012F7A0(...);int i;unsigned char *child;float x,y,z;unsigned int one=0x3f800000;__declspec(align(16)) char local[0x74];unsigned int mode=((unsigned char *)p)[0x22];if(D_00325314[mode*7]&&((((unsigned short *)p)[0x10]&0x201)==0)&&mode==D_003268B0){if((((unsigned short *)p)[0x10]&0x400)==0)return 0;func_001100A0(p,local);if((((unsigned char *)p)[0x21]&8)&&*(int *)((char *)p+0xe4)){func_001151F0(*(int *)((char *)p+0xe4),0,local+4);func_0012F2E0(local+4,local);}func_0012F4C0(local+0x48,local,arg);for(i=0;i<8;i++){if(i&1)x=p[4]+p[0];else x=p[0]-p[4];if(i&2)y=p[5]+p[1];else y=p[1]-p[5];if(i&4)z=p[2]+p[6];else z=p[2]-p[6];func_0012F7A0(&x,local+0x48);if(hi[0]<x)hi[0]=x;if(hi[1]<y)hi[1]=y;if(hi[2]<z)hi[2]=z;if(x<lo[0])lo[0]=x;if(y<lo[1])lo[1]=y;if(z<lo[2])lo[2]=z;}}child=*(unsigned char **)((char *)p+0x28);while(child){if((child[6]&0x38)==0&&!func_00123190(*(float **)child,lo,hi,arg))return 0;child=*(unsigned char **)(child+0xc);}return 1;}

void _func_00123370(int *p, int q)
{
  extern float D_001D27B8, D_001DF674, D_001D27EC;
  char func_00123190(...);
  float func_0012E940(...);
  float *f = (float *)p;
  float a[4], b[4];
  if (f[13] < D_001D27B8) {
    a[0] = 3.4028235e+38f;
    a[1] = 3.4028235e+38f;
    a[2] = 3.4028235e+38f;
    *(int *)&a[3] = 0x3f800000;
    b[0] = -3.4028235e+38f;
    b[1] = -3.4028235e+38f;
    b[2] = -3.4028235e+38f;
    *(int *)&b[3] = 0x3f800000;
    if (func_00123190(*p, a, b, q) && !(a[0] > D_001DF674)) {
      float *v = f + 5;
      f[9] = (b[0] + a[0]) * D_001D27EC;
      f[10] = (b[1] + a[1]) * D_001D27EC;
      f[11] = (b[2] + a[2]) * D_001D27EC;
      f[12] = 1.0f;
      v[0] = (b[0] - a[0]) * D_001D27EC;
      f[6] = (b[1] - a[1]) * D_001D27EC;
      f[7] = (b[2] - a[2]) * D_001D27EC;
      f[13] = func_0012E940(v);
    }
  }
}

extern int D_00325314;
void func_00123480(int,int);
void func_00123480(int p,int flag){int idx;int x;int child;idx=*(unsigned char*)(p+0x22);x=*(int*)((char*)&D_00325314+idx*0x1c);if(x){if(flag)*(unsigned char*)(p+0x20)|=0x80;else *(unsigned char*)(p+0x20)&=0x7f;}child=*(int*)(p+0x28);while(child){func_00123480(*(int*)child,flag);child=*(int*)(child+0xc);}}

void func_001234D0(int p,void* arg){int func_0011BDD0(...);int func_001364D0(...);int func_00132D50(...);int func_00133860(...);int h=func_0011BDD0(*(int*)(p+0xe0),0);if(!h)return;if(*(short*)(h+6)==0){(*(short*)(*(int*)(p+0xe0)+0x2a))--;return;}func_001364D0((int)arg);func_00132D50(*(int*)(p+0xe4),*(int*)(p+0xe8));for(int i=0;i<(unsigned short)*(short*)(h+6);i++)func_00133860(*(int*)(*(int*)(h+8)+0x2c+i*0x30),0);func_00132D50(0,0);(*(short*)(*(int*)(p+0xe0)+0x2a))--;}

void __cdecl _func_001235F0(int *s)
{
    extern float _D_001DF678, _D_001D29F4;
    extern int _D_00331368, _D_00331510, _D_00331170, _D_003292E4, _D_00331118;
    extern void __cdecl _func_001100A0(int, int *);
    extern void __cdecl _func_00011CB0(int *, int);
    extern void __cdecl _func_001360A0(int *, int);
    extern void __cdecl _func_000688D0(int);
    extern void __cdecl _func_0011FD20(void);
    extern void __cdecl _func_001383B0(void);
    extern void __cdecl _func_00136480(int, int *);
    extern void __cdecl _func_00136510(int, int, int, int);
    extern void __cdecl _func_00133F30(int *);
    extern void __cdecl _func_00123570(int);
    extern void __cdecl _func_00136360(void);
    int loc[5];
    int e;
    char *p = (char *)s;
    char *g = (char *)s[0x15];
    loc[1] = loc[2] = loc[3] = loc[4] = 0;
    *(float *)&s[0x14] = *(float *)(g + 0x34) * _D_001DF678;
    _func_001100A0(s[0], &loc[1]);
    e = *(int *)(s[0] + 0xe4);
    if (e == 1 || e == 5 || e == 6) {
        _D_00331510 = _D_00331368;
        *(float *)(_D_00331368 + 0xe4) = _D_001D29F4 / *(float *)&s[0x14];
        *(float *)(_D_00331510 + 0xe8) = _D_001D29F4 / *(float *)&s[0x14];
        _func_00011CB0(&s[4], loc[0]);
        *(float *)&s[0x10] = *(float *)&s[0x16] - 2 * (*(float *)(loc[0] + 0x20) * *(float *)(g + 0x34));
        *(float *)&s[0x11] = *(float *)&s[0x17] - 2 * (*(float *)(loc[0] + 0x24) * *(float *)(g + 0x34));
        *(float *)&s[0x12] = *(float *)&s[0x18] - 2 * (*(float *)(loc[0] + 0x28) * *(float *)(g + 0x34));
    }
    _D_00331170 = 0;
    p[0x6c] = 0;
    if ((g[0x13] & 1) == 0) {
        _func_001360A0(&loc[1], s[3]);
        _func_000688D0(0);
        _func_0011FD20();
        _func_001383B0();
        _D_003292E4 = _D_00331510;
        _func_00136480(_D_00331510, &s[4]);
        _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
        _func_00133F30(&_D_00331118);
        _func_00123570(s[1]);
        _func_000688D0(1);
        _func_00136360();
        if (_D_00331170 == 0) { p[0x6c] = 1; return; }
    } else {
        p[0x6c] = 0;
    }
    p[0x6d] = 0;
}

int _func_0011FED0(...);
int _func_0012F730(...);
float _func_0012E9D0(...);
float _func_0012EE40(...);
int _func_00123760(unsigned char *p, int *out, unsigned int n, int a, int b, float r)
{
    __declspec(align(16)) float v[4];
    float m[16];
    if (*(unsigned short *)(p + 0x20) & 0x201) return n;
    if (*(unsigned short *)(p + 0x20) & 0x100) {
        _func_0011FED0(p, m);
        _func_0012F730(v, p, m);
        float d = _func_0012E9D0(p + 0x10);
        if (_func_0012EE40(a, b, v) < r * r + d && n < 0x100) {
            out[n] = (int)p;
            n++;
        }
    }
    for (unsigned char *q = *(unsigned char **)(p + 0x28); q; q = *(unsigned char **)(q + 0xc)) {
        if (!(q[6] & 0x38))
            n = _func_00123760(*(unsigned char **)q, out, n, a, b, r);
    }
    return n;
}

