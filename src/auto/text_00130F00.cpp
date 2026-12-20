/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */
#include "common.h"

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#include <string.h>
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_00130F00(float *out, float *m)
{
  extern float D_001D27B8, D_001D27B0, D_001D27EC;
  float func_00131220(float);
  int n[3];
  int i = 0, j, k;
  double tr;
  double s;
  float *q = (float*)n;
  n[0] = 1;
  n[1] = 2;
  n[2] = i;
  tr = (double)m[5] + m[0] + m[10];
  if (tr > D_001D27B8) {
    s = func_00131220((float)(tr + D_001D27B0));
    out[3] = (float)(D_001D27EC * s);
    s = D_001D27EC / s;
    out[0] = (float)((m[9] - m[6]) * s);
    out[1] = (float)((m[2] - m[8]) * s);
    out[2] = (float)((m[4] - m[1]) * s);
    return;
  }
  if ((double)m[5] > m[0]) i = 1;
  if ((double)m[10] > m[i * 5]) i = 2;
  j = n[i];
  k = n[j];
  s = func_00131220((float)(m[i * 5] - (m[k * 5] + (double)m[j * 5]) + D_001D27B0));
  q[i] = (float)(D_001D27EC * s);
  if (s != D_001D27B8) s = D_001D27EC / s;
  out[3] = (float)((m[j + k * 4] - (double)m[k + j * 4]) * s);
  q[j] = (float)((m[i + j * 4] + (double)m[j + i * 4]) * s);
  q[k] = (float)((m[i + k * 4] + (double)m[k + i * 4]) * s);
  out[0] = q[0];
  out[1] = q[1];
  out[2] = q[2];
}

#pragma optimize("t", on)
void func_00131060(float *p1, float *p2, float *out)
{
    float func_0012EA60(...); float func_00131210(...); float func_00131260(...); int func_00130DD0(...);
    extern float D_001D27B8, D_001D27B0, D_001D5230;
    float d[3], c[3];
    V3_00131060 b, a;
    float ang, dot;
    b = *(V3_00131060*)p2;
    a = *(V3_00131060*)p1;
    func_0012EA60(&b);
    func_0012EA60(&a);
    c[0] = (float)((double)a.y * b.z - (double)a.z * b.y);
    c[1] = (float)((double)a.z * b.x - (double)b.z * a.x);
    c[2] = (float)((double)b.y * a.x - (double)a.y * b.x);
    if (D_001D27B8 == (double)c[0] && D_001D27B8 == (double)c[1] && D_001D27B8 == (double)c[2]) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    func_0012EA60(c);
    dot = (float)((double)a.x * b.x + (double)a.y * b.y + (double)a.z * b.z);
    if ((double)func_00131210(dot) > D_001D27B0) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    ang = func_00131260(dot);
    func_00130DD0(d, &b, c, ang);
    if ((double)a.x * d[0] + (double)d[1] * a.y + (double)d[2] * a.z < D_001D5230)
        ang = -ang;
    out[0] = c[0]; out[3] = ang; out[1] = c[1]; out[2] = c[2];
}
#pragma optimize("", on)
float func_00131210(volatile float param_1) {
    param_1 = (float)fabs((double)param_1);
    return param_1;
}
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
float _func_00131220(volatile float param_1)
{
  param_1 = (float)sqrt((double)param_1);
  return param_1;
}

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
float func_00131230(volatile float x) {
    x = (float)sin((double)x);
    return x;
}
extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);
float func_00131240(float a0) {
    float r = (float)acos(a0);
    return r;
}

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)
float func_00131250(volatile float x) {
    x = (float)cos((double)x);
    return x;
}

float func_00131260(float a0) {
    float r = (float)acos(a0);
    return r;
}

#pragma intrinsic(sin)
#pragma intrinsic(cos)
extern void sincos(double, double *, double *);
void func_00131270(float x, float *s, float *c)
{
  double new_var2;
  double new_var;
  new_var2 = sin(x);
  new_var2 = cos(x);
  new_var = new_var2;
  *s = (float) new_var;
  *c = (float) new_var2;
}

