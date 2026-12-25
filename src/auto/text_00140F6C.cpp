/* 26 functions from 0x00140F6C to 0x00141815, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) int __stdcall RtlEnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall RtlLeaveCriticalSection(int);
extern int _D_002E9688;
extern void _func_00141253(void);
extern void _func_00141036(void);
extern void _func_001411EC(void);
extern void _func_001411B0(int, int);
extern void _func_0014102F(void);
void _func_00140F6C(void)
{
  volatile unsigned char frame[720];
  int *new_var;
  volatile int new_var3;
  volatile unsigned short new_var2;
  new_var = &_D_002E9688;
  new_var3 = *new_var;
  new_var2 = new_var3;
  if (new_var2)
  {
    _func_00141253();
    frame[0] |= 3;
    _func_00141036();
  }
}

void _func_00140FAA(void)
{
  int new_var3;
  volatile unsigned char frame[720];
  unsigned char new_var;
  unsigned char new_var2;
  new_var = (unsigned char) ((frame[(new_var = 632) ^ 0] | 1) & 0xfd);
  new_var3 = _D_002E9688;
  if (new_var3 == 0)
  {
 do { } while (0);
    return;
  }
  _func_001411EC();
  new_var2 = new_var;
  frame[new_var] = new_var2;
  _func_00141036();
}

void _func_00140FE7(int a, int b, int c, int d)
{
  volatile unsigned char frame[720];
  _func_001411B0(a, b);
  _func_001411B0(c, d);
  frame[0] |= (((((2 & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF;
  frame[1] = 1;
  _func_00141253();
  _func_0014102F();
}

void func_0014102F(void) { }

void func_00141036(void)
{
  volatile short new_var4;
  int new_var;
  volatile int new_var2;
  int *new_var3;
  extern int D_0037B9DC;
  new_var3 = &D_0037B9DC;
  new_var4 = (*new_var3) != 0;
  new_var = new_var4;
  if (new_var)
  {
    new_var2 = new_var || D_0037B9DC;
    if (new_var2)
    {
      return;
    }
    else
    {
      return;
      if ((new_var3 && new_var3) && new_var3)
      {
      }
    }
  }
}

void __cdecl _func_0014117D(unsigned a, unsigned b)
{
  volatile unsigned char scratch[0x2c8];
  extern void __cdecl _func_001411B0(unsigned, unsigned);
  extern void __cdecl _func_001411EC(void);
  extern void __cdecl _func_0014102F(void);
  _func_001411B0(a, b);
  scratch[0] &= 0xfd;
  _func_001411EC();
  _func_0014102F();
  scratch[1] = 0;
}

long double __cdecl _func_001411B0(unsigned char low, unsigned high)
{
  double new_var5;
  unsigned new_var4;
  double new_var;
  unsigned new_var3;
  unsigned new_var2;
  new_var5 = (double) low;
  if (high)
  {
    new_var2 = (new_var4 = high);
    new_var3 = new_var2;
    new_var = new_var5 + ((double) (new_var3 ^ 0));
    return new_var;
  }
  else
  {
    new_var2 = high;
    new_var = new_var5 + new_var2;
    return new_var;
  }
}

void __cdecl _func_001411EC(void)
{
}

void __cdecl _func_00141253(void)
{
  volatile unsigned char new_var;
  volatile long new_var3;
  volatile unsigned long long new_var4;
  volatile unsigned char x = 0;
  volatile long new_var2;
  new_var2 = 0;
  new_var4 = 0xFFFFu;
  new_var = x;
  new_var3 = new_var2 & new_var4;
  (void) (new_var ^ new_var3);
}

#pragma optimize("s", on)
int func_001412DF(void)
{
  extern int D_0037C414;
  extern int *D_0037C410;
  extern int D_002E8C58[];
  extern int *D_0037C300[];
  int func_001455E1(int, int);
  int i;
  if (D_0037C414 == 0)
    D_0037C414 = 512;
  else if (D_0037C414 < 20)
    D_0037C414 = 20;
  D_0037C410 = (int *)func_001455E1(D_0037C414, 4);
  if (D_0037C410 == 0) {
    D_0037C414 = 20;
    D_0037C410 = (int *)func_001455E1(20, 4);
    if (D_0037C410 == 0)
      return 26;
  }
  for (i = 0; i < 20; i++)
    D_0037C410[i] = (int)&D_002E8C58[i * 8];
  for (i = 0; i < 3; i++) {
    int handle = D_0037C300[i >> 5][(i & 31) * 10];
    if (handle == -1 || handle == 0)
      D_002E8C58[i * 8 + 4] = -1;
  }
  return 0;
}

#pragma optimize("s", on)
int _func_001413B6(void)
{
  extern int D_0037C414;
  extern int *D_0037C410;
  extern int D_002E8C58[];
  extern int *D_0037C300[];
  int func_001455E1(int, int);
  int i;
  if (D_0037C414 == 0)
    D_0037C414 = 512;
  else if (D_0037C414 < 20)
    D_0037C414 = 20;
  D_0037C410 = (int *)func_001455E1(D_0037C414, 4);
  if (D_0037C410 == 0) {
    D_0037C414 = 20;
    D_0037C410 = (int *)func_001455E1(20, 4);
    if (D_0037C410 == 0)
      return 26;
  }
  for (i = 0; i < 20; i++)
    D_0037C410[i] = (int)&D_002E8C58[i * 8];
  for (i = 0; i < 3; i++) {
    int handle = D_0037C300[i >> 5][(i & 31) * 10];
    if (handle == -1 || handle == 0)
      D_002E8C58[i * 8 + 4] = -1;
  }
  return 0;
}

#pragma optimize("", on)
void func_0014145F(void)
{
  extern bool D_0037BBC0;
  extern void func_00145812(void);
  extern void func_0014562E(void);
  func_00145812();
  if (D_0037BBC0) func_0014562E();
}
#pragma optimize("", on)
int __cdecl _func_00141473(unsigned int p) {
 extern unsigned char _D_002E8C58[],_D_002E8EB8[]; extern int __cdecl _func_00143691(int);
 unsigned int base=(unsigned int)_D_002E8C58; int r;
 if(p<base || p>(unsigned int)_D_002E8EB8) { r=RtlEnterCriticalSection(p+32); }
 else { r=_func_00143691(((int)(p-base)>>5)+16); }
 return r;
}

void func_001414A2(int i, int p)
{
    void func_00143691(int);
    if (i < 0x14) {
        func_00143691(i + 0x10);
        return;
    }
    RtlLeaveCriticalSection(p + 0x20);
}

extern char _D_002E8C58[];
extern char _D_002E8EB8[];
extern void _func_001435DF(int);
void _func_001414C5(unsigned p)
{
  extern char _D_002E8C58[], _D_002E8EB8[];
  void func_001435DF(int);
  if (p >= (unsigned)_D_002E8C58 && p <= (unsigned)_D_002E8EB8) {
    func_001435DF(((int)(p - (unsigned)_D_002E8C58) >> 5) + 16);
    return;
  }
  RtlLeaveCriticalSection(p + 0x20);
}

#pragma optimize("s", on)
void func_001414F4(int i, int p)
{
    void func_001435DF(int);
    if (i < 0x14) {
        func_001435DF(i + 0x10);
        return;
    }
    RtlLeaveCriticalSection(p + 0x20);
}
#pragma optimize("", on)
int __cdecl _func_00141517(int *p)
{
  extern int __cdecl _func_001454AF(int);
  extern void *__cdecl _func_001439FB(unsigned);
  extern unsigned char _D_002E8C78, _D_002E8C98;
  extern int _D_0037B9E8;
  extern int _D_0037B9EC[2];
  int i, *slot;
  if (_func_001454AF(p[4]) == 0) return 0;
  if (p == (int *)&_D_002E8C78) i = 0;
  else if (p == (int *)&_D_002E8C98) i = 1;
  else return 0;
  ++_D_0037B9E8;
  if (*(unsigned short *)(p + 3) & 0x10c) return 0;
  slot = &_D_0037B9EC[i];
  if (*slot == 0 && (*slot = (int)_func_001439FB(0x1000)) == 0) {
      p[2] = (int)(p + 5); p[0] = (int)(p + 5);
      p[6] = 2; p[1] = 2;
  } else {
      int b = *slot;
      p[2] = b; p[0] = b; p[6] = 0x1000; p[1] = 0x1000;
  }
  *(unsigned short *)(p + 3) |= 0x1102;
  return 1;
}

#pragma optimize("s", on)
void __cdecl _func_0014159F(int flag, unsigned char *p)
{
  extern void __cdecl _func_001456B2(void *);
  if (flag == 0) return;
  if (!(p[0xd] & 0x10)) return;
  _func_001456B2(p);
  p[0xd] &= 0xee;
  *(unsigned *)(p+0x18) = 0;
  *(unsigned *)p = 0;
  *(unsigned *)(p+8) = 0;
}
#pragma optimize("", on)
unsigned int __cdecl _func_001415C9(unsigned int index)
{
  extern int _D_002E8EE0;
  extern unsigned char *_D_002E8ED8;
  extern unsigned int __cdecl _func_0014167E(unsigned int, unsigned int);
  if (index > 0xff) return 0;
  if (_D_002E8EE0 > 1) {
    unsigned int result = _func_0014167E(index, 8);
    return result;
  }
  return _D_002E8ED8[index * 2] & 8;
}

#pragma optimize("y", off)
void __cdecl _func_001415F9(unsigned int *out, int value)
{
  extern unsigned int __cdecl _func_0014581B(void *, void *, int, int, int, int, int);
  extern int __cdecl _func_00144D1E(void *, void *);
  struct Locals { unsigned char data[12]; unsigned int lo; unsigned int hi; int end; } locals;
  unsigned int flags = 0;
  unsigned int result = _func_0014581B(locals.data, &locals.end, value, 0, 0, 0, 0);
  if (result & 4) {
    flags = 0x200;
    locals.lo = 0;
    locals.hi = 0;
  } else {
    int kind = _func_00144D1E(locals.data, &locals.lo);
    if ((result & 2) || kind == 1) flags = 0x80;
    if ((result & 1) || kind == 2) flags |= 0x100;
  }
  out[0] = flags;
  out[1] = locals.end - value;
  out[4] = locals.lo;
  out[5] = locals.hi;
}
#pragma optimize("sy", on)
int __cdecl _func_0014167E(int c, int mask)
{
  extern unsigned short *_D_002E8ED8;
  if ((unsigned)(c + 1) <= 256)
    return _D_002E8ED8[c] & mask;
  return 0;
}
#pragma optimize("sy", on)
int __cdecl func_0014169F(int p) {
 extern int D_002E8EE0; extern unsigned char *D_002E8ED8; extern int __cdecl func_0014167E(int,int);
 int flag;
 if(D_002E8EE0>1) { flag=func_0014167E(p,1); }
 else { flag=(int)D_002E8ED8[p*2]&1; }
 return flag ? p+32:p;
}
#pragma optimize("", on)
int __cdecl _func_001416D0(const unsigned char *a, const unsigned char *b, int n) {
 int result = n;
 if (n != 0) {
  unsigned char x, y;
  do {
   x = *a;
   y = *b;
   if (x == 0 || y == 0) break;
   a++;
   b++;
   if (x >= 'A' && x <= 'Z') x += 32;
   if (y >= 'A' && y <= 'Z') y += 32;
   if (x != y) break;
  } while (--n != 0);
  result = 0;
  if (x != y) {
   result = -1;
   if (x > y) result = 1;
  }
 }
 return result;
}

extern "C" int __cdecl func_00141740(const unsigned char *a, const unsigned char *b)
{
  unsigned char new_var[2];
  unsigned char *new_var2;
  unsigned char n = 0xff;
  while (n)
  {
    new_var[0] = *(b++);
    new_var[1] = *(a++);
    new_var2 = new_var;
    if (new_var2[1] == new_var2[0])
    {
      continue;
      if (new_var[0])
      {
      }
    }
    new_var[0] = new_var[0] + ((((unsigned char) (new_var[0] - 0x41)) < 0x1a) ? (0x20) : (0));
    new_var[1] = new_var[1] + ((((unsigned char) (new_var2[1] - 0x41)) < 0x1a) ? (0x20) : (0));
    if (new_var[1] == new_var2[0])
    {
      continue;
    }
    return (new_var[1] < new_var[0]) ? (-1) : (1);
  }

  return 0;
}

#pragma optimize("s", on)
#pragma optimize("y", on)
/* Wide-character output helpers of the C runtime's _woutput. */
struct OutStream { char *ptr; int cnt; char *base; int flag; };
