/* 19 functions from 0x00127310 to 0x001280BC, found by Ghidra. */
#include "common.h"
struct S_00128050 { int v[9]; };
#include "ghidra.h"
#include <string.h>

struct S127310 { int *p0; char *p4; int p8; int pc; int u10; int u14; short s18; short s1a; int u1c; int n20; short s24; unsigned char b26; };
struct PixelFormat127D60 {
 unsigned flags, r, rs, g, gs, b, bs, a, as;
   __forceinline unsigned Bytes() const {
   unsigned bits;
   if(flags&0x20)bits=8;else if(flags&0x40)bits=4;else {
         unsigned value=b|g|r|a;
    if(value&0xffff0000)bits=32;else bits=(value&0xff00)?16:8;
   }
   return bits>>3;
  }
#define DEPTH127D60(name, expr) __forceinline unsigned name() const { unsigned bits; if(flags&0x20)bits=8;else if(flags&0x40)bits=4;else { unsigned value=expr; if(value&0xffff0000)bits=32;else bits=(value&0xff00)?16:8; } return bits>>3; }
  DEPTH127D60(D1, a|b|g|r)
  DEPTH127D60(D2, a|r|g|b)
  DEPTH127D60(D3, g|b|r|a)
  DEPTH127D60(D4, r|b|g|a)
  DEPTH127D60(D5, b|a|g|r)
  DEPTH127D60(D6, g|r|b|a)
};
#define CHANNEL127D60(c, cs) (((((pixel & old.c) >> ((unsigned short *)&old.cs)[0]) << ((unsigned short *)&old.cs)[1]) >> ((unsigned short *)&format.cs)[1]) << ((unsigned short *)&format.cs)[0])
struct E38 { char pad[0x18]; int f18; char pad2[0x1c]; };
struct E130 { char pad[0x18]; int n; E38 *a; char pad2[0x110]; };
int _func_00116FB0(...);
int _func_0013AB30(...);
int _func_0013ADF0(...);
int _func_0011B4F0(...);
int _func_00116070(...);
int _func_00116A90(...);
extern int _D_00331AD0;

#pragma intrinsic(memset)

char func_00127930(int param_1)
{
  int func_00127460(...);
  int i;
  if (param_1 == 0)
    return 0;
  if (*(short *)(param_1 + 0x1a) != 0)
    func_00127460(param_1);
  *(unsigned int *)(param_1 + 0x130) = *(unsigned char *)(param_1 + 300);
  *(int *)(param_1 + 0x13c) = *(short *)(param_1 + 0x28);
  *(int *)(param_1 + 0x140) = *(short *)(param_1 + 0x2a);
  *(int *)(param_1 + 0x154) = -1;
  *(int *)(param_1 + 0x150) = -1;
  *(int *)(param_1 + 0x264) = -1;
  *(int *)(param_1 + 0x144) = 0;
  *(int *)(param_1 + 0x148) = 0;
  *(int *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x138) = 0;
  *(int *)(param_1 + 0x14c) = 0;
  *(int *)(param_1 + 0x158) = 0;
  memset(*(void **)(param_1 + 8), 0, *(short *)(param_1 + 0x18) * 200);
  for (i = 0; i < *(short *)(param_1 + 0x18); i++)
  {
    *(int *)(*(int *)(param_1 + 8) + 0xc4 + i * 200) = 0x3f800000;
    *(short *)(*(int *)(param_1 + 8) + 0xb2 + i * 200) = 0;
  }
  *(short *)(param_1 + 0x1a) = 1;
  return 1;
}
int _func_00127A10(unsigned int n,void *src){int b=_func_00116070(_D_00331AD0,0x54);*(unsigned int*)(b+0x4c)=n;void *d=(void*)_func_00116A90(n,1,1);*(void**)(b+0x50)=d;memcpy(d,src,n);return b;}

int func_00116FB0(int);
int _func_00127A60(int p)
{
  return _func_00116FB0(*(int *)(p + 0x50));
}

int func_00127A70(int p) { return *(int *)(*(int *)(p + 0xc) + 0x4c) - 1; }

unsigned char func_00127A80(int param1, int param2)
{
  float func_001165C0(...);
  int func_00131460(float);
  unsigned int index = func_00131460(func_001165C0(param1));
  unsigned int count = *(unsigned int *)(param1 + 0x4c);
  if (index >= count) index = count - 1;
  *(unsigned short *)(param2 + 0xfc) = *(unsigned char *)(*(int *)(param1 + 0x50) + index);
  return 1;
}

void func_00127AC0(void)
{
  extern int D_00331AD4, D_00331AD0;
  int func_00127A80(...), func_00127A60(...), func_00115D60(...);
  if (D_00331AD4 == 0) {
    int local[6];
    local[1] = 0; local[3] = 0; local[4] = 0;
    local[2] = (int)func_00127A80;
    local[3] = 0x127a70;
    local[5] = (int)func_00127A60;
    D_00331AD0 = func_00115D60(local);
  }
  ++D_00331AD4;
}

unsigned int func_00127B10(PixelFormat127D60 format)
{
  unsigned int bits;
  if (format.flags & 0x20) bits = 8;
  else if (format.flags & 0x40) bits = 4;
  else {
    unsigned int value = format.a | format.r | format.g | format.b;
    if (value & 0xffff0000) bits = 32;
    else bits = (value & 0xff00) ? 16 : 8;
  }
  return bits >> 3;
}