float func_00131290(volatile float x, volatile float lo, volatile float hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

float func_001312C0(volatile float param_1, volatile float param_2)
{
  if (param_1 < (param_2 + 1))
  {
    return param_1;
  }
  return param_2;
}

#pragma optimize("t", off)
float func_001312E0(float a, float b) {
    if (a > b) return a;
    return b;
}
#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
float _func_00131300(float x) {
    return (float)tan((double)x);
}
void _func_00131310(void) {
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B30;
    extern unsigned int D_00331B28;
    D_00331B34[D_00331B30] = _rotl(D_00331B34[D_00331B28] + D_00331B34[D_00331B30], 3);
    D_00331B30--;
    if (D_00331B30 > 10) {
        *(float *)&D_00331B30 = 1.40129846e-44f;
    }
    D_00331B28--;
    if (D_00331B28 > 10) {
        *(float *)&D_00331B28 = 1.40129846e-44f;
    }
}

void func_00131370(unsigned int seed)
{
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B60;
    extern volatile int D_00331B30;
    extern int D_00331B28;
    unsigned int *p;
    if (seed == 0) seed = 0xffffffff;
    p = D_00331B34;
    do {
        seed ^= seed << 13;
        seed ^= seed >> 17;
        seed ^= seed << 5;
        *p = seed;
        p++;
    } while ((int)p < (int)&D_00331B60);
    D_00331B30 = 0;
    D_00331B28 = 7;
}

int func_001313C0(float x) {
    extern float D_001D27B8;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if ((double)x < (double)D_001D27B8) m = -m;
    return m >> sh;
}

int func_00131410(float x) {
    extern float D_001D27B8;
    x = -x;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < D_001D27B8) m = -m;
    return -(m >> sh);
}

int func_00131460(float x) {
 extern double D_001D27EC, D_001D27B8;
 volatile float y = (float)(x + D_001D27EC);
 unsigned int b = *(volatile unsigned int *)&y;
 unsigned int s = 0x9d - ((b >> 23) & 255);
 if (s > 31) s = 31;
 int v = ((b & 0x7fffff) + 0x800000) << 7;
 if (y < D_001D27B8) v = -v;
 return v >> s;
}

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);
float func_001314B0(float a, float b) {
    float r = (float)fmod(a, b);
    return r;
}
void func_001314C0(void)
{
    void* func_00116A90(int, int, int);
    extern float* D_00331B2C;
    extern float D_001DF758;
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B60[];
    extern int D_00331B30;
    extern int D_00331B28;
    int i;
    unsigned int s;
    unsigned int* p;
    float* t = (float*)func_00116A90(0x4004, 1, 1);
    D_00331B2C = t;
    for (i = 0; i < 0x1001; i++) {
        t[i] = (float)atan((float)i * D_001DF758);
    }
    s = 0xffffffff;
    p = D_00331B34;
    do {
        s ^= s << 13;
        s ^= s >> 17;
        s ^= s << 5;
        *p = s;
        p++;
    } while ((int)p < (int)D_00331B60);
    D_00331B30 = 0;
    D_00331B28 = 7;
    *(char*)D_00331B60 = 1;
}

#pragma optimize("p", on)
float func_00131550(float x)
{
    int func_00131460(float);
    extern float* D_00331B2C;
    extern float D_001D27B8, D_001D27B0, D_001DF760, D_001D342C, D_001D2D4C, D_001DF75C;
    if (x * 1.0f > D_001D27B8) {
        if (x * 1.0f > D_001D27B0)
            return D_001D342C - D_00331B2C[func_00131460((float)(D_001DF760 / (x * 1.0f)))];
        return D_00331B2C[func_00131460((float)(x * 1.0f * D_001DF760))];
    }
    if (x * 1.0f < D_001D2D4C)
        return D_00331B2C[func_00131460((float)(D_001DF75C / (x * 1.0f)))] - D_001D342C;
    return -D_00331B2C[func_00131460((float)(x * 1.0f * D_001DF75C))];
}
#pragma optimize("", on)
float func_00131610(float a, float b)
{
  extern float D_001DF760, D_001D27B8, D_001D286C, D_001D342C, D_001DF764;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  volatile float y = b;
  x = (float)fabs((double)x);
  y = (float)fabs((double)y);
  if (x > y) {
    i = func_00131460((float)((double)a * D_001DF760 / b));
    if (i < 0) {
      if ((double)b < D_001D27B8) return D_001D286C - D_00331B2C[-i];
      return -D_00331B2C[-i];
    }
    if ((double)b < D_001D27B8) return D_00331B2C[i] - D_001D286C;
    return D_00331B2C[i];
  }
  i = func_00131460((float)((double)b * D_001DF760 / a));
  if (i < 0) {
    if ((double)a < D_001D27B8) return D_00331B2C[-i] - D_001D342C;
    return D_00331B2C[-i] + D_001D342C;
  }
  if ((double)a < D_001D27B8) return D_001DF764 - D_00331B2C[i];
  return D_001D342C - D_00331B2C[i];
}

float func_00131760(void) { extern unsigned int func_00131310(void); extern float D_001D27B0; unsigned int u=func_00131310(); u=(u&0x7fffff)|0x3f800000; return *(float*)&u-D_001D27B0; }

