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
        unsigned value=a|r|g|b;
   if(value&0xffff0000)bits=32;else bits=(value&0xff00)?16:8;
  }
  return bits>>3;
 }
};
struct ChannelShift127D60 { unsigned short shift, loss; };
__forceinline unsigned ConvertChannel127D60(unsigned pixel, unsigned mask, const unsigned &from, const unsigned &to)
{
  const ChannelShift127D60 &s = *(const ChannelShift127D60 *)&from;
  const ChannelShift127D60 &d = *(const ChannelShift127D60 *)&to;
  return ((((pixel & mask) >> s.shift) << s.loss) >> d.loss) << d.shift;
}
struct E38 { char pad[0x18]; int f18; char pad2[0x1c]; };
struct E130 { char pad[0x18]; int n; E38 *a; char pad2[0x110]; };
int _func_00116FB0(...);
int _func_0013AB30(...);
int _func_0013ADF0(...);
int _func_0011B4F0(...);
int _func_00116070(...);
int _func_00116A90(...);
extern int _D_00331AD0;

char func_00127310(S127310 *p)
{
  int func_0013A000(...);
  int func_00116FB0(...);
  int i, j;
  int v;

  if (p == 0) return 0;
  for (i = 0; i < p->s24; i++) {
    E130 *e = (E130 *)(p->p4 + i * 0x130);
    for (j = 0; j < e->n; j++) {
      E38 *a = &e->a[j];
      if (a->f18 != 0) func_0013A000(a->f18);
    }
  }
  if ((p->b26 & 2) == 0) {
    if (p->p4 != 0) {
      for (i = 0; i < p->s24; i++)
        func_00116FB0(*(int *)(p->p4 + i * 0x130 + 0x1c));
      func_00116FB0(p->p4);
    }
    if (p->p0 != 0) {
      for (i = 0; i < p->n20; i++) {
        if (p->p0[i * 2 + 1] != 0) {
          for (j = 0; j < p->s18; j++) {
            v = *(int *)(p->p0[i * 2 + 1] + 4 + j * 8);
            if (v != 0) func_00116FB0(v);
          }
          func_00116FB0(p->p0[i * 2 + 1]);
        }
      }
      if (p->p0 != 0) func_00116FB0(p->p0);
    }
  }
  if (p->p8 != 0) func_00116FB0(p->p8);
  func_00116FB0(p);
  return 1;
}

bool _func_00127460(int p){unsigned int i;int *q;if(!p)return false;for(i=0;i<*(short*)(p+0x18);i++){int *r=(int*)(*(int*)(p+8)+i*0xc8);if(r[0x2f]){_func_0013AB30(r[0x2f]);_func_0013ADF0(r[0x2f]);r[0x2f]=0;}}q=(int*)(p+0x164);for(i=0;i<32;i++,q++){if(*q){_func_0013AB30(*q);_func_0013ADF0(*q);*q=0;}}*(short*)(p+0x1a)=0;return true;}