unsigned int *func_00127B70(unsigned int width, unsigned int height, PixelFormat127D60 format)
{
  unsigned int *obj = (unsigned int *)_func_00116A90(0x3c,1,1);
  *(PixelFormat127D60 *)obj = format;
  obj[11] = 1;
  obj[9] = width;
  obj[10] = height;
  unsigned int size;
  if (format.flags & 0x20) size = 8;
  else if (format.flags & 0x40) size = 4;
  else {
    unsigned int value = format.a | format.r | format.g | format.b;
    if (value & 0xffff0000) size = 0x20;
    else size = (value & 0xff00) ? 16 : 8;
  }
  size = size * width * height >> 3;
  unsigned int bits = *obj;
  if (bits & 1) size >>= 3;
  if (bits & 0x80) size >>= 1;
  obj[12] = _func_00116A90(size,1,1);
  return obj;
}

void func_00127C30(int param_1)
{
  int func_00116FB0(...);
  if (*(int *)(param_1 + 0x30) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x30));
  }
  func_00116FB0(param_1);
  return;
}

int _func_00127C50(unsigned int *p){unsigned int i,a,b;int sum;if(!(*p&0x10000)){p[0xb]=1;return p[10]*p[9];}a=p[9];b=p[10];sum=0;for(i=0;i<p[0xb];i++){sum+=b*a;a>>=1;b>>=1;}return sum;}

unsigned int _func_00127CA0(unsigned int *p)
{
  unsigned int flags = *p;
  unsigned int a;
  unsigned int b;
  unsigned int n;
  unsigned int prod;
  unsigned int tmp[9];
  int i;
  if (!(flags & 0x10000))
  {
    prod = p[10] * p[9];
    p[0xb] = 1;
  }
  else
  {
    a = p[9];
    b = p[10];
    prod = 0;
    for (n = 0; n < p[0xb]; n++)
    {
      prod += a * b;
      a >>= 1;
      b >>= 1;
    }
  }
  memcpy(tmp, p, 0x24);
  if (tmp[0] & 0x20)
    i = 8;
  else if (tmp[0] & 0x40)
    i = 4;
  else
  {
    unsigned int x = tmp[7] | tmp[1] | tmp[3] | tmp[5];
    if (x & 0xffff0000)
      i = 32;
    else
      i = (x & 0xff00) ? 16 : 8;
  }
  prod *= i;
  prod >>= 3;
  if (flags & 1)
    return prod >> 3;
  if (flags & 0x80)
    return prod >> 1;
  return prod;
}

#pragma optimize("", on)
void func_00127D60(unsigned *p, PixelFormat127D60 format)
{
  unsigned func_00127C50(unsigned *);
  void *func_00116A90(unsigned, int, int);
  void func_00116FB0(void *);
  if (p[7] == format.a && p[1] == format.r && p[3] == format.g && p[5] == format.b && p[0] == format.flags)
    return;
  PixelFormat127D60 old;
  memcpy(&old, p, 36);
  unsigned char *oldData = (unsigned char *)p[12];
  unsigned count = func_00127C50(p);
  unsigned size = format.Bytes();
  unsigned oldSize = old.Bytes();
  p[12] = (unsigned)func_00116A90(size * count, 1, 1);
  unsigned char *dst = (unsigned char *)p[12];
  unsigned char *src = oldData;
  unsigned pixel;
  if (0) pixel = old.r | old.g | old.b | old.a;
  for (unsigned i = 0; i < count; i++)
  {
    if (oldSize == 1)
      pixel = src[0];
    else if (oldSize == 2)
      pixel = src[0] | ((unsigned)src[1] << 8);
    else if (oldSize == 4)
      pixel = (((unsigned)src[3] << 8 | src[2]) << 8 | src[1]) << 8 | src[0];
    pixel = CHANNEL127D60(r, rs) | CHANNEL127D60(b, bs) | CHANNEL127D60(g, gs) | CHANNEL127D60(a, as);
    if (size == 1)
      dst[0] = (unsigned char)pixel;
    else if (size == 2)
    {
      dst[1] = (unsigned char)(pixel >> 8);
      dst[0] = (unsigned char)pixel;
    }
    else if (size == 4)
    {
      dst[1] = (unsigned char)(pixel >> 8);
      dst[2] = (unsigned char)(pixel >> 16);
      dst[3] = (unsigned char)(pixel >> 24);
      dst[0] = (unsigned char)pixel;
    }
    src += oldSize;
    dst += size;
  }
  *(PixelFormat127D60 *)p = format;
  func_00116FB0(oldData);
}
extern unsigned short D_0000FFFF;
void _func_00127FF0(unsigned short *p)
{
 int i;
 struct E { unsigned int mask; unsigned short shift; unsigned short bits; } *e = (struct E *)(p + 2);
 for(i=0;i<4;i++) {
  unsigned int m=e[i].mask;
  unsigned short *s=&e[i].shift;
  s[0]=0;
  while(!(m&1) && m>0) { s[0]++; m>>=1; }
  s[1]=8;
  if(m>0) {
   int b=8;
   do { m>>=1; b += (int)&D_0000FFFF; } while(m>0);
   s[1]=b;
  }
 }
}

S_00128050 _func_00128050(int a, int b, int c, int d, int e)
{
 int _func_00127FF0(...);
 S_00128050 s;
 s.v[7]=a; s.v[1]=b; s.v[3]=c; s.v[5]=d; s.v[0]=e;
 _func_00127FF0(&s);
 return s;
}

void func_001280B0(int a0, int a1) {
    int func_00133BB0(...);
    func_00133BB0(a1);
}