void func_00131780(int arg0, char *arg1) {
    extern int func_00148220(int); extern int func_00116A90(int,int,int); extern int func_0011C3B0(int,int,int); extern char D_00331B64;
    int value = func_00148220(arg0);
    int obj = func_00116A90(0x90, 1, 1);
    char *s = arg1;
    char *d = (char *)(obj + 0xc);
    char c;
    do { c = *s; *d = c; s++; d++; } while (c);
    *(int *)(obj + 0x8c) = value;
    func_0011C3B0((int)&D_00331B64, obj, obj);
}

#pragma intrinsic(strcmp)
void _func_001317D0(char *name) {
    extern char *D_00331B64;
    extern int func_0011C3E0(char *);
    extern int func_00148540(int);
    extern int func_00116FB0(char *);
    char *node = D_00331B64;
    char *obj;
    while (node) {
        obj = node;
        if (strcmp(node + 12, name) == 0) break;
        node = *(char **)node;
    }
    func_0011C3E0(node);
    func_00148540(*(int *)(obj + 0x8c));
    func_00116FB0(obj);
}
int *_func_00131850(void *name)
{
  extern int *D_00331B64;
  extern int _func_0013F294(...);
  extern int _func_001486F0(...);
  extern void _func_0011C3E0(int);
  extern void _func_0011C3B0(...);
  int *result = 0;
  int *node;
  for (node = D_00331B64; node; node = (int *) (*node))
  {
    char *s = ((char *) node) + 0xc;
    int len = strlen(s);
    if (len > -1 && _func_0013F294(name, s, len) == 0 && (char) _func_001486F0(node[0x23], name))
    {
      _func_0011C3E0((int) node);
      _func_0011C3B0(&D_00331B64, node, node);
      result = node;
      break;
    }
  }
  return result;
}

void _func_001318D0(unsigned int a,char*p){int func_0013B1E0(unsigned int);int func_0013E469(void*,int,int);extern int _D_001DED74;int x=func_0013B1E0(a);func_0013E469(p,(int)&_D_001DED74,x);while(*p){char c=*p;if(c=='\\')*p='/';else if(c>='A'&&c<='Z')*p=c+32;p++;}}

void _func_00131920(unsigned int a, char *p) {
    extern char *func_0013B1E0(void);
    extern int func_0013E469(char *, const char *, ...);
    extern char D_001DF768[], D_001DF770[];
    char *path = func_0013B1E0();
    if (*path == '\\' || *path == '/')
        func_0013E469(p, D_001DF768, path, a);
    else
        func_0013E469(p, D_001DF770, path, a);
    while (*p) {
        char c = *p;
        if (c == '/')
            *p = '\\';
        else if (c >= 'A' && c <= 'Z')
            *p = c + 32;
        p++;
    }
}

void func_00131990(char *param_1)
{
  char *func_0013B1E0(...);
  char cVar1;
  char *s = param_1;
  char *d = func_0013B1E0();
  while (1) {
    cVar1 = *s++;
    *d++ = cVar1;
    if (cVar1 == 0) break;
  }
}

void _func_001319B0(char *out, unsigned int size) {
    extern char *_func_0013B1E0(void);
    char *src = _func_0013B1E0();
    char *e = src;
    char *base = e + 1;
    while (*e++) ;
    if ((unsigned int)(e - base) >= size) {
        memcpy(out, src, size - 1);
        out[size - 1] = 0;
        return;
    }
    int off = out - src;
    char c;
    do {
        c = *src;
        src[off] = c;
        src++;
    } while (c);
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern volatile int D_00331B70;
extern char *D_00331B74;
extern void _func_001318D0(unsigned int, char *);
extern int _func_00131850(char *);
extern void _func_00131920(unsigned int, char *);
extern "C" int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
extern int _func_0010AA7B(void);
extern void _func_00137400(int);
extern "C" void __stdcall func_0010B7F8(int);
bool _func_00131A10(unsigned int a) {
    char buf[128];
    int h;
    int code;
    while (D_00331B70 != 0) {}
    _func_001318D0(a, buf);
    if (_func_00131850(buf) == 0) {
        _func_00131920(a, buf);
        D_00331B70 = 0;
        h = func_0010BF49(buf, 0, 0, 0, 3, 0x28000000, 0);
        while (h == -1) {
            code = _func_0010AA7B();
            if (code == 2 || code == 3) return false;
            D_00331B70 = 5;
            D_00331B74 = buf;
            _func_00137400(5);
            h = func_0010BF49(buf, 0, 0, 0, 3, 0x28000000, 0);
        }
        D_00331B70 = 0;
        D_00331B74 = 0;
        func_0010B7F8(h);
    }
    return true;
}

void *_func_00131B00(unsigned int a) {
    extern void _func_001318D0(unsigned int, char *);
    extern int func_00131850(char *);
    extern int func_00148740(int, char *);
    extern void func_00117100(void);
    extern void *func_00116A90(int, int, int);
    extern void func_00117130(void);
    char b[128];
    _func_001318D0(a, b);
    int x = func_00131850(b);
    if (x != 0) {
        int y = func_00148740(*(int *)(x + 0x8c), b);
        if (y == 0) return 0;
        func_00117100();
        void *p = func_00116A90(0x2c, 1, 1);
        *(int *)((char *)p + 8) = y;
        *(char *)p = 0;
        func_00117130();
        return p;
    }
    return 0;
}

extern void _func_00117100(void);
extern void *_func_00116A90(int, int, int);
extern void _func_00117130(void);
extern char D_00010000;
void *_func_00131B80(unsigned int a) {
    char buf[128];
    int h;
    int code;
    char *p;
    _func_00131920(a, buf);
    D_00331B70 = 0;
    D_00331B74 = buf;
    h = func_0010BF49(buf, 0x80000000, 0, 0, 3, 0x28000000, 0);
    while (h == -1) {
        code = _func_0010AA7B();
        if (code == 2 || code == 3) return 0;
        D_00331B70 = 5;
        _func_00137400(5);
        h = func_0010BF49(buf, 0x80000000, 0, 0, 3, 0x28000000, 0);
    }
    D_00331B70 = 0;
    D_00331B74 = 0;
    _func_00117100();
    p = (char *)_func_00116A90(0x2c, 1, 1);
    *(int *)(p + 4) = h;
    *p = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1c) = -1;
    *(int *)(p + 0x24) = -1;
    *(void **)(p + 0x28) = _func_00116A90((int)&D_00010000, 1, 1);
    _func_00117130();
    return p;
}

