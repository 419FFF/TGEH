/* 19 functions from 0x00137EF0 to 0x00138E7C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "render_state.h"

extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
void func_00137EF0(float *p, int ctx, char flag)
{
  extern float D_001D66D8, D_001D27B0, D_001D557C, D_001D2A10;
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int D_003326AC;
  extern int D_00332A88[8];
  extern char D_00332748[];
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  void func_00137E30(void);
  void func_00088F10(int);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, void *);
  int *ip = (int *)p;
  float v[26];
  int i, rgb;
  double f;

  if (flag == 0) {
    if (ip[0] == 0) {
      f = (double)p[6] * D_001D66D8;
      D_00332AAC = (float)(D_00332AAC - f * p[1]);
      D_00332AB0 = (float)(D_00332AB0 - f * p[2]);
      D_00332AB4 = (float)(D_00332AB4 - f * p[3]);
      D_00332AB8 = (float)(D_00332AB8 - f * p[4]);
      func_00137E30();
      return;
    }
    if (ip[9] == -1) return;
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_0014B9D0(ip[9], 0);
    D_00332A88[ip[9]] = 0;
    ip[9] = -1;
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  if (ip[0] == 4) {
    __imp__RtlEnterCriticalSection(&D_003326AC);
    rgb = func_00131460((float)((double)p[1] * D_001D66D8)) | 0xffffff00;
    rgb = (rgb << 8) | (func_00131460((float)((double)p[2] * D_001D66D8)) & 0xff);
    rgb = (rgb << 8) | (func_00131460((float)((double)p[3] * D_001D66D8)) & 0xff);
    func_00088F10(0x8a);
    switch (ip[5]) {
    case 1:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x60);
      break;
    case 2:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x60);
      break;
    case 3:
      func_00088F10(0x5c);
      func_00088F10(0x5d);
      func_00088F10(0x5e);
      func_00088F10(0x5f);
      break;
    default:
      func_00088F10(0x5c);
      break;
    }
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  memset(v, 0, sizeof(v));
  ((int *)v)[1] = ip[1]; ((int *)v)[2] = ip[2]; ((int *)v)[3] = ip[3]; ((int *)v)[4] = ip[4];
  ((int *)v)[5] = ip[1]; ((int *)v)[6] = ip[2]; ((int *)v)[7] = ip[3]; ((int *)v)[8] = ip[4];
  D_00332AA8 = 0;
  switch (ip[0]) {
  case 0:
    f = (double)p[6] * D_001D66D8;
    D_00332AAC = (float)(f * p[1] + D_00332AAC);
    D_00332AB0 = (float)(f * p[2] + D_00332AB0);
    D_00332AB4 = (float)(f * p[3] + D_00332AB4);
    D_00332AB8 = (float)(f * p[4] + D_00332AB8);
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_00137E30();
    func_00088F10(0x66);
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  case 1:
    if (ip[9] != -1) return;
    ((int *)v)[0x12] = *(int *)(ctx + 0x20); ((int *)v)[0x13] = *(int *)(ctx + 0x24); ((int *)v)[0x14] = *(int *)(ctx + 0x28);
    ((int *)v)[0] = 3;
    v[1] = (float)((double)v[1] * p[6]);
    v[2] = (float)((double)v[2] * p[6]);
    v[3] = (float)((double)v[3] * p[6]);
    v[4] = (float)((double)v[4] * p[6]);
    break;
  case 2:
    if (ip[9] != -1) return;
    ((int *)v)[0xf] = *(int *)(ctx + 0x30); ((int *)v)[0x10] = *(int *)(ctx + 0x34); ((int *)v)[0x11] = *(int *)(ctx + 0x38);
    ((int *)v)[0] = 1;
    switch (ip[5]) {
    case 0: v[0x19] = (float)((double)D_001D27B0 / p[6]); v[0x15] = func_00131220(3.4028235e+38f); break;
    case 1: v[0x19] = (float)((double)D_001D27B0 / p[6]); v[0x15] = (float)((double)p[6] * D_001D557C); break;
    case 2: v[0x18] = (float)((double)D_001D27B0 / p[6]); v[0x15] = func_00131220((float)((double)p[6] * D_001D557C)); break;
    default: break;
    }
    break;
  case 3:
    if (ip[9] != -1) return;
    break;
  default:
    break;
  }
  for (i = 0; i < 8; i++) {
    if (D_00332A88[i] == 0) {
      D_00332A88[i] = (int)p;
      ip[9] = i;
      memcpy(D_00332748 + i * 0x68, v, 0x68);
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_0014B710(i, v);
      func_0014B9D0(i, 1);
      func_00088F10(0x66);
      __imp__RtlLeaveCriticalSection(&D_003326AC);
      return;
    }
  }
}

void _func_001383B0(void)
{
  extern unsigned short _D_00332AA8;
  extern int _D_00332A88;
  extern int _D_003326AC;
  extern int _D_00332AAC;
  int new_var;
  extern int _D_00332AB0;
  extern int _D_00332AB4;
  extern int _D_00332AB8;
  extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
  extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
  int _func_00137EF0(...);
  int _func_00088F10(...);
  int *p = &_D_00332A88;
  _D_00332AA8 = 1;
  _D_003326AC = (unsigned long) 0;
  new_var = _D_003326AC;
 goto dummy_label_74346; dummy_label_74346: ;
  do
  {
    int x = *p;
    if (x)
    {
      _func_00137EF0(x, _D_003326AC, new_var);
    }
    p++;
  }
  while (((int) p) < ((int) (&_D_00332AA8)));
  _D_00332AAC = _D_003326AC;
  _D_00332AB0 = 0;
  _D_00332AB4 = 0;
  _D_00332AB8 = 0;
  __imp__RtlEnterCriticalSection(&_D_003326AC);
  _func_00088F10(0x73);
  _func_00088F10(0x66);
  _func_00088F10(0x5c);
  __imp__RtlLeaveCriticalSection(&_D_003326AC);
}

void _func_00138440(unsigned char a)
{
  extern unsigned char _D_00332AA9;
  extern int _D_003326AC;
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  _D_00332AA9 = a;
  __imp__RtlEnterCriticalSection(&_D_003326AC);
  if (!a)
    func_00088F10(0x66, 0);
  else
    func_00088F10(0x66, 1);
  __imp__RtlLeaveCriticalSection(&_D_003326AC);
}

bool func_00138480(void)
{
  extern undefined D_00332AA8;
  return D_00332AA8 == '\0';
}

void _func_00138490(unsigned char a)
{
  extern unsigned char _D_00332AA8;
  extern int _D_003326AC;
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  __imp__RtlEnterCriticalSection(&_D_003326AC);
  func_00088F10(0x5c, !_D_00332AA8 && a);
  __imp__RtlLeaveCriticalSection(&_D_003326AC);
}

void func_001384D0(int p){extern int D_003326AC;extern void __stdcall RtlEnterCriticalSection(void*);extern void __stdcall RtlLeaveCriticalSection(void*);void func_00137EF0(...);int func_00116FB0(...);extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);__imp__RtlEnterCriticalSection(&D_003326AC);func_00137EF0(p,0,0);__imp__RtlLeaveCriticalSection(&D_003326AC);func_00116FB0(p);}

int func_00138510(int a,int b,int c){int __stdcall func_0010EF64(int);int __stdcall func_0010EF78(int,int,int);int __stdcall func_0010EFC6(int,int);register int result=1;int s=func_0010EF64(0);if(s==-1)return 0;if(func_0010EF78(s,a,b))result=0;if(func_0010EFC6(s,c))result=0;return result;}

static __declspec(noinline) int func_00138560(char *s)
{
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  char path[0x200];
  int h;

  strcpy(path, s);
  strcat(path, "SaveImage.xbx");
  h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1) {
    strcpy(path, s);
    strcat(path, "SaveMeta.xbx");
    h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  }
  if (h != -1) {
    func_0010B7F8(h);
    return 1;
  }
  return 0;
}

int _func_00138650(char *s, int h, int x)
{
  int __stdcall _func_0014E330(int, int, int *);
  int __stdcall _func_0014E1A0(int, int, int, int);
  int __stdcall _func_0014E470(int, int);
  int __stdcall _func_0014E340(int, int);
  int __stdcall _func_001A5E47(int, int, int, int, char *, int, int, int);
  int __stdcall _func_0014DF80(int);
  int __stdcall _func_00147E12(int, char *, int);
  int info[7];
  char buf[0x400];
  char path[0x104];
  int obj, k, r, v;
  unsigned i;
  _func_0014E330(h, 0, info);
  obj = _func_0014E1A0(info[5], info[6], 0, 12);
  if ((int)(((unsigned)((obj != 0) - 1)) & 0x8007000eu) < 0) return 0;
  if (info[0] == 11) {
    char *q = (char *)_func_0014E470(x, 0x80);
    for (i = 0; i < 0x100; i++) {
      buf[i * 4] = q[i * 4 + 2];
      buf[i * 4 + 1] = q[i * 4 + 1];
      buf[i * 4 + 2] = q[i * 4];
      buf[i * 4 + 3] = (char)0xff;
    }
  }
  k = _func_0014E340(h, 0);
  r = _func_001A5E47(obj, 0, 0, k, buf, 0, -1, 0);
  _func_0014DF80(k);
  if (r < 0) {
    _func_0014DF80(obj);
    return 0;
  }
  strcpy(path, s);
  strcat(path, "SaveImage.xbx");
  v = _func_00147E12(obj, path, 1);
  _func_0014DF80(obj);
  return v >= 0;
}

int func_001387C0(void) {
    return -1;
}

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);
int _func_001387D0(int unused, int *a, int *b){extern int _D_00332ABC;*a=(int)&_D_00332ABC;*b=4;return 0;}

int func_001387F0(int unused, char *s)
{
  extern int D_001D89C0;
  int __stdcall func_00147ADC(int, int, char *, int, char *, int);
  int __stdcall func_00147653(int *, char *, int, int, char *, int);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  char wide[0x20c];
  char out[0x200];
  char path[0x200];
  unsigned int i;
  int h;

  for (i = 0; i < strlen(s); i++) {
    if (s[i] == ':')
      s[i] = ' ';
  }
  func_00147ADC(0, 0, s, -1, wide, 0x104);
  if (func_00147653(&D_001D89C0, wide, 3, 0, out, 0x200) != 0)
    return 9;
  strcpy(path, out);
  strcat(path, s);
  h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1)
    return (func_00138560(out) != 0 ? 3 : 0) + 9;
  func_0010B7F8(h);
  return 0;
}

int func_00138910(int a, int b)
{
  extern int D_001D89C0;
  int __stdcall func_00147ADC(int, int, int, int, int, int);
  int __stdcall func_001478B6(void*, void*);
  unsigned char buf[0x20c];

  func_00147ADC(0, 0, b, -1, (int)buf, 0x104);
  return func_001478B6(&D_001D89C0, buf) != 0;
}

int func_00138950(int unused, char *s, int *out)
{
    extern int D_001D89C0;
    int __stdcall func_00147ADC(int, int, char *, int, char *, int);
    int __stdcall func_00147653(int *, char *, int, int, char *, int);
    int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
    int __stdcall func_0010F1F7(char *, int, void *);
    int __stdcall func_00147B97(void *, void *);
    int func_00116A90(...);
    unsigned short st[8];
    unsigned char info[0x24];
    char path[0x200];
    char wide[0x20c];
    int h;
    char *obj;
    *out = 0;
    func_00147ADC(0, 0, s, -1, wide, 0x104);
    if (func_00147653(&D_001D89C0, wide, 3, 0, path, 0x200) != 0)
        return 1;
    strcat(path, s);
    h = func_0010BF49(path, 0xc0000000, 0, 0, 3, 0x80, 0);
    if (h == -1)
        return 1;
    if (func_0010F1F7(path, 0, info) == 0)
        return 1;
    func_00147B97(info + 0x14, st);
    obj = (char *)func_00116A90(0x204, 1, 1);
    strcpy(obj, path);
    *(int *)(obj + 0x1f4) = h;
    *(unsigned short *)(obj + 0x1fe) = st[3];
    *(unsigned short *)(obj + 0x200) = st[1];
    *(unsigned short *)(obj + 0x202) = st[0];
    *(unsigned short *)(obj + 0x1fc) = st[4];
    *(unsigned short *)(obj + 0x1fa) = st[5];
    *(unsigned short *)(obj + 0x1f8) = st[6];
    *out = (int)obj;
    return 0;
}

int __stdcall func_0010BF0E(int, int);
int __stdcall func_0010BCE7(int, int, int, int);
int __stdcall func_0010BAA0(int, void *, unsigned int, unsigned int *, int);
int func_00138510(void *, unsigned int, unsigned int *);
int func_00138AD0(int p, void *buf, unsigned int got)
{
  unsigned int digest[5];
  unsigned int hdr[6];
  unsigned int size = got;
  int ok;

  if (size + 0x18 != func_0010BF0E(*(int *)(p + 0x1f4), 0))
    return 0xc;
  if (func_0010BCE7(*(int *)(p + 0x1f4), 0, 0, 0) != -1) {
    ok = func_0010BAA0(*(int *)(p + 0x1f4), hdr, 0x18, &got, 0);
    if (got != 0x18 || !ok || size + 0x18 != hdr[0])
      return 0xc;
    if (func_0010BCE7(*(int *)(p + 0x1f4), 0x18, 0, 0) != -1) {
      ok = func_0010BAA0(*(int *)(p + 0x1f4), buf, size, &got, 0);
      if (got != size || !ok)
        return 0xc;
      if (func_00138510(buf, size, digest))
        return memcmp(digest, &hdr[1], 0x14) == 0 ? 0 : 0xc;
    }
  }
  return 1;
}

int _func_00138BD0(int a1, int a2, int a3)
{
  int __stdcall _func_0010BF0E(int, int);
  int __stdcall _func_0010BCE7(int, int, int, int);
  int __stdcall _func_0010BB8D(int, void *, int, void *, int);
  int __stdcall _func_0010F1F7(int, int, void *);
  void __stdcall _func_00147B97(void *, void *);
  int func_00138510(int, int, void *);
  unsigned char tmp[20];
  unsigned char buf[12];
  int out3;
  int out2;
  int out1;
  int s0[6];
  int r;

  if (a3 + 0x18 != _func_0010BF0E(*(int *)(a1 + 0x1f4), 0))
    return 0xc;
  memset(s0, 0, sizeof(s0));
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), s0, 0x18, &out1, 0)) return 1;
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0x18, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), (void *)a2, a3, &out2, 0)) return 1;
  r = func_00138510(a2, a3, &s0[3]);
  s0[2] = a3 + 0x18;
  if (r != 1) return 1;
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), s0, 0x18, &out3, 0)) return 1;
  if (!_func_0010F1F7(a1, 0, buf)) return 1;
  {
    short y[8];
    _func_00147B97(tmp, y);
    *(short *)(a1 + 0x200) = y[1];
    *(short *)(a1 + 0x1fe) = y[3];
    *(short *)(a1 + 0x202) = y[0];
    *(short *)(a1 + 0x1fa) = y[5];
    *(short *)(a1 + 0x1fc) = y[4];
    *(short *)(a1 + 0x1f8) = y[6];
  }
  return 0;
}

int func_00138D60(int p){int __stdcall func_0010B7F8(int);int func_00116FB0(...);if(p){int x=*(int*)(p+0x1f4);if(x!=-1)func_0010B7F8(x);func_00116FB0(p);}return 0;}

unsigned int func_00138D90(int p, float *out) {
 struct V { float v[3]; };
 if (!p) return 1;
 *(V *)out = *(V *)(p+0x1f8);
 return 0;
}

int func_00138DC0(int unused, unsigned int count, int flag, unsigned int *out)
{
  extern int D_001D89C0;
  int __stdcall func_0010A157(int*);
  int __stdcall func_00109D13(int*,unsigned long long*,int,int);
  unsigned long long value;
  unsigned int first;

  func_0010A157(&D_001D89C0);
  func_00109D13(&D_001D89C0,&value,0,0);
  first = (unsigned int)((value + 0x3fff) >> 14);
  if (out) {
    out[0] = first;
    if (!flag)
      return 0;
    out[1] = (unsigned int)(((unsigned long long)(count + func_0010A157(&D_001D89C0) * 2 + 0x4018) + 0x3fff) >> 14);
  }
  if (flag && count > 0) {
    if ((unsigned int)(((unsigned long long)(count + func_0010A157(&D_001D89C0) * 2 + 0x4018) + 0x3fff) >> 14) > first)
      return 10;
  }
  return 0;
}

