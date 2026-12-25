/* 10 functions from 0x00122D70 to 0x001238D5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Chan122 { float value; int pad4; int target; float limit; short over; short hit; float timer; };
struct Trig122 { int pad0; char done; char pad5[3]; float weight; float start; float length; };
struct Anim122 { unsigned char flags; char pad1[3]; int mode; int pad8; unsigned int count; Chan122 *chans; unsigned int ntrig; Trig122 *trigs; unsigned int cap; unsigned int pos; char *buf; };

__declspec(noinline) float func_00122AF0(float a, float b)
{
  extern float D_001D27B8, D_001D27B0, D_001D2D4C;
  float x;
  if (a > D_001D27B8) {
    x = (a - b) / (D_001D27B0 - b);
    if (x < D_001D27B8)
      return D_001D27B8;
  } else {
    x = (a + b) / (D_001D27B0 - b);
    if (x > D_001D27B8)
      return D_001D27B8;
  }
  if (x < D_001D2D4C)
    return D_001D2D4C;
  if (x > D_001D27B0)
    return D_001D27B0;
  return x;
}

void func_00122D70(Anim122 *p)
{
  extern Chan122 D_0032F910[];
  extern float D_001D27B8, D_0032923C, D_001E7D4C;
  void func_0013CDE0(Anim122 *);
  float func_00131220(float);
  float func_00122AF0(float, float);
  char *func_00116E50(char *, unsigned int, int, int);
  void func_0013D070(Anim122 *, unsigned int);
  float len, r, s;
  float tmp[32];
  unsigned int i, n, mask;
  Trig122 *t;

  memcpy(D_0032F910, p->chans, p->count * sizeof(Chan122));
  for (i = 0; i < p->count; i++) {
    *(int *)&p->chans[i].value = 0;
    p->chans[i].over = 0;
    p->chans[i].hit = 0;
  }
  if (p->flags & 2) {
    if (p->pos < p->cap) {
      mask = *(unsigned int *)(p->buf + p->pos);
      p->pos += 4;
      for (i = 0; i < p->count; i++) {
        if (mask & (1 << i)) {
          *(int *)&p->chans[i].value = *(int *)(p->buf + p->pos);
          p->pos += 4;
        }
      }
    }
  } else {
    func_0013CDE0(p);
    if (p->mode == 0) {
      len = p->chans[0].value * p->chans[0].value + p->chans[1].value * p->chans[1].value;
      if (len > D_001D27B8) {
        r = func_00131220(len);
        s = func_00122AF0(r, *(float *)&p->chans[0].target) / r;
        p->chans[0].value = s * p->chans[0].value;
        p->chans[1].value = s * p->chans[1].value;
      }
      len = p->chans[2].value * p->chans[2].value + p->chans[3].value * p->chans[3].value;
      if (len > D_001D27B8) {
        r = func_00131220(len);
        s = func_00122AF0(r, *(float *)&p->chans[2].target) / r;
        p->chans[2].value = s * p->chans[2].value;
        p->chans[3].value = s * p->chans[3].value;
      }
      for (i = 0; i < p->count; i++) {
        if (i != 0 && i != 1 && i != 2 && i != 3)
          p->chans[i].value = func_00122AF0(p->chans[i].value, *(float *)&p->chans[i].target);
      }
    } else {
      for (i = 0; i < p->count; i++)
        p->chans[i].value = func_00122AF0(p->chans[i].value, *(float *)&p->chans[i].target);
    }
    if (p->flags & 4) {
      mask = 0;
      n = 0;
      for (i = 0; i < p->count; i++) {
        if (D_001D27B8 != p->chans[i].value) {
          mask |= 1 << i;
          tmp[n++] = p->chans[i].value;
        }
      }
      if (p->cap <= p->pos + 0x100) {
        p->buf = func_00116E50(p->buf, p->cap + 0x400, 1, 1);
        p->cap += 0x400;
      }
      *(unsigned int *)(p->buf + p->pos) = mask;
      p->pos += 4;
      memcpy(p->buf + p->pos, tmp, n * 4);
      p->pos += n * 4;
    }
  }
  for (i = 0; i < p->count; i++) {
    if (p->chans[i].value > p->chans[i].limit && D_0032F910[i].value <= p->chans[i].limit) {
      p->chans[i].over = 1;
      if (p->chans[i].timer > D_0032923C)
        p->chans[i].hit = 1;
      p->chans[i].timer = D_001E7D4C + D_0032923C;
    }
    float neg = -p->chans[i].limit;
    if (neg > p->chans[i].value && neg <= D_0032F910[i].value) {
      p->chans[i].over = -1;
      if (p->chans[i].timer > D_0032923C)
        p->chans[i].hit = 1;
      p->chans[i].timer = D_001E7D4C + D_0032923C;
    }
  }
  for (i = 0; i < p->ntrig; i++) {
    t = &p->trigs[i];
    if (t->weight > D_001D27B8 && !t->done && t->length + t->start < D_0032923C && i < p->ntrig) {
      func_0013D070(p, i);
      *(int *)&p->trigs[i].weight = 0;
    }
  }
}

void func_00123170(int a0, int a1, int a2) {
    extern int D_001E7D50;
    extern int D_001E7D54;
    extern int D_001E7D58;
    D_001E7D50 = a0;
    D_001E7D54 = a1;
    D_001E7D58 = a2;
}

unsigned char func_00123190(float *p, float *lo, float *hi, int arg)
{
  extern int D_003268B0;
  extern int D_00325314[];
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F4C0(...);
  int func_0012F7A0(...);
  struct __declspec(align(16)) Mat { float m[16]; };
  struct Vec4 { float x, y, z, w; };
  Vec4 corner;
  Mat *world;
  Mat local;
  Mat matrix;
  unsigned int i;
  unsigned char *child;
  unsigned int mode = ((unsigned char *)p)[0x22];

  if (D_00325314[mode * 7] != 0 && (((unsigned short *)p)[0x10] & 0x201) == 0 && mode == D_003268B0) {
    if ((((unsigned short *)p)[0x10] & 0x400) == 0)
      return 0;
    func_001100A0(p, &world);
    if ((((unsigned short *)p)[0x10] & 0x800) && *(int *)((char *)p + 0xe4) != 0) {
      func_001151F0(*(int *)((char *)p + 0xe4), 0, &local);
      func_0012F2E0(&local, world);
      world = &local;
    }
    func_0012F4C0(&matrix, world, arg);
    for (i = 0; i < 8; i++) {
      corner.x = (i & 1) ? p[4] + p[0] : p[0] - p[4];
      corner.y = (i & 2) ? p[5] + p[1] : p[1] - p[5];
      corner.z = (i & 4) ? p[2] + p[6] : p[2] - p[6];
      corner.w = 1.0f;
      func_0012F7A0(&corner, &matrix);
      if (hi[0] < corner.x)
        hi[0] = corner.x;
      if (hi[1] < corner.y)
        hi[1] = corner.y;
      if (hi[2] < corner.z)
        hi[2] = corner.z;
      if (lo[0] > corner.x)
        lo[0] = corner.x;
      if (lo[1] > corner.y)
        lo[1] = corner.y;
      if (lo[2] > corner.z)
        lo[2] = corner.z;
    }
  }
  for (child = *(unsigned char **)((char *)p + 0x28); child != 0; child = *(unsigned char **)(child + 0xc)) {
    if ((child[6] & 0x38) == 0 && !func_00123190(*(float **)child, lo, hi, arg))
      return 0;
  }
  return 1;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_00123370(int *p, int q)
{
  extern float D_001D27B8, D_001DF674;
  static float D_001D27EC;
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
      f[9] = (b[0] + a[0]) * D_001D27EC;
      *(int *)&f[12] = 0x3f800000;
      f[10] = (b[1] + a[1]) * D_001D27EC;
      f[11] = (b[2] + a[2]) * D_001D27EC;
      f[5] = (b[0] - a[0]) * D_001D27EC;
      f[6] = (b[1] - a[1]) * D_001D27EC;
      f[7] = (b[2] - a[2]) * D_001D27EC;
      f[13] = func_0012E940(f + 5);
    }
  }
}
extern int D_00325314;
void func_00123480(int,int);
void func_00123480(int p,int flag){int idx;int x;int child;idx=*(unsigned char*)(p+0x22);x=*(int*)((char*)&D_00325314+idx*0x1c);if(x){if(flag)*(unsigned short*)(p+0x20)|=0x80;else *(unsigned short*)(p+0x20)&=~0x80;}child=*(int*)(p+0x28);while(child){func_00123480(*(int*)child,flag);child=*(int*)(child+0xc);}}

void func_001234D0(int p,void* arg){int func_0011BDD0(...);int func_001364D0(...);int func_00132D50(...);int func_00133860(...);int h=func_0011BDD0(*(int*)(p+0xe0),0);if(!h)return;if(*(short*)(h+6)==0){(*(short*)(*(int*)(p+0xe0)+0x2a))--;return;}func_001364D0((int)arg);func_00132D50(*(int*)(p+0xe4),*(int*)(p+0xe8));for(unsigned int i=0;i<(unsigned short)*(short*)(h+6);i++)func_00133860(*(int*)(*(int*)(h+8)+0x2c+i*0x30),0);func_00132D50(0,0);(*(short*)(*(int*)(p+0xe0)+0x2a))--;}

#pragma optimize("y", on)
void func_00123570(int p)
{
  extern int D_003268B0;
  extern int D_00329248;
  extern int D_00331170;
  int func_0011FED0(int, char *);
  int func_001234D0(int, char *);
  int n;
  unsigned short f;
  if (*(unsigned char *)(p + 0x22) == D_003268B0) {
    f = *(unsigned short *)(p + 0x20);
    if ((f & 0x80) && !(f & 0x201)) {
      __m128 dummy = _mm_setzero_ps();
      char b[0x40];
      D_00329248++;
      func_0011FED0(p, b);
      func_001234D0(p, b);
      D_00331170++;
    }
  }
  for (n = *(int *)(p + 0x28); n; n = *(int *)(n + 0xc)) {
    if (!(*(unsigned char *)(n + 6) & 0x30))
      func_00123570(*(int *)n);
  }
}
#pragma optimize("", on)

static __declspec(noinline) void _func_001235F0(int *s)
{
    extern int _D_00331368, _D_00331510, _D_00331170, _D_003292E4, _D_00331118;
    extern void __cdecl _func_001100A0(int, float **);
    extern void __cdecl _func_00011CB0(int *, float *);
    extern void __cdecl _func_001360A0(float *, int);
    extern void __cdecl _func_000688D0(int);
    extern void __cdecl _func_0011FD20(void);
    extern void __cdecl _func_001383B0(void);
    extern void __cdecl _func_00136480(int, int *);
    extern void __cdecl _func_00136510(float, float, float, float);
    extern void __cdecl _func_00133F30(int *);
    extern void __cdecl _func_00123570(int);
    extern void __cdecl _func_00136360(void);
    float *m;
    float loc[4];
    int e;
    char *g = (char *)s[0x15];
    *(float *)&s[0x14] = *(float *)(g + 0x34) * 2.3f;
    loc[0] = 0.0f; loc[1] = 0.0f; loc[2] = 0.0f; loc[3] = 0.0f;
    _func_001100A0(s[0], &m);
    e = *(int *)(s[0] + 0xe4);
    if (e == 1 || e == 5 || e == 6) {
        _D_00331510 = _D_00331368;
        *(float *)(_D_00331510 + 0xe4) = 2.0f / *(float *)&s[0x14];
        *(float *)(_D_00331510 + 0xe8) = 2.0f / *(float *)&s[0x14];
        _func_00011CB0(&s[4], m);
        *(float *)&s[0x10] = *(float *)&s[0x16] - 2 * (m[8] * *(float *)(g + 0x34));
        *(float *)&s[0x11] = *(float *)&s[0x17] - 2 * (m[9] * *(float *)(g + 0x34));
        *(float *)&s[0x12] = *(float *)&s[0x18] - 2 * (m[10] * *(float *)(g + 0x34));
    }
    _D_00331170 = 0;
    ((char *)s)[0x6c] = 0;
    if (g[0x13] & 1) {
        ((char *)s)[0x6c] = 0;
        ((char *)s)[0x6d] = 0;
        return;
    }
    _func_001360A0(loc, s[3]);
    _func_000688D0(0);
    _func_0011FD20();
    _func_001383B0();
    _D_003292E4 = _D_00331510;
    _func_00136480(_D_00331510, &s[4]);
    _func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
    _func_00133F30(&_D_00331118);
    _func_00123570(s[1]);
    _func_000688D0(1);
    _func_00136360();
    if (_D_00331170 == 0) { ((char *)s)[0x6c] = 1; return; }
    ((char *)s)[0x6d] = 0;
}

/* STAND-IN, not in the game: a static _func_001235F0 is only emitted, with the original's argument in esi, when a
   caller is in the same file. Its real callers are elsewhere. */
void _func_001235F0_callers_stand_in(int *s)
{
    _func_001235F0(s);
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

int _func_00123830(unsigned char *p, int *out, unsigned int n, int a, float r)
{
    int _func_001100A0(...);
    int _func_0012F730(...);
    float vec3_length(...);
    float _func_0012E7B0(...);
    float v[4];
    if (p[0x21] & 1) {
        void *m;
        _func_001100A0(p, &m);
        _func_0012F730(v, p, m);
        float d = vec3_length(p + 0x10);
        if (_func_0012E7B0(a, v) < d + r && n < 0x100) {
            out[n] = (int)p;
            n++;
        }
    }
    for (unsigned char *q = *(unsigned char **)(p + 0x28); q; q = *(unsigned char **)(q + 0xc)) {
        if (!(q[6] & 0x38))
            n = _func_00123830(*(unsigned char **)q, out, n, a, r);
    }
    return n;
}