void _func_00131C80(unsigned int a){extern int _D_00331B70,_D_003291C8;void _func_00131920(unsigned int,char*);int __stdcall _func_0010BF49(int,int,int,int,int,int,int);void __stdcall _func_0010B7F8(int);void *_func_00131B80(unsigned int);void *_func_00131B00(unsigned int);char b[128];b[0]=0;if(_D_00331B70==0){if(_D_003291C8&2){_func_00131920(a,b);int x=_func_0010BF49((int)b,0,0,0,3,0x28000000,0);if(x!=-1){_func_0010B7F8(x);_func_00131B80(a);return;}}if(!_func_00131B00(a))_func_00131B80(a);}}

void _func_00131D10(char*p){int func_00148B10(int);int func_00116FB0(void*);void __stdcall func_0010B7F8(int);if(*p==0){int x=*(int*)(p+8);if(x){func_00148B10(x);func_00116FB0(p);return;}x=*(int*)(p+4);if(x!=-1)func_0010B7F8(x);func_00116FB0(*(void**)(p+0x28));func_00116FB0(p);}}

#pragma optimize("t", on)
int _func_00131D60(char *p, char *dst, int n)
{
  extern char D_00010000;
  int func_00148800(int, char *, int);
  int __stdcall func_0010BCE7(int, int, int, int);
  int __stdcall func_0010BAA0(int, int, int, int *, int);
  int got;
  while (D_00331B70 != 0) {}
  if (*p != 0) return 0;
  if (*(int *)(p + 8) != 0) return func_00148800(*(int *)(p + 8), dst, n);
  char *d = dst;
  int total = 0;
  while (n > 0) {
    if (*(short *)(p + 0x16) != *(int *)(p + 0x1c)) {
      int base;
      *(int *)(p + 0x1c) = *(short *)(p + 0x16);
      D_00331B70 = 0;
      for (;;) {
        int off = *(int *)(p + 0x1c) << 16;
        if (*(int *)(p + 0x18) == off || func_0010BCE7(*(int *)(p + 4), off, 0, 0) != -1) {
          if (func_0010BAA0(*(int *)(p + 4), *(int *)(p + 0x28), (int)&D_00010000, &got, 0) == 1)
            break;
          if (_func_0010AA7B() == 0x26) return total;
        }
        D_00331B70 = 5;
        _func_00137400(5);
      }
      base = (*(int *)(p + 0x1c) << 16) + got;
      D_00331B70 = 0;
      *(int *)(p + 0x20) = got;
      *(int *)(p + 0x18) = base;
    }
    {
      int pos = *(int *)(p + 0x14) & 0xffff;
      int lim = *(int *)(p + 0x20) - pos;
      int avail;
      if (lim > n) avail = n; else avail = lim;
      if (avail <= 0) return total;
      memcpy(d, (char *)*(int *)(p + 0x28) + pos, avail);
      n -= avail;
      *(int *)(p + 0x14) += avail;
      total += avail;
      d += avail;
    }
  }
  return total;
}
#pragma optimize("", on)