void func_00127500(int param_1, unsigned int param_2)
{
  extern float D_001D27FC;
  int func_0013AB30(...);
  int func_0013ADF0(...);
  int func_0013AC00(...);
  float fVar1;
  unsigned int uVar2;
  float *pfVar3;
  unsigned int uVar4;

  if (*(int *)(param_2 + 0xbc) != 0) {
    uVar2 = 0;
    pfVar3 = (float *)(param_1 + 0x1e4);
    uVar4 = param_2;
    fVar1 = D_001D27FC;
    do {
      if (((int*)pfVar3)[-0x20] == 0) {
        *(int *)(param_1 + 0x164 + uVar2 * 4) = *(int *)(param_2 + 0xbc);
        *(int *)(param_1 + 0x1e4 + uVar2 * 4) = *(int *)(param_2 + 0xc0);
        if (uVar2 < 0x20) goto done;
        break;
      }
      if (*pfVar3 < fVar1) {
        fVar1 = *pfVar3;
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar2 < 0x20);
    func_0013AB30(*(int *)(param_1 + 0x164 + uVar4 * 4));
    func_0013ADF0(*(int *)(param_1 + 0x164 + uVar4 * 4));
    *(int *)(param_1 + 0x164 + uVar4 * 4) = *(int *)(param_2 + 0xbc);
    *(int *)(param_1 + 0x1e4 + uVar4 * 4) = *(int *)(param_2 + 0xc0);
done:
    func_0013AC00(*(int *)(param_2 + 0xbc), *(int *)(param_2 + 0xc0));
    *(int *)(param_2 + 0xbc) = 0;
  }
}

void _func_001275D0(char *p)
{
  int func_0013B380(...);
  extern int D_00331960;
  int func_0012D120(...);
  int func_00127500(...);
  extern float D_001D27B8;
  int func_0013A020(...);
  extern float D_001D6008;
  int func_0013AC00(...);
  int func_0013AC20(...);
  int func_0013AC30(...);
  extern float D_001DF660;
  extern float D_001D27EC;
  int func_0013AA30(...);
  int func_0013AC60(...);
  int func_0013ACA0(...);
  int func_0013ADF0(...);
  extern float D_001D6784;
  int now;
  unsigned int i;
  int off;
  int *q;
  int n;

  now = func_0013B380(D_00331960);
  if (*(int *)(p + 0x264) == -1) {
    *(int *)(p + 0x264) = now;
  }
  while (*(int *)(p + 0x264) < now) {
    if (now - *(int *)(p + 0x264) > 1000) {
      *(int *)(p + 0x264) = now - 1000;
    }
    if (*(int *)(p + 0x140) == 0) break;
    *(int *)(p + 0x264) += 0x9c4 / *(int *)(p + 0x140);
    func_0012D120(p);
  }
  i = 0;
  if (*(unsigned short *)(p + 0x18) != 0) {
    off = 0;
    do {
      char *e = *(char **)(p + 8) + off;
      if (e[0xb8] & 1) {
        func_00127500(p, e);
      }
      if ((e[0xb8] & 2) && (*(float *)(e + 0xc4) > D_001D27B8) && (*(float *)(p + 0x15c) > D_001D27B8)) {
        int obj = *(int *)(e + 4);
        if (obj != 0 && *(int *)(obj + 0x18) != 0) {
          *(int *)(e + 0xbc) = func_0013A020(*(int *)(obj + 0x18), 0);
        } else {
          *(int *)(e + 0xbc) = 0;
        }
      }
      int h = *(int *)(e + 0xbc);
      if (h != 0) {
        if (D_001D27B8 == *(float *)(e + 0xc4) || D_001D27B8 == *(float *)(p + 0x15c)) {
          func_00127500(p, e);
        } else {
          float v = (float)*(int *)(e + 0xac) * *(float *)(p + 0x15c) * *(float *)(e + 0xc4) * D_001D6008;
          *(float *)(e + 0xc0) = v;
          func_0013AC00(h, v);
          func_0013AC20(h, *(int *)(e + 0xa8));
          func_0013AC30(h, (float)(*(short *)(e + 0xb0) - 0x80) * D_001DF660);
          if (e[0xb8] & 2) {
            func_0013AC00(h, *(float *)(e + 0xc0) * D_001D27EC);
            func_0013AA30(h, *(char *)(*(int *)(e + 4) + 0x2f) == 2);
            if (*(char *)(*(int *)(e + 4) + 0x30) != 0) {
              func_0013AC60(h, 1);
            } else {
              func_0013AC60(h, 0);
            }
          }
        }
      }
      e[0xb8] = 0;
      i++;
      off += 200;
    } while (i < (unsigned int)(int)*(short *)(p + 0x18));
  }
  q = (int *)(p + 0x164);
  n = 0x20;
  do {
    if (*q != 0) {
      if (func_0013ACA0(*q) == 0) {
        func_0013ADF0(*q);
        *q = 0;
      } else if (*(float *)(q + 0x20) >= D_001D6784) {
        float v = *(float *)(q + 0x20) * D_001D27EC;
        *(float *)(q + 0x20) = v;
        if (v >= D_001D27B8) {
          func_0013AC00(*q, v);
        } else {
          func_0013AC00(*q, 0.0f);
        }
      } else {
        func_0013ADF0(*q);
        *q = 0;
      }
    }
    q++;
    n--;
  } while (n != 0);
}

void func_001278C0(int param_1, undefined4 param_2, undefined1 param_3)
{
  int func_0011B4F0(...);
  uint i;
  uint j;
  int iVar3;

  for (i = 0; i < (uint)(int)*(short *)(param_1 + 0x24); i++) {
    iVar3 = *(int *)(param_1 + 4) + i * 0x130;
    if (func_0011B4F0(iVar3,param_2) == 0) {
      for (j = 0; j < *(uint *)(iVar3 + 0x18); j++) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1c) + j * 0x38 + 0x30) = param_3;
      }
    }
  }
}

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
int _func_00127A60(volatile long long p)
{
  volatile int new_var2;
  int *new_var;
  new_var = (int *) (p + 0x50);
  return _func_00116FB0(new_var2 = *new_var);
}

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
  PixelFormat127D60 old = *(PixelFormat127D60 *)p;
  unsigned char *oldData = (unsigned char *)p[12];
  unsigned count = func_00127C50(p);
  unsigned size = format.Bytes();
  unsigned oldSize = old.Bytes();
  p[12] = (unsigned)func_00116A90(size * count, 1, 1);
  unsigned char *dst = (unsigned char *)p[12];
  unsigned char *src = oldData;
  unsigned pixel;
  for (unsigned i = 0; i < count; i++)
  {
    if (oldSize == 1)
      pixel = src[0];
    else if (oldSize == 2)
      pixel = src[0] | ((unsigned)src[1] << 8);
    else if (oldSize == 4)
      pixel = (((unsigned)src[3] << 8 | src[2]) << 8 | src[1]) << 8 | src[0];
    pixel = (((((pixel & old.r) >> *(unsigned short *)&old.rs) << *((unsigned short *)&old.rs + 1)) >> *((unsigned short *)&format.rs + 1)) << *(unsigned short *)&format.rs)
      | (((((pixel & old.b) >> *(unsigned short *)&old.bs) << *((unsigned short *)&old.bs + 1)) >> *((unsigned short *)&format.bs + 1)) << *(unsigned short *)&format.bs)
      | (((((pixel & old.g) >> *(unsigned short *)&old.gs) << *((unsigned short *)&old.gs + 1)) >> *((unsigned short *)&format.gs + 1)) << *(unsigned short *)&format.gs)
      | (((((pixel & old.a) >> *(unsigned short *)&old.as) << *((unsigned short *)&old.as + 1)) >> *((unsigned short *)&format.as + 1)) << *(unsigned short *)&format.as);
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
